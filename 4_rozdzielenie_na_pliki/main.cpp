#include <iostream>
#include "functions.h"

int num, choice;
int lengthM = 10;
int work = 1;

int main() {
    int numbers[10];
    for (int i = 0; i < lengthM; i++) {
        printf("Wpisz liczbe %d:\n", i + 1);
        scanf("%d", &num);
        printf("\n");
        numbers[i] = num;
    }

    while (work != 0) {
        printf("Wybierz opcje:\n");
        printf("1 - pokaz cala liste\n");
        printf("2 - znajdz liczbe maxymalna\n");
        printf("3 - znajdz liczbe minimalna\n");
        printf("4 - wylicz sume\n");
        printf("5 - znajdz srednia\n");
        printf("6 - edycja tablicy\n");
        printf("7 - edycja jednej komorki\n");
        printf("8 - zapisz tabele\n");
        printf("9 - odczytaj tabele\n");
        printf("0 - wyjscie\n");
        printf("Wybor: ");

        scanf("%d", &choice);
        getchar();
        switch (choice) {
            case 1:
                showList(numbers);
                break;
            case 2:
                maximum(numbers);
                break;
            case 3:
                minimum(numbers);
                break;
            case 4:
                sum(numbers);
                break;
            case 5:
                average(numbers);
                break;
            case 6:
                tabEdit(numbers);
                break;
            case 7:
                cellEdit(numbers);
                break;
            case 8:
                toFile(numbers);
                if(fromFile(numbers) == 0){
                    printf("Dane zapisane\n");
                    showList(numbers);
                }
                break;
            case 9:
                fromFile(numbers);
                if(toFile(numbers) == 0){
                    printf("Dane odczytane\n");
                    showList(numbers);
                }
                else{
                    printf("Nie ma zapisanych danych\n");
                }
                break;
            case 0:
                printf("Wyjscie!");
                work = 0;
                break;
            default:
                printf("Nie ma takiej opcji\n");


        }
    }

    return 0;
}