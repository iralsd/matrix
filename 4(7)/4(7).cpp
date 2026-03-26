#include <string>
#include <iostream>
#include<cmath>
#include<algorithm>
#include<vector>
#include <fstream>
#include <ctime>
#include <iomanip>
using namespace std;
void read_info_kb(int(&A)[100][100], int  n, bool& read)
{
    cout << "введите матрицу\n";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> A[i][j];
        }
    }
    read = true;
}
void read_info_r(int(&A)[100][100], int  n,bool& read)
{
    cout << "введена рандомная матрица\n";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            A[i][j] = rand() % 10 + 1;
        }
    }
    read = true;
}
void read_info_txt(int(&A)[100][100], int  n, bool& read)
{
    int buf;
    ifstream in("input.txt");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
           in >> A[i][j] ;
        }
    }
    in.close();
    read = true;
}
void output_txt(int(&A)[100][100], int  n)
{
    ofstream out("output.txt");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            out << A[i][j];
        }
    }
    out.close();
}
void output_pc(int(&A)[100][100], int& n)
{
    cout << "матрица\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << A[i][j]<<" ";
        }
        cout << "\n";
    }
}
void mult_matrix(int(&A)[100][100], int(&B)[100][100], int(&C)[100][100], int n, bool& mult)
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
    mult = true;
}
void ch_ch(int(&A)[100][100], int& n)
{
    int mac = -100000;
    int idi = 0;
    int idj = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (A[i][j] > mac)
            {
                mac = A[i][j];
                idj = j;
                idi = i;
            }
        }
    }
    if (idi > idj)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}
void menu(int (&A)[100][100],int &n)
{
    int m;
    cout << "1. генерация случайной матрицы \n";
    cout << "2. вывод матрицы на экран \n";
    cout << "3. вывод матрицы в файл,\n";
    cout << "4. ввод матрицы с клавиатуры,\n";
    cout << "5. ввод матрицы из файла,\n";
    cout << "6. вычисление характеристики,\n";
    cout << "7. преобразование матрицы,\n";
    cout << "8. печать матрицы после преобразования на экран,\n";
    cout << "9. печать матрицы после преобразования в файл,\n";
    cout << "10. выход из программы.\n";
    m = 0;
    cin >> m;
    bool read = false;
    bool  mult = false;
    switch (m)
    {
        case 1:
            read_info_r(A, n,read);
            break;
        case 2:
            if (read) {
                output_pc(A, n);
            }
            break;
        case 3:
            if (read) {
                output_txt(A, n);
            }
            break;
        case 4:
            read_info_kb(A, n,read);
            break;
        case 5:
            read_info_txt(A, n,read);
            break;
        case 6:
            if (read) {
                ch_ch(A, n);
            }
            break;
        case 7:
            if (read) {
                mult_matrix(A, A, A, n, mult);
            }
            break;
        case 8:
            if (mult) {
                output_pc(A, n);
            }
            break;
        case 9:
            if (mult) {
                output_txt(A, n);
            }
            break;
        case 10:
            exit;
            break;
        default:
            break;
    }
}


int main()
{
    setlocale(LC_ALL, "Russian");
    int A[100][100];
    int n = 0;
    while (n <= 100) 
    {
        menu(A, n);
    }
}
