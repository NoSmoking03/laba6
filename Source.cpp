#include <iostream>
#include <cmath>
using namespace std;


template <class T>
T geomMean(T* a, int size)
{
    T product = 1;

    for (int i = 0; i < size; i++)
        product *= a[i];

    return pow(product, 1.0 / size);
}

int main()
{
    int arr1[] = { 2, 8, 4 };
    double arr2[] = { 1.5, 2.0, 3.0, 4.0 };

    cout << "Geometric mean (int array) = " << geomMean(arr1, 3) << endl;
    cout << "Geometric mean (double array) = " << geomMean(arr2, 4) << endl;

    return 0;
}
