#include <stdio.h>
#include <limits.h> 

void findMostFrequent(int arr[], int n) {
    if (n <= 0) {
        printf("? Loi: Mang rong.\n");
        return;
    }
    int mostFrequentElement = arr[0];
    int maxCount = 0;
    for (int i = 0; i < n; i++) {
        int currentElement = arr[i];
        int currentCount = 0; 
        for (int j = 0; j < n; j++) {
            if (arr[j] == currentElement) {
                currentCount++;
            }
        }
        if (currentCount > maxCount) {
            maxCount = currentCount;
            mostFrequentElement = currentElement;
        }
    }
    printf("\n--- KET QUA THONG KE ---\n");
    printf("Phan tu xuat hien nhieu nhat: **%d**\n", mostFrequentElement);
    printf("So lan xuat hien: **%d** lan.\n", maxCount);
}

int main() {
    int myArray[] = {5, 1, 3, 5, 2, 1, 5, 1};
    int size = sizeof(myArray) / sizeof(myArray[0]);

    printf("Mang khoi tao: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", myArray[i]);
    }
    printf("\n");
    findMostFrequent(myArray, size); 
    int myArray2[] = {1, 5, 1, 5};
    int size2 = sizeof(myArray2) / sizeof(myArray2[0]);
    printf("\n--- VI DU 2 ---\n");
    printf("Mang khoi tao: 1 5 1 5\n");
    findMostFrequent(myArray2, size2);
    
    return 0;
}
