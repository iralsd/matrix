#include <string>
#include <iostream>
#include<cmath>
#include<algorithm>
#include<vector>
#include <iomanip>
#include<fstream>
using namespace std;

void read_info(int X[100][100], int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cin >> X[i][j];
		}
	}
}
void Sum_matrix(int (&C)[100][100],int (&A)[100][100],int (&B)[100][100],int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			C[i][j] = A[i][j] + B[i][j];
		}
	}
}
void assig_matrixBC(int X[100][100], int B[100][100],int C[100][100], int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			B[i][j] = X[i][j];
			C[i][j] = X[i][j];
		}
	}
}
void assig_matrixX(int G[100][100], int X1[100][100],int X2[100][100],int X3[100][100],int X0[100][100], int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			X3[i][j] = G[i][j];
			X2[i][j] = G[i][j];
			X1[i][j] = G[i][j];
			X0[i][j] = G[i][j];
		}
	}
}

void mult_const_matrix(int (&A)[100][100],int (&C)[100][100],int n,int k)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			C[i][j] = k * A[i][j];
		}
	}
}
void mult_matrix( int (&A)[100][100],int (&B)[100][100], int (&C)[100][100], int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			C[i][j] = 0;
			for (int k = 0; k < n; k++)
			{
				C[i][j] += A[i][k] * B[k][j];
			}
		}
	}
}
/*
		/\__/\
	   (=^.^= )
	   (") (")_/
*/

int main()
{	
	setlocale(LC_ALL, "rus");
	freopen("input.txt", "rt", stdin);
	freopen("output.txt", "wt", stdout);
	int n;
	cin >> n;
	int X[100][100];
	read_info(X, n);
	//g(x) = x3 + 5x B x3, C 5x
	int G[100][100];
	int C[100][100];
	int B[100][100];
	int TMP[100][100];
	assig_matrixBC(X, B, C,n);
	mult_const_matrix(X, C, n,5);
	mult_matrix(X, X, TMP, n);
	mult_matrix(X, TMP, B, n);
	Sum_matrix(G, B, C, n);
	//f(x) = x3 + 2x2 + 5x + 10
	cout << "Матрица G:";
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << G[i][j]<<" ";
		}
		cout << '\n';
	}
	int F[100][100];
	int X3[100][100];
	int X2[100][100];
	int X1[100][100];
	int X0[100][100];
	int TMP1[100][100];
	assig_matrixX(G, X1,X2,X3,X0, n);
	mult_matrix(G,G, TMP1, n);
	mult_matrix(TMP1,G,X3, n);
	mult_matrix(G, G, X2, n);
	mult_const_matrix(X2, X2, n,2);
	mult_const_matrix(G, X1, n, 5);
	Sum_matrix(F, X3, X2, n);
	Sum_matrix(F, F, X1, n);
	int E[100][100];
	for (int i = 0; i < n; i++)
	{
		E[i][i] = 1;
	}
	mult_const_matrix(E, X0, n, 10);
	Sum_matrix(F, F, X0, n);
	cout << "матрица F:";
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << F[i][j] << " ";
		}
		cout << '\n';
	}
}


