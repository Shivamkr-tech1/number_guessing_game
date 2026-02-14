#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
     int randomNumber;
    int no_of_guesses=0;
    int guessed;
     srand(time(0));
     randomNumber = (rand() % 100) + 1;
   
    do
    {
        printf("Guess the number :");
        scanf("%d",&guessed);
        if(guessed>randomNumber)
        {
            printf("Lower number please\n");
        }
        else if(guessed<randomNumber)
        {
            printf("Higher number please\n");
        }
        else{
            printf("you guessed it in %d attempts",no_of_guesses);
        }
        no_of_guesses++;
    }
    while(guessed!=randomNumber);
    
    return 0;
}
