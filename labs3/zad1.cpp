#include <iostream>
using namespace std;
int countOccurence(int number, int digit) { //klk pati dadena cifra se povtoruva vo brojot
    int counter = 0;
    while (number != 0) {
        if (number%10 == digit) {
            counter++;
        }
        number /= 10;
    }
    return counter;
}

int main() {
    int m,n,p,count,tmp,br_cifri = 0;
    cout<<"Vnesi nekoj broj: ";
    cin>>m;
    cout<<"n = ";
    cin>>n;
    cout<<"p = ";
    cin>>p;

    tmp = m+1;
    while (count != 10) {
        br_cifri = countOccurence(tmp, n);
        if (br_cifri == p) {
            cout<<tmp<<" ";
            count++;
        }
        tmp++;
    }

    return 0;
}
