#include <stdio.h>

int main() {
    int n = 10, sum;

loop:
    if(n <= 99) {
        if(n % 2 == 0) {                 
            sum = (n / 10) + (n % 10);   

            if(sum == 6) {
                printf("%d\n", n);
            }
        }
        n++;
        goto loop;
    }

    return 0;
}