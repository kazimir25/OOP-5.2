#include "convert.h"
#include <cmath>
#include <iostream>

using namespace std;

// Варіант 1: без специфікації
Polar Convert1(Complex z)
{
    if (z.y == 0)
        throw 1;

    return { sqrt(z.x * z.x + z.y * z.y),
             asin(z.x / z.y) };
}

// Варіант 2: throw(bad_exception)
Polar Convert2(Complex z) throw(bad_exception)
{
    if (z.y == 0)
        throw 1.0;

    return { sqrt(z.x * z.x + z.y * z.y),
             asin(z.x / z.y) };
}

// Варіант 3: throw(char)
Polar Convert3(Complex z) throw(char)
{
    if (z.y == 0)
        throw '0';

    return { sqrt(z.x * z.x + z.y * z.y),
             asin(z.x / z.y) };
}

// Варіант 4: throw(Empty)
Polar Convert4(Complex z) throw(Empty)
{
    if (z.y == 0)
        throw Empty();

    return { sqrt(z.x * z.x + z.y * z.y),
             asin(z.x / z.y) };
}

// Варіант 5: throw(Error)
Polar Convert5(Complex z) throw(Error)
{
    if (z.y == 0)
        throw Error(z.x, z.y);

    return { sqrt(z.x * z.x + z.y * z.y),
             asin(z.x / z.y) };
}

// Варіант 6: throw(E)
Polar Convert6(Complex z) throw(E)
{
    if (z.y == 0)
        throw E(z.x, z.y);

    return { sqrt(z.x * z.x + z.y * z.y),
             asin(z.x / z.y) };
}

void PrintPolar(Polar p)
{
    cout << " radius = " << p.radius
        << ", angle = " << p.angle << " rad" << endl;
}