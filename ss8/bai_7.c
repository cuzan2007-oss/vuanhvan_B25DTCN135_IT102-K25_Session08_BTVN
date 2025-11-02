#include <stdio.h>
int main(){
	int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        int x;
        while (1) {
            printf("Nhap phan tu %d: ", i + 1);
            scanf("%d", &x);
            if (x % 2 != 0) {
                arr[i] = x;
                break;
            } else {
                printf("Khong phai so le. Nhap lai\n");
            }
        }
    }

    printf("Mang da nhap: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;

}

