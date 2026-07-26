#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
  int random,guess;
  int no_of_guess =0 ;
  srand(time(NULL));

  printf("Welcome to the world of Guessing Numbers.\n");
  random=rand()%100+1;  //generating between 0-100

do{

printf("\n Please Enter Your Guess(0-100):");
scanf("%d", &guess);
no_of_guess++;

if(guess > random){
  printf("Guess a smaller number. \n");}

  else if(guess < random ){
    printf("Guess a larger number.\n");
  
  }
  else{
    printf("Congratulations !!! You have successfully guessed the number in %d attemts", no_of_guess);
  }



}
while(guess != random);



printf("\n Thanks for Playing.");
printf("\n Developed with ❤️  By :Ashikur");








}