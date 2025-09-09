#include <iostream>
#include "list.h"


void clear(void) {
    while (getchar() != '\n');
}

void queue_menu() {
    printf("Menu for queue:\n");
    printf("1. Add an element to queue\n");
    //printf("2. Add an element at the back\n");
    //printf("3. Add an element after a certain node\n");
    printf("2. Delete an element from queue\n");
    //printf("5. Delete the last element\n");
    //printf("6. Delete a certain element\n");
    printf("3. Print the queue\n");
    printf("4. Search for an element\n");
    printf("5. Clear queue\n");
    printf("0. Exit\n\n");
    printf("Your choice: ");
}

int main()
{
    int value = 0, option = 0, errorCode = 0, count = 0, work = 1;
    while (work == 1) {
        queue_menu();
        while (!scanf("%d", &option)) {
            printf("Not an integer! Input an integer: ");
            clear();
        }
        switch (option) {
            case 1: // add at the back
                if (count < 5) {
                    printf("Input a number to be added: ");
                    while (!scanf("%d", &value)) {
                        printf("Not an integer! Input an integer: ");
                        clear();
                    }
                    errorCode = insertBack(value);
                    !errorCode ? printf("Added successfully!\n\n") : printf("Failed to add.\n\n");
                    break;
                } else {
                    printf("Queue is full!");
                    break;
                }

            case 2: // delete the last element
                errorCode = deleteBack();
                !errorCode
                    ? printf("Last element deleted successfully!\n\n")
                    : printf("Failed to delete the last element.\n\n");
                break;

            case 3: // print the queue
                printf("Queue: ");
                printList();
                printf("\n%d elements\n\n", getNodesCount());
                break;

            case 4: // find an element
                printf("Input the element you would like to find: ");
                while (!scanf("%d", &value)) {
                    printf("Not an integer! Input an integer: ");
                    clear();
                }
                errorCode = searchList(value);
                !errorCode
                    ? printf("The element %d is in the queue.\n\n", value)
                    : printf("There is no element %d in the stack.\n\n", value);
                break;

            case 5: // clear the queue
                freeList();
                printf("Queue cleared.\n");
                break;

            case 0:
                work = 0;
                freeList();
                return 0;

            default:
                printf("Choose right option.\n\n");
                break;
        }
    }


    freeList();
    return 0;
}