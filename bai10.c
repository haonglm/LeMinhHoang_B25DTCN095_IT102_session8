#include <stdio.h>
#include <math.h>
int main(){
    
	int size;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
    int array[size];

    for (int i = 0; i < size; i++){
        printf("Nhap phan tu array[%d]: ", i);
        scanf("%d", &array[i]);
    }
    printf("\nMang sau khi nhap la: ");
    for (int i = 0; i < size; i++){
        printf("%d ", array[i]);
    }
    printf("\n");

    printf("Cac so nguyen to trong mang la: ");
    int foundPrime = 0;

    for (int i = 0; i < size; i++){
        int num = array[i];
        int isPrime = 1; 
        if (num < 2) {
            isPrime = 0;
        } else {
            for (int j = 2; j <= sqrt(num); j++) {
                if (num % j == 0) {
                    isPrime = 0;
                    break;
                }
            }
        }

        if (isPrime) {
            printf("%d ", num);
            foundPrime = 1;
        }
    }

    if (!foundPrime) {
        printf("Khong co so nguyen to nao trong mang.");
    }

    printf("\n");
    return 0;
}

