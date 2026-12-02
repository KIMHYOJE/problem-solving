#include <stdio.h>

int isPalindrome(int abc) {
    int xyz = abc, uvw = 0;
    while (xyz > 0) {
        uvw = uvw * 10 + xyz % 10;
        xyz /= 10;
    }
    return abc == uvw;
}

int isPrime(int abc) {
    int xyz;
    if (abc < 2) return 0;
    if (abc % 2 == 0) return abc == 2;
    for (xyz = 3; xyz * xyz <= abc; xyz += 2) {
        if (abc % xyz == 0) return 0;
    }
    return 1;
}

int main() {
    int abc, xyz;
    scanf("%d", &abc);
    for (xyz = abc;; xyz++) {
        if (isPalindrome(xyz) && isPrime(xyz)) {
            printf("%d", xyz);
            break;
        }
    }
    return 0;
}