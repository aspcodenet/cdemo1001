#include <stdio.h>
#include <stdbool.h>

int main() {
    char ch;
    scanf(" %c", &ch);
    if(ch == 'X'){
        
    }
    while(true){
        int menuChoice;
        printf("1. Skriv ut hej\n");
        printf("2. Skriv ut bla\n");
        printf("3. Exit\n");
        printf("Vad vill du göra?");
        scanf(" %d", &menuChoice);
        if(menuChoice == 1){
            printf("hej\n");
        }else if(menuChoice == 2){
            printf("bla\n");
        }else if(menuChoice == 3){
            break;
        }
    
    }

  
    // int menuChoice;
    // while(menuChoice != 3){
    //     printf("1. Skriv ut hej\n");
    //     printf("2. Skriv ut bla\n");
    //     printf("3. Exit\n");
    //     printf("Vad vill du göra?");
    //     scanf(" %d", &menuChoice);
    //     if(menuChoice == 1){
    //         printf("hej\n");
    //     }else if(menuChoice == 2){
    //         printf("bla\n");
    //     }
    // }


    // FOR loop 
    // PLUS: svårare att glömma year++ osv
    // semantiskt korrekt vid "VET HUR MÅNGA VARV"
    for(int year = 1972;year <=1980;year++){
        printf("%d\n",year);
    }

    // WHILE loop
    // MINUS: lättare att glömma year++
    // semantiskt korrekt - "så länge som" dom inte tryckt på Exit
    int year = 1972;
    while( year <= 1980 ){
       printf("%d\n",year);
       year++;
    }

    // float tal;
    // printf("Mata in ett tal?");
    // scanf(" %f", &tal);



    // int jersey;
    // printf("What jersey did Foppa use?");
    // scanf(" %d", &jersey);
    // if(jersey == 21){
    //     printf("Bravo\n");
    // }else{
    //     printf("Shame on you!!!");
    // }


    // char bokstaven = 'A';
    // int age = 66;

    // //bokstaven = 65;
    // printf("Bokstaven är: %c, vad kul att du ar %d years\n", bokstaven,age);
    // printf("Bokstaven är: %d, vad kul att du ar %c years\n", bokstaven,age);

    // float number = 12.31567;
    // printf("Värdet är %.3f hej hej\n", number );




    // printf("Hello ");
    // printf(" World"); 
    // printf("Hello, World!\n");
    // printf("Slut på programmet");
    return 0;
}