#include <stdio.h>

int main() {
    char abc[12];
    int xyz[10] = {0};
    scanf("%s", abc);
    for (int i = 0; abc[i] != 0; i++) xyz[abc[i] - '0']++;
    for (int i = 9; i >= 0; i--) {
        for (int j = 0; j < xyz[i]; j++) printf("%d", i);
    }
    return 0;
}