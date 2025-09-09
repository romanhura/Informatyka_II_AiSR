#include <iostream>
#include "Figure.h"
#include "Rectangle.h"
#include "Square.h"
#include "Circle.h"
#include "Triangle.h"
//#include "list.h"


int main()
{
    puts("\n");
    Rectangle R1("R1", 2.0, 3.0);
    Rectangle R2("R2", 3.0, 4.0);
    Rectangle R3;
    Square S1("S1", 5.0);
    Circle C1("C1", 3.0);
    Triangle T1("T1", 6.0);

    R1.Info();
    std::cout << std::endl;
    R2.Info();
    std::cout << std::endl;
    R3.Info();
    std::cout << std::endl;
    S1.Info();
    std::cout << std::endl;
    C1.Info();
    std::cout << std::endl;
    T1.Info();
    std::cout << std::endl;

    std::cout << "\nWykorzystanie wskaznika" << std::endl;
    Figure* pointer_s = &S1;
    Figure* pointer_r = &R1;
    Figure* pointer_c = &C1;
    Figure* pointer_t = &T1;
    std::cout << std::endl;
    pointer_s->Info();
    std::cout << std::endl;
    pointer_r->Info();
    std::cout << std::endl;
    pointer_c->Info();
    std::cout << std::endl;
    pointer_t->Info();

    std::cout << "\nWykorzystanie referencji" << std::endl;
    Figure& ref_s = S1;
    Figure& ref_r = R1;
    Figure& ref_c = C1;
    Figure& ref_t = T1;
    std::cout << std::endl;
    ref_s.Info();
    std::cout << std::endl;
    ref_r.Info();
    std::cout << std::endl;
    ref_c.Info();
    std::cout << std::endl;
    ref_t.Info();

    /*
    printf("Input a number: ");
    while (!scanf("%d", &value)) {
        printf("Not an integer! Input an integer: ");
        clear();
    }
    errorCode = insertFront(value);
    !errorCode ? printf("Added successfully!\n\n") : printf("Failed to add.\n\n");
    count++;
    break;
*/

}