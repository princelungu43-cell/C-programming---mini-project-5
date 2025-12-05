//
//  main.c
//  C programming - mini project 5
//
//  Created by PRINCE LUNGU
//

#include <stdio.h>

int main() {
    
    int firstN;
    int secondN;
    int option;
    int sum;
    int difference;
    int product;
    int quotient;
    printf("enter first number: ");
    scanf("%d", &firstN);
    
    printf("enter second number : ");
    scanf("%d", &secondN);
    
    printf("chose which operation to use: \n1.+\n2.-\n3.*\n4./\n");
    scanf("%d", &option);
    
    switch (option){
        case 1:
            sum = firstN + secondN;
            printf("%d", sum);
            break;
            
        case 2:
            difference = firstN - secondN;
            printf("%d", difference);
            break;
            
        case 3:
            product = firstN * secondN;
            printf("%d", product);
            break;
            
        case 4:
            quotient = firstN / secondN;
            break;
            
    }
    return 0;
}
