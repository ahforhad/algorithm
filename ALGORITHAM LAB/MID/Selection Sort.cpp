//Selelction Sort

#include<iostream>
using namespace std;

void selection_sort(int num[], int n)
{
    for(int i = 0; i < n; i++) // Position Picking Loop
    {
        for(int j = i+1; j < n; j++)
        {
            if(num[i] > num[j])
            {
                swap(num[i], num[j]);
            }
        }
    }
}

int main()
{
    int n;
    cin >> n;
    int num[n];
    for(int i = 0; i < n; i++)  // Fixed the loop condition here
    {
        cin >> num[i];
    }

    selection_sort(num, n);

    for(int i = 0; i < n; i++)
    {
        cout << num[i] << " ";
    }
    cout << endl;// Adding a newline after the sorted output for cleaner formatting
}

//5
//12 34 2 89 56
//2 12 34 56 89
