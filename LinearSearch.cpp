#include <iostream>
using namespace std;

int main()
{
    int arr[100], n, key;
    bool found = false;

    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter array elements:";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter the element to search: ";
    cin >> key;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            cout << "Element found at position " << i + 1 << endl;
            found = true;
            break;
        }
    }

    if (found == false)
    {
        cout << "Element not found in the array.";
    }

    return 0;
}
