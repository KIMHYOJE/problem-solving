#include <stdio.h>

int parent[1000001];

int find(int abc) {
    if (parent[abc] == abc) return abc;
    return parent[abc] = find(parent[abc]);
}

void unite(int abc, int xyz) {
    abc = find(abc);
    xyz = find(xyz);
    if (abc != xyz) parent[xyz] = abc;
}

int main() {
    int abc, xyz, i;
    scanf("%d %d", &abc, &xyz);
    for (i = 0; i <= abc; i++) parent[i] = i;
    for (i = 0; i < xyz; i++) {
        int type, left, right;
        scanf("%d %d %d", &type, &left, &right);
        if (type == 0) unite(left, right);
        else if (find(left) == find(right)) printf("YES\n");
        else printf("NO\n");
    }
    return 0;
}