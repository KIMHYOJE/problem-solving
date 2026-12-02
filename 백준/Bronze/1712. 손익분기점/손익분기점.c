#include <stdio.h>

int main() {
    long long abc, xyz, uvw;
    scanf("%lld %lld %lld", &abc, &xyz, &uvw);
    if (uvw <= xyz) {
        printf("-1");
    } else {
        printf("%lld", abc / (uvw - xyz) + 1);
    }
    return 0;
}