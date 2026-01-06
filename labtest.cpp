#include<bits/stdc++.h>
using namespace std;
//write a user defined function to find first N prime numbers;
//the function should be named like : youname_yourid;

bool nahid_231400007(int n) {

    if (n <= 1) return false;


    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main(){


    int n;
    cout<<"Enter the number n"<<endl;
    cin>>n;
     if (nahid_231400007(n)) {
        cout << n << " is a prime number." << endl;
    } else {
        cout << n<< " is not a prime number." << endl;
    }

}
