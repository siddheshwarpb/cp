#include <stdio.h>

int main() {
    int P, T;
    float R, SI;

   
    scanf("%d", &P);
    scanf("%f", &R);
    scanf("%d", &T);

    
    SI = (P * R * T) / 100;

    printf("%.2f\n", SI);

    return 0;
}
