#include <stdio.h>
int main(){
    
	int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
	int arr[n];

    for (int i = 0; i < n; i++){
        int temp;
        do {
            printf("Nhap phan tu arr[%d] (so le): ", i);
            scanf("%d", &temp);

            if (temp % 2 == 0){
                printf("Khong hop le! Vui long nhap so le.\n");
            } else {
                arr[i] = temp;
                break;
            }
        } while (1);
    }
    printf("Mang vua nhap la: ");
    for (int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}

