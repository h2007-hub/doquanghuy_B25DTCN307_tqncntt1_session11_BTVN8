#include <stdio.h>

int main() {
    int a[100], n;
    int i, j;
    int maxCount = 0;  
    int value;         

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++) {
        int count = 1; 

        for(j = i + 1; j < n; j++) {
            if(a[i] == a[j]) {
                count++;
            }
        }

        if(count > maxCount) {
            maxCount = count;
            value = a[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", value);
    printf("So lan xuat hien: %d", maxCount);

    return 0;
}

