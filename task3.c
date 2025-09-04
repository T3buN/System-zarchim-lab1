#include <stdio.h>

void rowSum(int N, int M, int arr[N][M]) {
    for (int i = 0; i < N; i++) {
        int sum = 0;
        for (int j = 0; j < M; j++) {
            sum += arr[i][j];
        }
        printf("%d-р мөрийн нийлбэр: %d\n", i + 1, sum);
    }
}

void columnSum(int N, int M, int arr[N][M]) {
    printf("Багана бүрийн нийлбэр:\n");
    for (int j = 0; j < M; j++) {
        int sum = 0;
        for (int i = 0; i < N; i++) {
            sum += arr[i][j];
        }
        printf("%d-р баганын нийлбэр: %d\n", j + 1, sum);
    }
}

int main() {
    int N, M;
    printf("N, M утгыг оруулна уу: ");
    scanf("%d%d", &N, &M);
    int arr[N][M];
    printf("%d x %d хүснэгтийн элементүүдийг оруулна уу:\n", N, M);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Мөр бүрийн нийлбэр:\n");
    rowSum(N, M, arr);
    columnSum(N, M, arr);
    return 0;
}
