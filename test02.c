//preprocessor directive
#include <stdio.h>
#include <math.h>
#define ShowsenPa printf("---------------------------------\n");
#define Smile ":-)"

//global declaration
int number = 555;
void showhi();
void showhey(){ //user defined function
    printf("hey\n");
}

int main(){ //main function
    printf("Welcome to SAU\n%s\n", Smile);
    ShowsenPa
    showhi();
    showhey();
    ShowsenPa
    return 0;
}

void showhi(){ //user defined function
    printf("hi\n");
}