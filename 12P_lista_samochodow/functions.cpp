#include <iostream>
#include <cstring>
#include "functions.h"

void addCar(Car** head, const char* brand, int year, int crashes) {
    Car* newCar = (Car*)malloc(sizeof(Car));
    if (!newCar) {
        printf("Blad wydzielenia pamieci\n");
        return;
    }

    strncpy(newCar->brand, brand, MAX_LEN - 1);
    newCar->brand[MAX_LEN - 1] = '\0';
    newCar->year = year;
    newCar->crashes = crashes;
    newCar->next = NULL;

    if (*head == NULL) {
        *head = newCar;
    } else {
        Car* temp = *head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newCar;
    }
}

void deleteCar(Car** head, const char* brand) {
    int found = 0;

    Car* temp = *head;
    Car* prev = NULL;

    while (temp != NULL) {
        if (strcmp(temp->brand, brand) == 0) {
            Car* toDelete = temp;
            found = 1;

            if (prev == NULL) {
                *head = temp->next;
                temp = *head;
            } else {
                prev->next = temp->next;
                temp = temp->next;
            }

            free(toDelete);
        } else {
            prev = temp;
            temp = temp->next;
        }
    }

    if (found) {
        printf("Samochody modelu '%s' usuniete\n", brand);
    } else {
        printf("Samochodow tego modelu nie znaleziono\n", brand);
    }
}

void viewAllCars(Car* head) {
    if (head == NULL) {
        printf("Lista jest pusta\n");
        return;
    }

    printf("Lista samochodow:\n");
    while (head != NULL) {
        printf("Model: %s, Rok: %d, Wypadki: %d\n", head->brand, head->year, head->crashes);
        head = head->next;
    }
}

void viewCar(Car* head, const char* brand) {
    int found = 0;
    while (head != NULL) {
        if (strcmp(head->brand, brand) == 0) {
            printf("Znaleziono: Model: %s, Rok: %d, Wypadki: %d\n", head->brand, head->year, head->crashes);
            found = 1;
        }
        head = head->next;
    }
    if (!found) {
        printf("Takiego samochodu nie znaleziono\n", brand);
    }
}

void withNoCrashes(Car* head) {
    int found = 0;

    while (head != NULL) {
        if (head->crashes == 0) {
            printf("Typ: %s, Rok: %d, Wypadki: %d\n", head->brand, head->year, head->crashes);
            found = 1;
        }
        head = head->next;
    }

    if (!found) {
        printf("Samochodow bez wypadkow nie znaleziono\n");
    }
}

void sortCarsByYearForward(Car* head) {
    if (head == NULL) return;

    int swapped;
    Car* ptr;
    do {
        swapped = 0;
        ptr = head;

        while (ptr->next != NULL) {
            if (ptr->year > ptr->next->year) {
                char tempBrand[MAX_LEN];
                int tempYear, tempCrashes;

                strcpy(tempBrand, ptr->brand);
                tempYear = ptr->year;
                tempCrashes = ptr->crashes;

                strcpy(ptr->brand, ptr->next->brand);
                ptr->year = ptr->next->year;
                ptr->crashes = ptr->next->crashes;

                strcpy(ptr->next->brand, tempBrand);
                ptr->next->year = tempYear;
                ptr->next->crashes = tempCrashes;

                swapped = 1;
            }
            ptr = ptr->next;
        }
    } while (swapped);
}

void sortCarsByYearBack(Car* head) {
    if (head == NULL) return;

    int swapped;
    Car* ptr;
    do {
        swapped = 0;
        ptr = head;

        while (ptr->next != NULL) {
            if (ptr->year < ptr->next->year) {
                char tempBrand[MAX_LEN];
                int tempYear, tempCrashes;

                strcpy(tempBrand, ptr->brand);
                tempYear = ptr->year;
                tempCrashes = ptr->crashes;

                strcpy(ptr->brand, ptr->next->brand);
                ptr->year = ptr->next->year;
                ptr->crashes = ptr->next->crashes;

                strcpy(ptr->next->brand, tempBrand);
                ptr->next->year = tempYear;
                ptr->next->crashes = tempCrashes;

                swapped = 1;
            }
            ptr = ptr->next;
        }
    } while (swapped);
}

void sortCarsByBrand(Car* head) {
    if (head == NULL) return;

    int swapped;
    Car* ptr;
    do {
        swapped = 0;
        ptr = head;

        while (ptr->next != NULL) {
            char tempBrand[MAX_LEN];
            int tempYear, tempCrashes;

            if (strcmp(ptr->brand, ptr->next->brand) > 0) {
                strcpy(tempBrand, ptr->brand);
                tempYear = ptr->year;
                tempCrashes = ptr->crashes;

                strcpy(ptr->brand, ptr->next->brand);
                ptr->year = ptr->next->year;
                ptr->crashes = ptr->next->crashes;

                strcpy(ptr->next->brand, tempBrand);
                ptr->next->year = tempYear;
                ptr->next->crashes = tempCrashes;

                swapped = 1;
            }
            ptr = ptr->next;
        }
    } while (swapped);
}

void Statistics(Car* head) {
    if (head == NULL) {
        printf("Lista jest pusta\n");
        return;
    }

    int count = 0;
    int minYear = head->year;
    int maxYear = head->year;
    int noCrashes = 0;
    int withCrashes = 0;
    float totalYears = 0;

    Car* temp = head;
    while (temp != NULL) {
        count++;
        totalYears += temp->year;

        if (temp->year < minYear) minYear = temp->year;
        if (temp->year > maxYear) maxYear = temp->year;

        if (temp->crashes == 0)
            noCrashes++;
        else
            withCrashes++;

        temp = temp->next;
    }

    printf("Liczba samochodow: %d\n", count);
    printf("Sredni rok produkcji: %.2f\n", totalYears / count);
    printf("Najstarszy rok: %d, Najnowszy rok: %d\n", minYear, maxYear);
    printf("Samochody bez wypadkow: %d\n", noCrashes);
    printf("Samochody z wypadkami: %d\n", withCrashes);
}