#include "Circle.h"

Circle::Circle(string name, float a) : Figure(name)
{
    m_a = a;
    m_pi = 3.14;
    m_area = m_pi * m_a * m_a;
    m_perimeter = 2 * m_pi * m_a;
}

float Circle::Area() const
{
    return m_area;
}

float Circle::Perimeter() const
{
    return m_perimeter;
}

void Circle::Info() const
{
    cout << "Circle: " << Name() << endl;
    cout << "Dimension: " << m_a << endl;
    cout << "Area: " << m_area << endl;
    cout << "Perimeter: " << m_perimeter << endl;
}