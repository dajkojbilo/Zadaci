#include <iostream>
using namespace std;

bool isPalindrom(int n) {
    int m = 0 ,tmp = n;
    while (tmp != 0) {
        m = m*10 + tmp%10;
        tmp/=10;
    }
    if (m == n) {
        return true;
    }
    else return false;
}

bool isDelliv(int n) {
    int sum = 0, tmp = n;
    while (tmp != 0) {
        sum = sum + tmp%10;
        tmp /= 10;
    }

    if ((n % sum) == 0) {
        return true;
    }
    else return false;

}

int main() {
    int n, tmp,counter = 0;
    cout<<"n = ";
    cin>>n;
    tmp = n - 1;
    while (counter != 10) {
        if (isPalindrom(tmp) && isDelliv(tmp)) {
            cout<<tmp<<" ";
            counter++;
        }
        tmp--;
    }

    return 0;
}