#pragma once
#include <string>
#include <exception>

using namespace std;

// Варіант 4: власний виняток — порожній клас
class Empty
{
};

// Варіант 5: власний виняток — незалежний клас з полями (параметрами функції)
class Error
{
    double x, y;
    string message;

public:
    Error(double x, double y)
        : x(x), y(y),
        message("y = 0 when x = " + to_string(x) + ", y = " + to_string(y))
    {
    }

    string What() { return message; }
};

// Варіант 6: нащадок стандартної виняткової ситуації з полями
class E : public exception
{
    double x, y;
    string message;

public:
    E(double x, double y)
        : x(x), y(y),
        message("y = 0 when x = " + to_string(x) + ", y = " + to_string(y))
    {
    }

    string What() { return message; }
};