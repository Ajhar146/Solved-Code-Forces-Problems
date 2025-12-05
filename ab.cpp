#include <stdio.h>

int isPrime(int num) {
    if (num <= 1) return 0; 
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0;
    }
    return 1; 
}

void findPrimeSum(int num) {
    int prime1, prime2;

    
    for (int i = 2; i <= num / 2; i++) {
        if (isPrime(i) && isPrime(num - i)) {
            prime1 = i;
            prime2 = num - i;
            break;
        }
    }

    printf("%d %d\n", prime1, prime2);
}

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("Output: ");
    findPrimeSum(num);

    return 0;
}
