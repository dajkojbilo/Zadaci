 #include <iostream>
using namespace std;

int biggestNumber(int n) {
    int max = n%10;
    n/=10;
    while (n != 0) {
        if (max < n%10) {
            max = n%10;
        }
        n/=10;
    }
    return max;
}

int main() {
    int n, counter = 0, max_number,sum = 0;
    float avg = 0;

   while (cin>>n) {
       max_number = biggestNumber(n);
       cout<<max_number<<endl;
        sum += max_number;
       counter++;
   }

    avg = (float)sum / counter;

    cout<<"avg: "<<avg;

    return 0;
}