#include <iostream>
using namespace std;

int main()
{
    
    int size;                          // 1
    cin >> size;                       // 1
    int numbers[size];                 // 1

    int repetições = 0;                // 1

    for (int i = 0; i < size; i++) {cin >> numbers[i];}  // 2n

    for (int i = 0; i < size; i++) {                     // 2n
        for (int j = 0; j < size; j++) {                 
            if ( i != j) {if(numbers[i] == numbers[j]) {repetições = 1;};} //2n^2
        }
    }

    for (int i = 0; i < size; i++) {cout << numbers[i];};                       //2n

    if (repetições != 0) {cout << endl << "array possue repetições" << endl;}   //2n
    else {cout << endl << "array não possue repetições" << endl ;}

    return 0;
}