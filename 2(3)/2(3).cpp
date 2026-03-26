#include <string>
#include <iostream>
#include<cmath>
#include<algorithm>
#include<vector>
#include <iomanip>
using namespace std;

void read_info(int A[10][10], int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cin >> A[i][j];
		}
	}
}

int det_mat( int  (&A)[10][10], int& n)
{
	int det = 0;
	if (n == 1) {
		return A[0][0];
		
	}
	else if (n == 2) {
		return (A[0][0] * A[1][1]) - (A[0][1] * A[1][0]);
	}
	else {
		int TMP[10][10];
		int tmp = 1;
		for (int k = 0; k < n; k++) {
			int subi = 0;
			for (int i = 0; i < n-1; i++) {
				int subj = 0;
				for (int j = 0; j < n; j++) {
					if (j != k)
					{
						TMP[subi][subj] = A[i][j];
						subj++;
					}
				}
				subi++;
			}
			int c = n - 1;
			n --;
			det = det + (tmp * A[n-1][k] * det_mat(TMP, c));
			tmp = -tmp;
		}
	}
	return det;
}
int main()
{
	int n;
	cin >> n;
	int A[10][10];
	freopen("input.txt", "rt", stdin);
	freopen("output.txt", "wt", stdout);
	read_info(A, n);
	int det;
	det_mat(A, n);
	det= det_mat(A, n);
	cout << det;
}


