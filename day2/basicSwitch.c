#include<stdio.h>

int main(){

    int uc;

    printf("enter the user choice:");
    scanf("%d",&uc);

    switch(uc){
        case 1:
             printf("case 1\n");  
             break;

        case 2:
             printf("case 3\n");
             break;

        case 3:
             printf("case 3\n");
             break;

        default:
            printf("invalid case\n");

    }

    return 0;

}
            