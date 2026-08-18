#include <stdio.h>

int main() {
    int a;

    printf("Enter rows: ");
    scanf("%d", &a);

    // printf("Enter columns: ");
    // scanf("%d", &d);

    for (int i = 1; i <= a; i++) {
        for(int j=1;j<=i;j++){
           
        
        printf("*");
         }
        printf("\n");
    }

    return 0;
}
