#include <stdio.h>

int main() {
    int abc, i, xyz, top = -1;
    int height[100005], stackHeight[100005], stackStart[100005];
    long long answer = 0;

    scanf("%d", &abc);
    for (i = 0; i <= abc; i++) {
        if (i == abc) xyz = 0;
        else scanf("%d", &xyz);

        int start = i;
        while (top >= 0 && stackHeight[top] > xyz) {
            long long area = (long long)stackHeight[top] * (i - stackStart[top]);
            if (area > answer) answer = area;
            start = stackStart[top];
            top--;
        }
        if (top < 0 || stackHeight[top] < xyz) {
            top++;
            stackHeight[top] = xyz;
            stackStart[top] = start;
        }
    }

    printf("%lld", answer);
    return 0;
}