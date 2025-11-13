#include <iostream>
using namespace std;

int numOfBigger(int n, int k) {
    int tmp = n, counter = 0;
    while (tmp != 0) {
        if (tmp%10 < k) {
            counter++;
        }
        tmp/=10;
    }
    return counter;
}

int main() {
    int n,k, tmp,count = 0;
    float procent, vk_procenti;

    cin>>n>>k;

    tmp = n;

    while (tmp != 0) {
        count++;
        tmp/=10;
    }
    procent = 100.0/count;
    vk_procenti = procent * numOfBigger(n,k);

    cout<<vk_procenti<<"%";

    return 0;
}