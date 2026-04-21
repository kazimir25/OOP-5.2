#include <iostream>
#include <exception>
#include "structures.h"
#include "exceptions.h"
#include "convert.h"
#include "handlers.h"

using namespace std;

int main()
{

    set_unexpected(FU);
    set_terminate(FT);

    Complex z;
    cout << " x = ? "; cin >> z.x;
    cout << " y = ? "; cin >> z.y;

    try
    {
         PrintPolar(Convert1(z));
         PrintPolar(Convert2(z));
         PrintPolar(Convert3(z));
         PrintPolar(Convert4(z));
         PrintPolar(Convert5(z));
        PrintPolar(Convert6(z));
    }
    catch (int)
    {
        cout << " catch (int) <= Convert1()" << endl;
    }
    catch (double)
    {
        cout << " catch (double) <= Convert2()" << endl;
    }
    catch (char)
    {
        cout << " catch (char) <= Convert3()" << endl;
    }
    catch (Empty)
    {
        cout << " catch (Empty) <= Convert4()" << endl;
    }
    catch (Error e)
    {
        cout << " catch (Error) <= Convert5() :" << endl;
        cout << e.What() << endl;
    }
    catch (bad_exception)
    {
        cout << " catch (bad_exception)" << endl;
    }
    catch (exception)
    {
        cout << " catch (exception) <= Convert6() :" << endl;
    }
    catch (E e)
    {
        cout << " catch (E) <= Convert6() :" << endl;
        cout << e.What() << endl;
    }

    return 0;
}