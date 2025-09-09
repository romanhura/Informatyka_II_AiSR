#include <iostream>
#include "list.h"


void clear(void) {
    while (getchar() != '\n');
}

void menu() {
    printf("Choose variation:\n");
    printf("s - stack\n");
    printf("q - queue\n");
    printf("e - exit\n");
    printf("Your choice: ");
}

void stack_menu() {
    printf("Menu for stack:\n");
    printf("1. Add an element to stack\n");
    //printf("2. Add an element at the back\n");
    //printf("3. Add an element after a certain node\n");
    printf("2. Delete an element from stack\n");
    //printf("5. Delete the last element\n");
    //printf("6. Delete a certain element\n");
    printf("3. Print the stack\n");
    printf("4. Search for an element\n");
    printf("5. Clear stack\n");
    printf("0. Exit\n\n");
    printf("Your choice: ");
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
    int value = 0, index = 0, optionS = 0, optionQ = 0, errorCode = 0, count = 0;
    char optionM;

    while (1) {
        menu();
        scanf(" %c", &optionM);
        switch (optionM) {
            case 's':
                stack_menu();
                while (!scanf("%d", &optionS)) {
                    printf("Not an integer! Input an integer: ");
                    clear();
                }
                switch (optionS) {
                    case 1: // add at the front
                        if (count < 5){
                            printf("Input a number: ");
                            while (!scanf("%d", &value)) {
                                printf("Not an integer! Input an integer: ");
                                clear();
                            }
                            errorCode = insertFront(value);
                            !errorCode ? printf("Added successfully!\n\n") : printf("Failed to add.\n\n");
                            count++;
                            break;
                        }
                        else {
                            printf("Stack is full!");
                            break;
                        }

                    case 2: // delete the first element
                        errorCode = deleteFront();
                        !errorCode ? printf("Top element deleted successfully!\n\n") : printf("Failed to delete the top element.\n\n");
                        count--;
                        break;

                    case 3: // print the list
                        printf("Stack: ");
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
                        !errorCode ? printf("The element %d is in the stack.\n\n", value) : printf("There is no element %d in the stack.\n\n", value);
                        break;

                    case 5: // clear the list
                        freeList();
                        printf("Stack cleared.\n");
                        break;

                    case 0:
                        freeList();
                        return 0;

                    default:
                        printf("Choose right option.\n\n");
                        break;
                }
                break;

            case 'q':
                queue_menu();
                while (!scanf("%d", &optionQ)) {
                    printf("Not an integer! Input an integer: ");
                    clear();
                }
                switch (optionQ) {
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
                        }
                        else {
                            printf("Queue is full!");
                            break;
                        }

                    case 2: // delete the last element
                        errorCode = deleteBack();
                        !errorCode ? printf("Last element deleted successfully!\n\n") : printf("Failed to delete the last element.\n\n");
                        break;

                    case 3: // print the list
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
                        !errorCode ? printf("The element %d is in the queue.\n\n", value) : printf("There is no element %d in the stack.\n\n", value);
                        break;

                    case 5: // clear the list
                        freeList();
                        printf("Queue cleared.\n");
                        break;

                    case 0:
                        freeList();
                        return 0;

                    default:
                        printf("Choose right option.\n\n");
                        break;
                }
                break;

            case 'e':
                freeList();
                return 0;

            default:
                printf("Choose right option.\n\n");
                break;
        }


        /*
        stack_menu();
        while (!scanf("%d", &optionS)) {
            printf("Not an integer! Input an integer: ");
            clear();
        }
        switch (optionS) {
            case 1: // add at the front
                if (count < 5){
                    printf("Input a number: ");
                    while (!scanf("%d", &value)) {
                        printf("Not an integer! Input an integer: ");
                        clear();
                    }
                    errorCode = insertFront(value);
                    !errorCode ? printf("Added successfully!\n\n") : printf("Failed to add.\n\n");
                    count++;
                    break;
                }
                else{
                    puts("Stack is full!");
                    break;
                }
/*
            case 2: // add at the back
                printf("Input a number to be added: ");
                while (!scanf("%d", &value)) {
                    printf("Not an integer! Input an integer: ");
                    clear();
                }
                errorCode = insertBack(value);
                !errorCode ? printf("Added successfully!\n\n") : printf("Failed to add.\n\n");
                break;

            case 3: // add after a certain node
                printf("Input after which element would you like to add a number: ");
                while (!scanf("%d", &index)) {
                    printf("Not an integer! Input an integer: ");
                    clear();
                }
                printf("Input a number to be added: ");
                while (!scanf("%d", &value)) {
                    printf("Not an integer! Input an integer: ");
                    clear();
                }
                errorCode = insertAfterNode(index, value);
                !errorCode ? printf("Added successfully!\n\n") : printf("Failed to add.\n\n");
                break;

            case 2: // delete the first element
                errorCode = deleteFront();
                !errorCode ? printf("Top element deleted successfully!\n\n") : printf("Failed to delete the top element.\n\n");
                count--;
                break;

            case 5: // delete the last element
                errorCode = deleteBack();
                !errorCode ? printf("Last element deleted successfully!\n\n") : printf("Failed to delete the last element.\n\n");
                break;

            case 6: // delete a certain element
                if (getNodesCount()) {
                    printf("Input which element would you like to delete: ");
                    while (!scanf("%d", &index)) {
                        printf("Not an integer! Input an integer: ");
                        clear();
                    }
                    errorCode = deleteNode(index);
                }
                else {
                    errorCode = EXIT_FAILURE;
                }
                !errorCode ? printf("Element no. %d deleted successfully!\n\n", index) : printf("Failed to delete the element.\n\n");
                break;

            case 3: // print the list
                printf("Stack: ");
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
                !errorCode ? printf("The element %d is in the stack.\n\n", value) : printf("There is no element %d in the stack.\n\n", value);
                break;

            case 5: // clear the list
                freeList();
                printf("Stack cleared.\n");
                break;

            case 0:
                freeList();
                return 0;

            default:
                printf("Wybierz wlasciwa opcje.\n\n");
                break;
        }
        */
    }


    freeList();
    return 0;
}