#include <stdio.h>
#include <limits.h> 


void findLargestTwo(int arr[], int n) {
    if (n < 2) {
        printf("? Loi: Mang phai co it nhat 2 phan tu.\n");
        return;
    }
    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int i = 0; i < n; i++) {
        int num = arr[i];
        
        if (num > largest) {
            secondLargest = largest; 
            largest = num;
        } 
        else if (num > secondLargest && num != largest) {
            secondLargest = num;
        }
    }

    if (secondLargest == INT_MIN) {
        printf("? Loi: Khong co phan tu lon thu hai (tat ca phan tu deu trung lap).\n");
    } else {
        printf("\n--- KET QUA ---\n");
        printf("Phan tu **lon nhat**: %d\n", largest);
        printf("Phan tu **lon thu hai**: %d\n", secondLargest);
    }
}

int main() {
    int myArray[] = {12, 35, 1, 10, 34, 1, 35, 12};
    int size = sizeof(myArray) / sizeof(myArray[0]);
    
    printf("Mang khoi tao: {12, 35, 1, 10, 34, 1, 35, 12}\n");
    
    findLargestTwo(myArray, size); 

    return 0;
}
