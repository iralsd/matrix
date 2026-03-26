#include <string>
#include <iostream>
#include<cmath>
#include<algorithm>
#include<vector>
#include <iomanip>
#include<fstream>
using namespace std;
void mult_const_matrix(int(&A)[2][2], int(&C)[2][2], int n, double k)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            C[i][j] = k * A[i][j];
        }
    }
}
void Sum_matrix(int(&C)[2][2], int(&A)[2][2], int(&B)[2][2], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}
/*
        /\___/\
       (=*o*=  )
       (") (")__/
*/
int main()
{
    setlocale(LC_ALL, "rus");
    freopen("output.txt", "wt", stdout);
    int A[2][2];
    int B[2][2];
    int C1[2][2];
    int C2[2][2];
    int TMP[2][2];
    int TMP1[2][2];
    double a11, a12, a21, a22, b11, b12, b21, b22;
    C1[0][0] = -4;
    C1[0][1] = -2;
    C1[1][0] = 3;
    C1[1][1] = 4;
    C2[0][0] = -1;
    C2[0][1] = 3;
    C2[1][0] = -1;
    C2[1][1] = 1;
    A[0][0] = a11;
    A[0][1] = a12;
    A[1][0] = a21;
    A[1][1] = a22;
    B[0][0] = b11;
    B[0][1] = b12;
    B[1][0] = b21;
    B[1][1] = b22;
    // B=(2*C1-C2)/7
    // A=C1- 3*B
    mult_const_matrix(C1, TMP, 2, 2);
    mult_const_matrix(C2, TMP1, 2, -1);
    Sum_matrix(B, TMP1, TMP,2);
    mult_const_matrix(B, B, 2, 1.0/7);
    mult_const_matrix(B, B, 2, -3);
    Sum_matrix(A, C1, B, 2);
    cout << "матрица A:";
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            cout << A[i][j] << " ";
        }
        cout << '\n';
    }
    //B=2*A-C2
    mult_const_matrix(A, A, 2, 2);
    mult_const_matrix(C2, C2, 2, -1);
    Sum_matrix(B, A, C2, 2);
    cout << "матрица B:";
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            cout << B[i][j] << " ";
        }
        cout << '\n';
    }
}
