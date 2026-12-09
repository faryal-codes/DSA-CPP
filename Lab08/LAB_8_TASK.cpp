
#include <iostream>
using namespace std;

int main()
{
    int arr[10];
    int choice, key;

    // Input array
    cout << "Enter 10 integers: " << endl;

    for(int i = 0; i < 10; i++)
    {
        cin >> arr[i];
    }

    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Selection Sort" << endl;
        cout << "2. Bubble Sort" << endl;
        cout << "3. Insertion Sort" << endl;
        cout << "4. Binary Search" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                // Selection Sort
                for(int i = 0; i < 9; i++)
                {
                    int minIndex = i;

                    for(int j = i + 1; j < 10; j++)
                    {
                        if(arr[j] < arr[minIndex])
                        {
                            minIndex = j;
                        }
                    }

                    int temp = arr[i];
                    arr[i] = arr[minIndex];
                    arr[minIndex] = temp;
                }

                cout << "Array after Selection Sort: ";

                for(int i = 0; i < 10; i++)
                {
                    cout << arr[i] << " ";
                }
                cout << endl;
                break;
            }

            case 2:
            {
                // Bubble Sort
                for(int i = 0; i < 9; i++)
                {
                    for(int j = 0; j < 9 - i; j++)
                    {
                        if(arr[j] > arr[j + 1])
                        {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }

                cout << "Array after Bubble Sort: ";

                for(int i = 0; i < 10; i++)
                {
                    cout << arr[i] << " ";
                }
                cout << endl;
                break;
            }

            case 3:
            {
                // Insertion Sort
                for(int i = 1; i < 10; i++)
                {
                    int key = arr[i];
                    int j = i - 1;

                    while(j >= 0 && arr[j] > key)
                    {
                        arr[j + 1] = arr[j];
                        j--;
                    }

                    arr[j + 1] = key;
                }

                cout << "Array after Insertion Sort: ";

                for(int i = 0; i < 10; i++)
                {
                    cout << arr[i] << " ";
                }
                cout << endl;
                break;
            }

            case 4:
            {
                // Sort array before Binary Search
                for(int i = 0; i < 9; i++)
                {
                    for(int j = 0; j < 9 - i; j++)
                    {
                        if(arr[j] > arr[j + 1])
                        {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }

                cout << "Sorted Array: ";

                for(int i = 0; i < 10; i++)
                {
                    cout << arr[i] << " ";
                }

                cout << "\nEnter value to search: ";
                cin >> key;

                // Binary Search
                int low = 0;
                int high = 9;
                int found = -1;

                while(low <= high)
                {
                    int mid = (low + high) / 2;

                    if(arr[mid] == key)
                    {
                        found = mid;
                        break;
                    }

                    if(key > arr[mid])
                    {
                        low = mid + 1;
                    }
                    else
                    {
                        high = mid - 1;
                    }
                }

                if(found != -1)
                {
                    cout << "Element found at index " << found << endl;
                }
                else
                {
                    cout << "Element not found." << endl;
                }

                break;
            }

            case 0:
                cout << "Program ended." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while(choice != 0);

    return 0;
}

