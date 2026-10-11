## Search In Rotated Sorted Array
> It's clear that if the array is sorted, binary search will be used.

---
### Approach:
>We basically divide the array in half and then discard the side which we are sure doesn't contain the target

1. If the left half is sorted
2. And the target lies in the sorted part, then we discard the right half and change the end value
3. If the target doesn't lie in the sorted part, we discard the left half by changing the st = mid+1.

> If the right half is sorted we repeat the same.

>**Caveat** - We are using sorted part just so that we can discard one part of the array that's it.

<details>
<summary>Code:</summary>

```C++
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int st = 0; int end = nums.size()-1;
        while(st<=end){
            int mid = st + (end-st)/2;
            if(nums[mid] == target){
                return mid;
            }
            if (nums[st] <= nums[mid]){
                if(nums[st] <= target && target < nums[mid]){
                    end = mid-1;
                }
                else{
                    st = mid+1;
                }
            }
            else{
                if(nums[mid] < target && target <= nums[end]){
                    st = mid+1;
                }
                else end = end - 1;
            }
        }
        return -1;
    }
};
```

</details>

