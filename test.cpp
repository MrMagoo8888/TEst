#include <stdio.h>
#include <iostream>
using namespace std;


int main() {
    printf("Hello, World!\n");

    //printf("imput\n");
    //int a;
    //cin >> a;
    //printf("You entered: %d\n", a);

    printf("What is the capital of France\n"); 
    printf("1. Berlin\n");
    printf("2. Madrid\n");
    printf("3. Paris\n");
    printf("4. Rome\n");
    int answer;
    cin >> answer;
    if (answer == 3) {
        printf("Correct!\n");
    } else {
        printf("Wrong! The correct answer is Paris.\n");
    }
    
    printf("whatis a famose french food\n");
    printf("1. Sushi\n");
    printf("2. Pizza\n");
    printf("3. Croissant\n");
    printf("4. Tacos\n");
    int food;
    cin >> food;
    if (food == 3) {
        printf("Correct!\n");
    } else {
        printf("Wrong! The correct answer is Croissant.\n");
    }

    printf("What is the currency of Japan\n");
    printf("1Dollar\n");
    printf("2Euro\n");
    printf("3Yen\n");
    printf("4Peso\n");
    int currency;
    cin >> currency;
    if (currency == 3) {
        printf("Correct!\n");
    } else {
        printf("Wrong! The correct answer is Yen.\n");
    }


}