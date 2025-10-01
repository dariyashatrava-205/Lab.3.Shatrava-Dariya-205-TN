#pragma once
#include <string>
using namespace std;

class Point
{
private:
    double x;  
    double y;  

public:
   
    Point();                         
    Point(double xVal, double yVal);  // конструктор з параметрами
    Point(const Point& other);        // конструктор копіювання

    // --- Методи ---
    void Init(double xVal, double yVal); // ініціалізація
    void Read();                         // введення з клавіатури
    void Display() const;                // вивід на екран
    string toString() const;             // перетворення в рядок

    void MoveX(double dx); // переміщення по X
    void MoveY(double dy); // переміщення по Y
};


