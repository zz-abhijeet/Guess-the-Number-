#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    // initialize rndom number generator.
    srand(time(0));

    // generate random number between 1 and 100
    int randomNumber = (rand() % 100) + 1;
    int no_of_guess = 0;
    int guessed;

    do{
        printf("guess the number  : ");
        scanf("%d",&guessed);
        no_of_guess ++;
        if(guessed>randomNumber){
            printf("Lower number please!!\n");
        }else{
             printf("Higher number please!!\n");
        }

    }while(guessed != randomNumber);

    printf("you guessed the number in %d guesses",no_of_guess);

    return 0;
}