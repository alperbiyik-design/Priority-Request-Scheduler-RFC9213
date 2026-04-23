#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "priority_queue.h"

PriorityQueue* create_queue(int capacity) {
    PriorityQueue *pq = (PriorityQueue*)malloc(sizeof(PriorityQueue));
    pq->capacity = capacity;
    pq->size = 0;
    pq->heap_array = (HttpRequest*)malloc(capacity * sizeof(HttpRequest));
    return pq;
}

void swap(HttpRequest *a, HttpRequest *b) {
    HttpRequest temp = *a;
    *a = *b;
    *b = temp;
}

void heapify_up(PriorityQueue *pq, int index) {
    int parent = (index - 1) / 2;
    // Küçük urgency deðeri daha yüksek önceliktir (Min-Heap)
    if (index > 0 && pq->heap_array[index].urgency < pq->heap_array[parent].urgency) {
        swap(&pq->heap_array[index], &pq->heap_array[parent]);
        heapify_up(pq, parent);
    }
}

void heapify_down(PriorityQueue *pq, int index) {
    int smallest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < pq->size && pq->heap_array[left].urgency < pq->heap_array[smallest].urgency)
        smallest = left;

    if (right < pq->size && pq->heap_array[right].urgency < pq->heap_array[smallest].urgency)
        smallest = right;

    if (smallest != index) {
        swap(&pq->heap_array[index], &pq->heap_array[smallest]);
        heapify_down(pq, smallest);
    }
}

void push(PriorityQueue *pq, HttpRequest req) {
    if (pq->size == pq->capacity) {
        pq->capacity *= 2;
        pq->heap_array = (HttpRequest*)realloc(pq->heap_array, pq->capacity * sizeof(HttpRequest));
    }
    pq->heap_array[pq->size] = req;
    heapify_up(pq, pq->size);
    pq->size++;
}

HttpRequest pop(PriorityQueue *pq) {
    HttpRequest root = pq->heap_array[0];
    pq->heap_array[0] = pq->heap_array[pq->size - 1];
    pq->size--;
    heapify_down(pq, 0);
    return root;
}

void free_queue(PriorityQueue *pq) {
    if (pq) {
        free(pq->heap_array);
        free(pq);
    }
}
