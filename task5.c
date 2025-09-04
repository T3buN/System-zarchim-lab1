#include <stdio.h>

struct EngiinButarxai {
    int d, n; 
};
typedef struct EngiinButarxai EngiinButarxai;

int huvirgagch(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}

EngiinButarxai huraah(EngiinButarxai a) {
    if (a.n < 0) { 
        a.d = -a.d;
        a.n = -a.n;
    }
    int g = huvirgagch(a.d, a.n);
    if (g != 0) {
        a.d /= g;
        a.n /= g;
    }
    return a;
}

EngiinButarxai add(EngiinButarxai a, EngiinButarxai b) {
    EngiinButarxai c;
    c.d = a.d * b.n + b.d * a.n;
    c.n = a.n * b.n;
    return huraah(c);
}

EngiinButarxai sub(EngiinButarxai a, EngiinButarxai b) {
    EngiinButarxai c;
    c.d = a.d * b.n - b.d * a.n;
    c.n = a.n * b.n;
    return huraah(c);
}

EngiinButarxai mult(EngiinButarxai a, EngiinButarxai b) {
    EngiinButarxai c;
    c.d = a.d * b.d;
    c.n = a.n * b.n;
    return huraah(c);
}

EngiinButarxai divide(EngiinButarxai a, EngiinButarxai b) {
    EngiinButarxai c;
    c.d = a.d * b.n;
    c.n = a.n * b.d;
    return huraah(c);
}

void print(EngiinButarxai a) {
    printf("%d/%d\n", a.d, a.n);
}

int main() {
    EngiinButarxai a = {1, 2}; 
    EngiinButarxai b = {3, 4}; 
    EngiinButarxai c;

    printf("a = "); print(a);
    printf("b = "); print(b);

    c = add(a, b);
    printf("a + b = "); print(c);

    c = sub(a, b);
    printf("a - b = "); print(c);

    c = mult(a, b);
    printf("a * b = "); print(c);

    c = divide(a, b);
    printf("a / b = "); print(c);

    return 0;
}
