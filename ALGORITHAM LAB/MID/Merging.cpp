//Merging

#include<iostream>
using namespace std;

void Merging(int A[], int B[], int C[], int m, int n)
{
    int i = 0, j = 0, k = 0;

    // Merge elements from A and B into C in sorted order
    while (i < m && j < n)
    {
        if (A[i] < B[j])
        {
            C[k] = A[i];
            k++; i++;
        }
        else
        {
            C[k] = B[j];
            k++; j++;
        }
    }

    // Copy remaining elements of A (if any)
    for (; i < m; i++)
    {
        C[k] = A[i];
        k++;
    }

    // Copy remaining elements of B (if any)
    for (; j < n; j++)
    {
        C[k] = B[j];
        k++;
    }
}

int main()
{
    int A[] = {1, 3, 7, 8};
    int B[] = {2, 4, 6};

    int m = 4; // Size of A
    int n = 3; // Size of B
    int C[m + n]; // Array to store merged result

    Merging(A, B, C, m, n);

    // Print the merged array
    for (int i = 0; i < m + n; i++)
    {
        cout << C[i] << " ";
    }
    return 0;
}
