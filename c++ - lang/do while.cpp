// #include <iostream>
// using namespace std;

// int main() {
//     int num = 1;
//     do {
//         cout << "number :" << num << "\n";
//         num++;
//     } while (num <= 10);

//     return 0;
// }


#include <iostream>
#include <limits>
using namespace std;

int main() {
    int num;

    while (true) {
        cout << "enter your age :";
        if (!(cin >> num)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "invalid input, please enter a number\n";
            continue;
        }

        if (num < 18) {
            cout << "you are not eligible to vote \n";
        } else {
            cout << "you are eligible to vote \n";
        }
        break;
    }

    return 0;
}