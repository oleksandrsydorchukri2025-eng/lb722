#include <iostream>   
#include <iomanip>    
#include <ctime>      
#include <climits>    
using namespace std;

void Create(int** a, int n, int low, int high, int i = 0, int j = 0); 
void Print(int** a, int n, int i = 0, int j = 0);                       
int FindMinEvenSecondaryDiagonal(int** a, int n, int i = 0, int minEven = INT_MAX); 

int main()
{
    srand((unsigned)time(NULL));   

    int n = 5;          
    int low = -10;      
    int high = 20;

    // створення квадратної матриці
    int** a = new int* [n];
    for (int i = 0; i < n; i++)
        a[i] = new int[n];

    // створення та виведення матриці
    Create(a, n, low, high);
    cout << "Initial matrix:\n";
    Print(a, n);

    // пошук найменшого парного елемента побічної діагоналі
    int minEven = FindMinEvenSecondaryDiagonal(a, n);

    if (minEven == INT_MAX)
        cout << "No even elements on the secondary diagonal.\n";
    else
        cout << "The smallest even element on the secondary diagonal is: " << minEven << endl;

    // звільнення пам'яті
    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

void Create(int** a, int n, int low, int high, int i, int j)
{
    if (i >= n) return;                          // базовий випадок: усі рядки створено
    a[i][j] = low + rand() % (high - low + 1);   

    if (j < n - 1)
        Create(a, n, low, high, i, j + 1);      
    else
        Create(a, n, low, high, i + 1, 0);      
}

void Print(int** a, int n, int i, int j)
{
    if (i >= n) { 
        cout << endl;
        return;
    }        
    cout << setw(5) << a[i][j];                

    if (j < n - 1)
        Print(a, n, i, j + 1);                   
    else {
        cout << endl;
        Print(a, n, i + 1, 0);                   
    }
}

int FindMinEvenSecondaryDiagonal(int** a, int n, int i, int minEven)
{
    if (i >= n)                                  
        return minEven; //ми вже пройшли всі елементи діагоналі — повертаємо знайдене мінімальне значення.

    int j = n - 1 - i;                          
    if (a[i][j] % 2 == 0 && a[i][j] < minEven)   
        minEven = a[i][j];                      

    return FindMinEvenSecondaryDiagonal(a, n, i + 1, minEven);  
}
