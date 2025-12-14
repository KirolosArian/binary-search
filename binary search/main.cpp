#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int>& arr, int target)
{
    int left = 0;
    int right = arr.size() - 1;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main()
{
    vector<int> arr = {11, 12, 22, 25, 34, 64, 90};
    int target = 25;
    int result = binarySearch(arr, target);
    if (result != -1)
        cout << "Found at index: " << result << endl;
    else
        cout << "Not found" << endl;
    return 0;
}
