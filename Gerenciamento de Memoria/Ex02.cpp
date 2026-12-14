#include <iostream>
using namespace std;

int main(){
    int size;
    cin >> size;

    int Numeros[size];

    for (int i = 0; i < size; i++) {
        int num;
        cin >> num;
        Numeros[i] = num;
    }

    bool Found = false;
    int index = -1;
    int x;
    cin >> x;

    for (int j = 0; j < size; j++) {
        if (x == Numeros[j]) {Found = true;index = j;break;}
    }
    
    cout << "index = " << index << endl;
}

//complexidade = O(N)