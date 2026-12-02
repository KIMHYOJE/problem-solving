#include <stdio.h>

#define INF 2147483647

typedef struct {
    int to, weight, next;
} Edge;

typedef struct {
    int node, cost;
} Heap;

Edge edge[300005];
Heap heap[400005];
int head[20005], dist[20005];
int heapSize = 0, edgeCount = 0;

void push(int abc, int xyz) {
    int i = ++heapSize;
    while (i > 1 && heap[i / 2].cost > xyz) {
        heap[i] = heap[i / 2];
        i /= 2;
    }
    heap[i].node = abc;
    heap[i].cost = xyz;
}

Heap pop() {
    Heap result = heap[1], last = heap[heapSize--];
    int i = 1, child;
    while (i * 2 <= heapSize) {
        child = i * 2;
        if (child + 1 <= heapSize && heap[child + 1].cost < heap[child].cost) child++;
        if (heap[child].cost >= last.cost) break;
        heap[i] = heap[child];
        i = child;
    }
    if (heapSize >= 0) heap[i] = last;
    return result;
}

int main() {
    int v, e, start, i, abc, xyz, uvw;
    scanf("%d %d", &v, &e);
    scanf("%d", &start);
    for (i = 1; i <= v; i++) {
        head[i] = -1;
        dist[i] = INF;
    }
    for (i = 0; i < e; i++) {
        scanf("%d %d %d", &abc, &xyz, &uvw);
        edge[edgeCount].to = xyz;
        edge[edgeCount].weight = uvw;
        edge[edgeCount].next = head[abc];
        head[abc] = edgeCount++;
    }

    dist[start] = 0;
    push(start, 0);
    while (heapSize > 0) {
        Heap now = pop();
        if (now.cost != dist[now.node]) continue;
        for (i = head[now.node]; i != -1; i = edge[i].next) {
            int next = edge[i].to;
            int value = now.cost + edge[i].weight;
            if (value < dist[next]) {
                dist[next] = value;
                push(next, value);
            }
        }
    }

    for (i = 1; i <= v; i++) {
        if (dist[i] == INF) printf("INF\n");
        else printf("%d\n", dist[i]);
    }
    return 0;
}