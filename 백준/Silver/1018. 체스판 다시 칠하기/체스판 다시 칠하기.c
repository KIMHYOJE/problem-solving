#include <stdio.h>

int main() {
    int N, M;
    scanf("%d %d", &N, &M);
    
    char board[50][50];
    for (int i = 0; i < N; i++) {
        scanf("%s", board[i]);
    }
    
    int minCount = 64;  // 최소 개수를 64로 초기화
    
    for (int i = 0; i <= N - 8; i++) {
        for (int j = 0; j <= M - 8; j++) {
            int count1 = 0;  // 맨 왼쪽 위가 'W'인 경우
            int count2 = 0;  // 맨 왼쪽 위가 'B'인 경우
            
            for (int x = i; x < i + 8; x++) {
                for (int y = j; y < j + 8; y++) {
                    // 체스판과 비교하여 다른 경우에는 카운트를 증가시킴
                    if ((x + y) % 2 == 0) {
                        if (board[x][y] != 'W') count1++;
                        if (board[x][y] != 'B') count2++;
                    } else {
                        if (board[x][y] != 'B') count1++;
                        if (board[x][y] != 'W') count2++;
                    }
                }
            }
            
            // 최소 개수 갱신
            if (count1 < minCount) minCount = count1;
            if (count2 < minCount) minCount = count2;
        }
    }
    
    printf("%d\n", minCount);
    
    return 0;
}