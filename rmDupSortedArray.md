## Remove Duplicates from Sorted array
[Problem Statement](https://leetcode.com/problems/remove-duplicates-from-sorted-array/ "Remove Duplicates from Sorted Array")

### Brute Force:
---
### Optimised Approach:
1. Take 2 pointers and compare them
2. If the two pointers are same, increment the forward pointer until you find the 2 pointers to be different
3. When you find the different element replace the elements on the two pointers
4. Increment both the pointers

> Basically ek pointer ye track kar raha hai ki consecutive elements unique hon, and dusra pointer ye kaam kar rha hai ki ek naya element dhund de jo kisi ek copy ko replace kar sake.

<details>
<summary>Code: </summary>

```C++
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int backward = 1, forward = 1;
        int i = backward; int j = forward;
        while(j<nums.size()){
            if(nums[i-1]==nums[j]){
                j++;
            }
            else{
                swap(nums[i],nums[j]);
                i++,j++;
            }
        }
        // for (int val:nums){
        //     cout << val << " : ";
        // }
        return i;
    }
};
```

</details>
