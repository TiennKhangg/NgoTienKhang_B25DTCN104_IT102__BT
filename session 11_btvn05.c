#include <stdio.h>
#include <string.h>
#define MAX_LENGTH 100

int linearSearch(char *arr[], int size, char target[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(arr[i], target) == 0) {
            return i;
        }
    }
    return -1; 
}

int main() {
    char *stringArray[] = {"Apple", "Banana", "Cherry", "Date", "Fig"};
    int size = sizeof(stringArray) / sizeof(stringArray[0]);
    char searchTarget[MAX_LENGTH];
    int index;
    printf("Mang chuoi: ");
    for (int i = 0; i < size; i++) {
        printf("%s ", stringArray[i]);
    }
    printf("\n\nNhap chuoi can tim: ");
    scanf("%s", searchTarget); 
    index = linearSearch(stringArray, size, searchTarget);
    if (index != -1) {
        printf("\n? Da tim thay chuoi \"%s\" tai chi so: %d.\n", searchTarget, index);
    } else {
        printf("\n? Khong tim thay chuoi \"%s\" trong mang.\n", searchTarget);
    }

    return 0;
}
