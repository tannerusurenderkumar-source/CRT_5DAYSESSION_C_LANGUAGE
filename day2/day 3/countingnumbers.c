#include <stdio.h>

int main(){


}   int main(){

    printf("enter the number:");
    scanf("%d",&num);

    int count = 0;

    while(num != 0){
        count++;
        num = num / 10;
    }
    
    printf("number of digits: %d\n",count);
}
