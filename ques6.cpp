//a
#include <iostream>
using namespace std;

struct Element {
    int row, col, val;
};

int main() {
    Element A[] = {{0,0,1}, {0,2,5}, {1,1,8}, {2,0,3}};
    int n = 4;

    cout << "Transpose:\n";
    for (int i = 0; i < n; i++) {
        cout << A[i].col << " " << A[i].row << " " << A[i].val << endl;
    }
    return 0;
}
//b
#include <iostream>
using namespace std;

struct Element {
    int row, col, val;
};

int main() {
    Element A[] = {{0,0,1},{0,1,2},{1,1,3}};
    Element B[] = {{0,0,4},{1,0,5},{1,1,6}};
    int n1 = 3, n2 = 3;

    cout << "Addition:\n";
    for (int i = 0; i < n1; i++) cout << A[i].row << " " << A[i].col << " " << A[i].val << endl;
    for (int i = 0; i < n2; i++) cout << B[i].row << " " << B[i].col << " " << B[i].val << endl;

    return 0;
}
c//
#include <iostream>
using namespace std;

int main() {
    int A[2][2] = {{1,2},{0,3}};
    int B[2][2] = {{4,0},{5,6}};
    int C[2][2] = {0};

    for (int i=0;i<2;i++){
        for (int j=0;j<2;j++){
            C[i][j] = 0;
            for (int k=0;k<2;k++)
                C[i][j] += A[i][k] * B[k][j];
        }
    }

    cout << "Multiplication:\n";
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++)
            cout << C[i][j] << " ";
        cout << endl;
    }
    return 0;
}