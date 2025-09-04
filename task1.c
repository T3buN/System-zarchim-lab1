#include <stdio.h>

void print_binary(int n) {
    int binary[32], i = 0;
    if (n == 0) {
        printf("0");
        return;
    }
    while (n > 0) {
        binary[i] = n % 2;
        n /= 2;
        i++;
    }
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
}

int main() {
    int n1, n2;
    printf("Эхний бүхэл тоог оруулна уу: ");
    scanf("%d", &n1);
    printf("Хоёр дахь бүхэл тоог оруулна уу: ");
    scanf("%d", &n2);

    printf("%d-ийн хоёртын тооллын системд: ", n1);
    print_binary(n1);
    printf("\n");

    printf("%d-ийн хоёртын тооллын системд: ", n2);
    print_binary(n2);

    return 0;
}
