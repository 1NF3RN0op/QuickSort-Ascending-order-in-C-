#include <iostream>
using namespace std;

int partition(int a[], int l, int h)
{
    int pivot = a[l];
    int i = l + 1;
    int j = h;

    while (i <= j)
    {
        while (i <= h && a[i] <= pivot)
        {
            i++;
        }

        while (a[j] > pivot)
        {
            j--;
        }

        if (i < j)
        {
            swap(a[i], a[j]);
        }
    }

    swap(a[l], a[j]);
    return j;
}

void qs(int a[], int l, int h)
{
    if (l < h)
    {
        int j = partition(a, l, h);
        qs(a, l, j - 1);
        qs(a, j + 1, h);
    }
}

int main()
{
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int a[10];
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    qs(a, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
