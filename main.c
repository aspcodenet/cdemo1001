#include <stdio.h>

int main() {

    float tal;
    printf("Mata in ett tal?");
    scanf(" %f", &tal);



    int jersey;
    printf("What jersey did Foppa use?");
    scanf(" %d", &jersey);
    if(jersey == 21){
        printf("Bravo\n");
    }else{
        printf("Shame on you!!!");
    }


    char bokstaven = 'A';
    int age = 66;

    //bokstaven = 65;
    printf("Bokstaven är: %c, vad kul att du ar %d years\n", bokstaven,age);
    printf("Bokstaven är: %d, vad kul att du ar %c years\n", bokstaven,age);

    float number = 12.31567;
    printf("Värdet är %.3f hej hej\n", number );




    printf("Hello ");
    printf(" World"); 
    printf("Hello, World!\n");
    printf("Slut på programmet");
    return 0;
}