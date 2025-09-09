#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#define MAX_LEN 50

typedef struct Car {
    char brand[MAX_LEN];
    int year;
    int crashes;
    struct Car* next;
} Car;

void addCar(Car** head, const char* brand, int year, int crashes);
void deleteCar(Car** head, const char* brand);
void viewAllCars(Car* head);
void viewCar(Car* head, const char* brand);
void withNoCrashes(Car* head);
void sortCarsByYearForward(Car* head);
void sortCarsByYearBack(Car* head);
void sortCarsByBrand(Car* head);
void Statistics(Car* head);

#endif //FUNCTIONS_H