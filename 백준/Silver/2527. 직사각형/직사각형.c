#include <stdio.h>

int main(void) {
    int abc, xyz, qwe, rty, uio, pas, dfg, hjk;
    int width, height;

    for (int i = 0; i < 4; i++) {
        scanf("%d %d %d %d %d %d %d %d", &abc, &xyz, &qwe, &rty, &uio, &pas, &dfg, &hjk);
        width = (qwe < dfg ? qwe : dfg) - (abc > uio ? abc : uio);
        height = (rty < hjk ? rty : hjk) - (xyz > pas ? xyz : pas);

        if (width < 0 || height < 0) printf("d\n");
        else if (width == 0 && height == 0) printf("c\n");
        else if (width == 0 || height == 0) printf("b\n");
        else printf("a\n");
    }
    return 0;
}