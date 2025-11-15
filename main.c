#include <stdio.h>
#include <stdlib.h>

int main()
{
    int number1,number2;
    number1=0;
    number2=0;
    printf("Enter Two Number:");
    scanf("%d %d",&number1,&number2);

    if (number1>number2){
            printf("Number1 is greater than Number2 variable\n");

    }

    else if(number2>number1){

        printf("Number2 is greater than Number1 variable\n");

    }else{

        printf("Number1 is equal Number1 variable\n");

    }


    return 0;
}
