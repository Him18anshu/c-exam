//  ques 5 Print a below pattern using nested for loop in C language:
// _ _ _ _ 10

// _ _ _ 9 10

// _ _ 8 9 10

// _ 7 8 9 10

// 6 7 8 9 10


#include <stdio.h>

int main() {
    int rows = 5;
   

    
    for (int i = 0; i <= 4; i++) {
        for (int j = 0; j < 4 - i; j++) {
            printf("  ");
        }
        for (int k = 10 - i; k <= 10; k++) {
            printf("%d ", k);
        }
        printf("\n");
    }

    return 0;
}


