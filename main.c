#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "priority_queue.h"
#include "rfc_parser.h"

int main() {
    // Kuyruk oluþturuluyor
    PriorityQueue *pq = create_queue(10);
    HttpRequest temp_req;

    printf("==========================================\n");
    printf("   RFC 9213 API GATEWAY ISTEK ZAMANLAYICI \n");
    printf("==========================================\n\n");

    // Test Ýstekleri Ekleyelim
    printf("[SISTEM] Istekler kuyruga aliniyor...\n");

    // 1. Düþük öncelik
    parse_rfc_9213("u=6", &temp_req);
    strcpy(temp_req.request_id, "REQ_ID_101 (DUSUK)");
    push(pq, temp_req);

    // 2. Kritik öncelik (En üstte çýkmalý)
    parse_rfc_9213("u=0, i", &temp_req);
    strcpy(temp_req.request_id, "REQ_ID_999 (KRITIK)");
    push(pq, temp_req);

    // 3. Normal öncelik
    parse_rfc_9213("u=3", &temp_req);
    strcpy(temp_req.request_id, "REQ_ID_505 (NORMAL)");
    push(pq, temp_req);

    printf("\n[ISLEM] Min-Heap sirasina gore isleniyor:\n");
    printf("------------------------------------------\n");

    // Kuyruktan çekme iþlemi (0 -> 3 -> 6 sýrasýyla gelmeli)
    while (pq->size > 0) {
        HttpRequest processed = pop(pq);
        printf("-> ISLENDI: %-20s | Oncelik: %d | Inc: %s\n", 
               processed.request_id, 
               processed.urgency, 
               processed.incremental ? "Evet" : "Hayir");
    }

    printf("------------------------------------------\n");
    printf("[TAMAMLANDI] Tum istekler basariyla islendi.\n");

    free_queue(pq);
    
    printf("\nCikmak icin Enter'a basin...");
    getchar(); 
    return 0;
}
