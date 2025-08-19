#include <iostream>
using namespace std;
int main(){
    int arr[] = {2,4,6,8,10};
    int n = 5;
    int key = 8;
    int low = 0 , high = n-1;
    int mid ;
    bool found = false;

    while(low<=high) {
        mid = (high + low)/ 2;
        if (arr[mid] == key) {
            cout<<" element found "<<mid;
            return 0;
        }
        else if(arr[mid]<key)
        low = mid+1;
        else high = mid - 1;
    }
    cout<<"element not found";
    return 0;
}