#include <iostream> 
using namespace std;

int primeNum(int);

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    primeNum(number);

    return 0;
}

int primeNum(int number) {
    if (number <= 1) {
        cout << "This is not a prime number." << endl;
        return 0;
    }

    for (int i = 2; i <= number / 2; i++) {

        if (number % i == 0) {
            cout << "This is not a prime number." << endl;
            return 0;
        }
    }

    cout << "The number " << number << " is a prime number." << endl;
    return 1;
}
