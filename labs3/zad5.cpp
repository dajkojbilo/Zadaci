#include <iostream>
#include <cmath>
using namespace std;

int brojac(int n) {
    int count = 0;
    while (n != 0) {
        count++;
        n/=10;
    }
    return count;
}

void pogolemZaVrednostK(int n, int k) {
    int tmp = n,next,prev,br_cifri,counter = 0;
    br_cifri = brojac(n);
    while (tmp!=0) {
        next = (tmp/10) % 10;
        prev = tmp%10;

        if (abs(prev - next) == k) counter++;
        tmp/=10;
    }
    if (counter == br_cifri) {
        cout<<"YES";
    }
    else{
        cout<<"NO";

    }
}


int main() {
    int n, k;
    cout<<"n = ";
    cin>>n;
    cout<<"k = ";
    cin>>k;

    pogolemZaVrednostK(n, k);
    return 0;
}



