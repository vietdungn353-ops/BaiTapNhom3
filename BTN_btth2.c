#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, delta, x1, x2;

    printf("Nhap a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a == 0) {
        if (b == 0)
            printf("Phuong trinh vo nghiem");
        else
            printf("Phuong trinh co mot nghiem: x = %.2f", -c / b);
    } else {
        delta = b*b - 4*a*c;
        if (delta < 0)
            printf("Phuong trinh vo nghiem");
        else if (delta == 0)
            printf("Phuong trinh co nghiem kep: x = %.2f", -b / (2*a));
        else {
            x1 = (-b + sqrt(delta)) / (2*a);
            x2 = (-b - sqrt(delta)) / (2*a);
            printf("Phuong trinh co hai nghiem:\n");
            printf("x1 = %.2f\n", x1);
            printf("x2 = %.2f", x2);
        }
    }

    return 0;
}
