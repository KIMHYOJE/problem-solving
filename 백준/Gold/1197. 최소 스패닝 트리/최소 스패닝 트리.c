#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int u, v, w;
} Edge;

int parent[10005];
int rank_arr[10005];
Edge edges[100005];

int cmp(const void *a, const void *b) {
    const Edge *e1 = (const Edge *)a;
    const Edge *e2 = (const Edge *)b;
    if (e1->w < e2->w) return -1;
    if (e1->w > e2->w) return 1;
    return 0;
}

int find_root(int x) {
    if (parent[x] == x) return x;
    return parent[x] = find_root(parent[x]);
}

int union_nodes(int a, int b) {
    a = find_root(a);
    b = find_root(b);
    if (a == b) return 0; // 이미 같은 집합 -> 사이클 발생

    if (rank_arr[a] < rank_arr[b]) {
        parent[a] = b;
    } else {
        parent[b] = a;
        if (rank_arr[a] == rank_arr[b]) {
            rank_arr[a]++;
        }
    }
    return 1;
}

int main(void) {
    int v, e;
    if (scanf("%d %d", &v, &e) != 2) return 0;

    for (int i = 1; i <= v; i++) {
        parent[i] = i;
        rank_arr[i] = 0;
    }

    for (int i = 0; i < e; i++) {
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);
    }

    qsort(edges, e, sizeof(Edge), cmp);

    long long mst_weight = 0;
    int selected_edges = 0;

    for (int i = 0; i < e; i++) {
        if (union_nodes(edges[i].u, edges[i].v)) {
            mst_weight += edges[i].w;
            selected_edges++;
            if (selected_edges == v - 1) break;
        }
    }

    printf("%lld\n", mst_weight);
    return 0;
}