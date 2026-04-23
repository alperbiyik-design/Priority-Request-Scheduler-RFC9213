#ifndef PRIORITY_QUEUE_H
#define PRIORITY_QUEUE_H

#include <stdbool.h>

// Her bir HTTP isteðini temsil eden yapý
typedef struct {
    char request_id[64];
    int urgency;         // RFC 9213: 0 (En yüksek) - 7 (En düþük)
    bool incremental;    // 'i' parametresi (true/false)
    long arrival_time;   // Ayný öncelik durumunda FIFO için
} HttpRequest;

// Min-Heap yapýsý
typedef struct {
    HttpRequest *heap_array;
    int size;
    int capacity;
} PriorityQueue;

// Fonksiyon prototipleri
PriorityQueue* create_queue(int capacity);
void push(PriorityQueue *pq, HttpRequest req);
HttpRequest pop(PriorityQueue *pq);
void free_queue(PriorityQueue *pq);

#endif
