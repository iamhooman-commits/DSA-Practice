## Peak index in a Mountain Array:
>As it's kindof sorted, increasing then decreasing, no fluctuating, i.e d/dx = 0 only once, we can use binary search and discard the unwanted part.  

>Code is Self_Explanatory.
 - Take care of end = mid, why?? what if you do end = mid-1 and now the end lands on the Peak.
 - Why doesn't this happen with start??
 - Because mid round towards st not end.

<details>
<summary>Code:</summary>

```C++
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int st = 0; int end = arr.size()-1;
        while(st<=end){
            int mid = st + (end - st)/2;
            if(arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1]){
                return mid;
            }
            if(arr[mid] < arr[mid-1]){
                end = mid; //--> end is mid because the new mid can be the peak itself
            }
            else st = mid+1;
        }
        return -1;
    }
};
```

</details>