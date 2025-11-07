#include <stdio.h>
#include <limits.h> 

void findMinLoss(int prices[], int n) {
    if (n < 2) {
        printf("? Loi: Can it nhat 2 thang de mua va ban.\n");
        return;
    }

    int buyPrice = prices[0];
    int minDifference = INT_MAX; 
    int bestSellMonth = -1;


    for (int i = 1; i < n; i++) {
        int currentDifference = prices[i] - buyPrice; 

        if (currentDifference < minDifference) {
            minDifference = currentDifference;
            bestSellMonth = i + 1; 
        }
    }

    printf("\n--- KET QUA GIAO DICH ---\n");
    printf("Gia mua (Thang 1): %d\n", buyPrice);
    printf("Loi/Lo thap nhat: %d\n", minDifference);
    
    if (minDifference < 0) {
        printf("Ket qua: Ban lo it nhat **%d** khi ban vao **Thang %d**.\n", -minDifference, bestSellMonth);
    } else {
        printf("Ket qua: Ban lai duong thap nhat **%d** khi ban vao **Thang %d**.\n", minDifference, bestSellMonth);
    }
}

int main() {
    int prices[] = {100, 90, 80, 110, 120};
    int size = sizeof(prices) / sizeof(prices[0]);
    
    printf("Mang gia co phieu: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", prices[i]);
    }
    printf("\n");
    
    findMinLoss(prices, size); 

    return 0;
}
