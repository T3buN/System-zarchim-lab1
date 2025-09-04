#include <stdio.h>

typedef struct {
    int a[2];
    double d;
} struct_t;

double fun(int i) {
    volatile struct_t s;
    s.d = 3.14;
    if (i < 0 || i >= 2) {
        printf("Индекс хэтэрсэн байна!\n");
        return -1; 
    }
    s.a[i] = 1073741824;
    return s.d;
}

int main() {
    int b;
    printf("Индекс оруулна уу: ");
    scanf("%d", &b);
    double res = fun(b);
    if (res != -1)
        printf("Буцаасан утга: %f\n", res);
    return 0;
}
