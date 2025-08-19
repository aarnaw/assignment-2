#include <iostream>
using namespace std;
int main() {
        int arr[] = {1,2,3,4,5,6};
        int n= 6;
        int total =  (n+1)*(n+2)/2;
        int sum = 0;
        for (int i= 0; i<n;i++) 
        sum += arr[i];
        cout<<"missing number is "<<total - sum;
     return 0;
       
    }