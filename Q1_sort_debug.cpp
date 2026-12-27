/*
 * Name       : Umber Fatimi
 * Reg No     : L1S26BSCS0126
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int *a, int *b);
void sortThree(int *a, int *b, int *c);
int sumThree(const int *a, const int *b, const int *c);

int main()
{
    int x, y, z;
    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: Pass the addresses of x, y and z using & operator
    sortThree(&x, &y, &z);
    cout << "Sorted: " << x << " " << y << " " << z << endl;
    // FIX 2: top had no address, so point it at z
    int *top = &z;
    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;
    return 0;
}

void swapPtr(int *a, int *b)
{
    // FIX 3: We use *a *b while swapping the values of a and b not the pointers themselves
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int *a, int *b, int *c)
{
    // FIX 4: compare the values, not the addresses
    if (*a > *b)
        swapPtr(a, b);
    if (*b > *c)
        swapPtr(b, c);
    // FIX 5: a and b are already addresses, so pass them without &
    if (*a > *b)
        swapPtr(a, b);
}

int sumThree(const int *a, const int *b, const int *c)
{
    // FIX 6: const int* cannot be changed, so just return the sum direclty
    return *a + *b + *c;
}
