#include <stdio.h>

int card[1200005];

int main(void) {
    int abc, i, j;
    int front = 600000;
    int back = 600000;

    scanf("%d", &abc);

    for (i = abc; i >= 1; i--) {
        card[--front] = i;
        for (j = 0; j < i; j++) {
            card[--front] = card[--back];
        }
    }

    for (i = front; i < back; i++) {
        printf("%d ", card[i]);
    }

    return 0;
}