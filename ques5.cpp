#include <iostream>
using namespace std;
int main() {
    int n = 4;
    cout << "Diagonal Matrix: " << n << " elements\n";
    cout << "Tri-diagonal Matrix: " << 3*n - 2 << " elements\n";
    cout << "Lower Triangular Matrix: " << n*(n+1)/2 << " elements\n";
    cout << "Upper Triangular Matrix: " << n*(n+1)/2 << " elements\n";
    cout << "Symmetric Matrix: " << n*(n+1)/2 << " elements\n";
    return 0;
}