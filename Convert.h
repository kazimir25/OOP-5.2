#pragma once
#include "structures.h"
#include "exceptions.h"

// Варіант 1: без специфікації
Polar Convert1(Complex z);

// Варіант 2: throw(bad_exception) — при порушенні специфікації кидає bad_exception
Polar Convert2(Complex z) throw(bad_exception);

// Варіант 3: конкретна специфікація стандартного типу
Polar Convert3(Complex z) throw(char);

// Варіант 4: власна виняткова ситуація — порожній клас
Polar Convert4(Complex z) throw(Empty);

// Варіант 5: власна виняткова ситуація — клас з полями
Polar Convert5(Complex z) throw(Error);

// Варіант 6: нащадок від стандартного exception з полями
Polar Convert6(Complex z) throw(E);

void PrintPolar(Polar p);