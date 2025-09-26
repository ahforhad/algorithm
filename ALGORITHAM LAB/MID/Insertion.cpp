//Insertion Sort

#include<iostream>
using namespace std;

void insertion_sort(int num[], int n)
{
    for(int i = 1; i < n; i++)  // Start from i = 1, not 0
    {
        int x = num[i]; // Picked Line
        int j = i - 1; // Predecessor checker pointer

        while(j >= 0 && num[j] > x)
        {
            num[j + 1] = num[j]; // Swapping Loop
            j--;
        }
        num[j + 1] = x; // Fixed Line
    }
}

int main()
{
    // Array
    int n; // Size declaration
    cin >> n; // Size input
    int num[n]; // Declare an array of size n
    for(int i = 0; i < n; i++)
    {
        cin >> num[i]; // Array input using a loop
    }

    // Sorting array
    insertion_sort(num, n);

    // Print sorted array
    for(int i = 0; i < n; i++)
    {
        cout << num[i] << " ";
    }
}

//5
//12 34 2 89 56
//2 12 34 56 89
