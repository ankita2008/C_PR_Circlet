#include <stdio.h>

int main() {
    int n = 5;  
    int i, j, space;

    for (i = n; i >= 1; i--) {
      
        for (space = 1; space < i; space++) {
            printf(" ");
        }

       
        for (j = i; j <= n; j++) {
            printf("%d", j);
        }

        
        for (j = n - 1; j >= i; j--) {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}
