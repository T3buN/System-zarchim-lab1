#include <stdio.h>
#include <limits.h>

void findMaxTegsh(int N, int M, int arr[N][M]) {
    int find = 0;
    int a = INT_MIN; 

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (arr[i][j] % 2 == 0 && arr[i][j] > a) {
                a = arr[i][j];
                find = 1;
            }      
        }
    }

    if (find) {
        printf("Хамгийн их тэгш тоо: %d\n", a);
    } else {
        printf("Хүснэгтэнд тэгш тоо олдсонгүй\n");
    }
}

void findMaxSondgoi(int N, int M, int arr[N][M]) {
    int find = 0;
    int a = INT_MIN; 

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (arr[i][j] % 2 != 0 && arr[i][j] > a) {
                a = arr[i][j];
                find = 1;
            }
        }
    }

    if (find) { 
        printf("Хамгийн их сондгой тоо: %d\n", a); 
    } else {
        printf("Хүснэгтэнд сондгой тоо олдсонгүй\n");
    }
} 

int main() {
    int N = 3, M = 3;
    // printf("N, M утгыг оруулна уу: ");
    // scanf("%d%d", &N, &M);
    int arr[N][M];
    
    printf("%d x %d хүснэгтийн элементүүдийг оруулна уу:\n", N, M);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    findMaxTegsh(N, M, arr);
    findMaxSondgoi(N, M, arr);

    return 0;
}
