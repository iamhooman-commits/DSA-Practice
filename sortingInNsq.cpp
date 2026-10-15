// Bubble sort
#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int> &vec)
{
    for (int i = 0; i < vec.size() - 1; i++)
    {
        for (int j = 0; j < vec.size() - 1; j++)
        {
            if (vec[j] > vec[j + 1])
                swap(vec[j], vec[j + 1]);
        }
    }
}

// Assume that the array has 2 parts, one sorted and another unsorted, take the smallest element from the unsorted array and place it at the LAST index of the sorted array
void selectionSort(vector<int> &vec)
{
    int sortedIndex = 0;
    while (sortedIndex < vec.size())
    {
        for (int i = sortedIndex; i < vec.size(); i++) //--> It's very important to initialize i with sortedIndex, varna vo puri array mein se sabse choti value uthaega, which is not what we want, we want unsorted part mein se sabse choti value uthaaye
        {
            if (vec[sortedIndex] > vec[i])
            {
                swap(vec[sortedIndex], vec[i]);
            }
        }
        sortedIndex++;
    }
}

// In insertion sort we assume that there are 2 parts, a sorted and one unsorted part, we pick the first element from the unsorted part and place it in it's position according to ascending or descending order in it's unsorted part;
void insertSort(vector<int> &vec)
{
    int key = 1;
    while (key < vec.size())
    {
        for (int i = key; i > 0; i--)
        { // Ismein ho sakta hai last waala element sabse chota ho toh i has to be traversed over the whole array.
            if(vec[i]<vec[i-1]) swap(vec[i],vec[i-1]);
        }
        key++;
    }
}

int main()
{
    vector<int> vec = {5, 12, 8, 5, 6, 9, 4, 1, 5};
    for (int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;

    // bubbleSort(vec);
    // selectionSort(vec);
    insertSort(vec);

    for (int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;

    return 0;
}