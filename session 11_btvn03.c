#include <stdio.h>

int binarySearch(int arr[], int size, int target) {
    int low = 0;                  
    int high = size - 1;      

    while (low <= high) {
        int mid = low + (high - low) / 2; 
        if (arr[mid] == target) {
            return mid;  
        }
        else if (arr[mid] > target) {
            high = mid - 1; 
        }
        else { 
            low = mid + 1;   
        }
    }

    return -1; 
}

int main() {
    int sorted_array[] = {5, 12, 18, 25, 30, 42, 55, 61, 70, 88};
    int size = sizeof(sorted_array) / sizeof(sorted_array[0]); // Tính kích thu?c m?ng
    int search_element; 
    int index;

    printf("Mang so nguyen da duoc sap xep la: \n");
    for (int i = 0; i < size; i++) {
        printf("%d ", sorted_array[i]);
    }
    printf("\n");
    
    printf("\nNhap phan tu ban muon tim kiem: ");
    if (scanf("%d", &search_element) != 1) {
        printf("Loi: Dau vao khong hop le.\n");
        return 1;
    }

    index = binarySearch(sorted_array, size, search_element);

    printf("\n--- KET QUA TIM KIEM ---\n");
    if (index != -1) {
        printf("? Da tim thay phan tu **%d** tai chi so (index): **%d**.\n", search_element, index);
    } else {
        printf("? Khong tim thay phan tu **%d** trong mang.\n", search_element);
    }
    
    return 0;
}
