#include <stdio.h>

int main() {
    int num, even = 0, odd = 0, i;
    
    for (i = 1; i <= 10; i++) {
        printf("Enter integer %d: ", i);
        scanf("%d", &num);
        
        if (num % 2 == 0)
            even++;
        else
            odd++;
    }
    
    printf("Even numbers: %d\n", even);
    printf("Odd numbers: %d", odd);
    
    return 0;
}

