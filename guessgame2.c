#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main ()
{
    int num,secret_number,again,attempts=0;
    srand(time(NULL));
    num = rand () %100 +1;
    do
    {
    printf("guess the secret number");
    scanf("%d",&secret_number);


    if(secret_number < num)
    {
        printf("too low");
    }
    else if (secret_number > num)
    {
        printf("too high");
    }
    else
    {
        printf("yayy you guessed it right!!");
    }


    printf("do you want to play again? if yes enter 1 otherwise enter 0");
    scanf("%d",&again);
    attempts = attempts+1;
    } 
    while(again == 1);
    printf("total number of attempts is %d",attempts);
return 0;
}