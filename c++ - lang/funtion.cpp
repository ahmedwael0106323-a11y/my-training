#include <iostream>
using namespace std;

int add (int a, int b)
{
    int formula = a + b;
    return formula;
}

int main()
{
    int result = add(10, 20);
    cout << result << endl;
    return 0;
}