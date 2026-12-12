#include <iostream>
using namespace std;

int main()
{
const int rows = 5;
const int colums = 5;
string students [rows][colums]
{
    {"ahmed", "wael"},
    {"mahmoud", "wael"},
    {"zain", "wael"}

};

for (int r =0; r < rows; r++ )
{
    for (int c=0; c<colums ; c++)
    {
        cout << students[r][c] << " ";
    }
    cout << endl;
    delete[] students;
}


}