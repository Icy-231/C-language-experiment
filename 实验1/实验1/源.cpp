#include <stdio.h>
#include <stdlib.h>

int main() {
    int a = 0, b = 0, N1, N2, N3;

    printf("请输入3位整数\n");
    scanf_s("%d", &a);  
    N1 = a / 100;     
    N2 = a / 10 % 10; 
    N3 = a % 10;      
    printf("百位为%d，十位为%d，个位为%d\n", N1, N2, N3);

    b = N3 * 100 + N2 * 10 + N1 * 1;
    printf("反序为%d\n", b);

    int out, in;
    double area;
    const double PI = 3.14; 
    
    if (a > b) {
        out = a;
        in = b;
    }
    else {
        out = b;
        in = a;
    }

    area = PI * (out * out - in * in);
    printf("S=%.2lf\n", area);

    system("pause");
    return 0;
}