## Binary Search
>Works only on **SORTED ARRAY**

>$Time Complexity = O(logn)$
<details>
<summary>Code:</summary>

```C++
#include <iostream>
#include <vector>
using namespace std;

int binSearch(vector<int> vec, int tar){
    int st = 0;
    int end = vec.size()-1;
    while(st<=end){
        // mid = (st+end)/2; --> this won't work if st = end = INT_MAX (overflow) so in that case we use:
        int mid = st + (end - st)/2;
        if(tar>vec[mid]){
            st = mid+1;
        }
        else if (tar < vec[mid]){
            end = mid - 1;
        }
        else return mid;
    }
    return -1;
}

int main() {
    vector<int> vec = {1,8,16,52,54,88};
    cout << binSearch(54);
    return 0;
}
```

</details>

### Binary Search Using Recursion:

<details>
<summary>Code:</summary>

```c++
int BS(vector<int> vec, int target, st, end){
    if(st<=end){
        int mid = st + (end - st)/2;
        if(target > vec[mid]){
            return BS(vec, target, mid+1,end);
        }
        else if(target < vec[mid]){
            return BS(vec, target, st, mid-1);
        }
        else return mid;
    }
    else return -1;
}
```

</details>