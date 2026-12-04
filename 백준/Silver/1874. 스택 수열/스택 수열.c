#include <stdio.h>

int main(void) {
    int abc, xyz, qwe;
    int stack[100000];
    int top = 0, next = 1;
    int answer[200000], count = 0;
    int possible = 1;

    scanf("%d", &abc);

    for (xyz = 0; xyz < abc; xyz++) {
        scanf("%d", &qwe);
        while (next <= qwe) {
            stack[top++] = next++;
            answer[count++] = 1;
        }
        if (top == 0 || stack[top - 1] != qwe) {
            possible = 0;
            break;
        }
        top--;
        answer[count++] = 0;
    }

    if (!possible) {
        printf("NO");
    } else {
        for (xyz = 0; xyz < count; xyz++) {
            if (answer[xyz] == 1) printf("+\n");
            else printf("-\n");
        }
    }

    return 0;
}