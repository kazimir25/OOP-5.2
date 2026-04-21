#include "handlers.h"
#include <iostream>
#include <cstdlib>

using namespace std;

void FU()
{
    cout << "unexpected error! - bad_exception" << endl;
    throw;
}

void FT()
{
    cout << "unknown error! - terminate" << endl;
    abort();
}