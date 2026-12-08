#include <iostream>
using namespace std;

bool isPrime(long long n) {
    if (n < 2) return false;
    if (n < 4) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}

int main() {
    long long num;
    cout << "Enter a number: ";
    cin >> num;

    if (isPrime(num))
        cout << num << " is prime" << endl;
    else
        cout << num << " is not prime" << endl;

    return 0;
}
