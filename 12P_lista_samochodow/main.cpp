#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "functions.h"

#define MAX_LEN 50

void clear() {
    while (getchar() != '\n');
}

void freeList(Car* head) {
    while (head != NULL) {
        Car* temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    Car* carList = NULL;
    int choice;
    char brand[MAX_LEN];
    int year;
    int crashes;
    do {
        printf("\n");
        printf("Opcje: \n");
        printf("1. Dodac samochod do listy\n");
        printf("2. Wyswietlic cala liste\n");
        printf("3. Znalezc samochod za typem\n");
        printf("4. Usunac zadany samochod z listy\n");
        printf("5. Znalezc samochody bez wypadkow\n");
        printf("6. Odsortowac od najstarszego do najnowszego\n");
        printf("7. Odsortowac od najnowszego do najstarszego\n");
        printf("8. Odsortowac alfabetycznie za modelem\n");
        printf("9. Pokazac statystyke wobec danej listy\n");
        printf("0. Wyjscie\n");
        printf("Wybor: ");

        if (scanf("%d", &choice) != 1) {
            printf("Blad: wpisz liczbe!\n");
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            choice = -1;
        }

        switch (choice) {
            case 1:
                clear();

                printf("Napisz model samochodu: ");
                fgets(brand, MAX_LEN, stdin);
                brand[strcspn(brand, "\n")] = '\0';

                printf("Napisz rok produkcji: ");
                while (!scanf("%d", &year)) {
                    printf("Wpisz liczbe! Rok produkcji: ");
                    clear();
                }

                printf("Napisz liczbe wypadkow: ");
                while (!scanf("%d", &crashes)) {
                    printf("Wpisz liczbe! Liczba wypadkow: ");
                    clear();
                }

                addCar(&carList, brand, year, crashes);
                break;

            case 2:
                viewAllCars(carList);
                break;

            case 3:
                clear();

                printf("Jaki model samochodu znalezc? ");
                fgets(brand, MAX_LEN, stdin);
                brand[strcspn(brand, "\n")] = '\0';
                viewCar(carList, brand);
                break;

            case 4:
                clear();

                printf("Jaki model samochodu usunac? ");
                fgets(brand, MAX_LEN, stdin);
                brand[strcspn(brand, "\n")] = '\0';
                deleteCar(&carList, brand);
                break;

            case 5:
                withNoCrashes(carList);
                break;

            case 6:
                sortCarsByYearForward(carList);
                printf("Odsortowano!\n");
                viewAllCars(carList);
                break;

            case 7:
                sortCarsByYearBack(carList);
                printf("Odsortowano!\n");
                viewAllCars(carList);
                break;

            case 8:
                sortCarsByBrand(carList);
                printf("Odsortowano!\n");
                viewAllCars(carList);
                break;

            case 9:
                Statistics(carList);
                break;

            case 0:
                printf("Wyjscie!\n");
                break;

            default:
                printf("Nie ma takiej opcji.\n");

        }

    }
    while (choice != 0);

    freeList(carList);
    return 0;
}