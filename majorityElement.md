## Majority Element
[Find the element with frequency more than half of the size of array](https://leetcode.com/problems/majority-element/)

### Brute Force:
>Harr element ki freq track karo, jiski n/2 se zyada hojaaye usse return kardo

<details>
<summary>Code:</summary>

```C++
// |_ n/2 _| means floor of n/2 i.e only the int part of n/2;
//  majority element --> frequency greater than n/2 i.e an element which covers more than half the array; ONLY ONE SUCH ELEMENT CAN EXIST;

// Brute force approach

#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int> nums){
    // This approach is very repetitive
    int n = nums.size();
    for(int i = 0; i<n; i++){ // --> this loop basically gives a number and inside this loop we find numbers which are same as this
        int frequency = 1;
        for(int j = i+1; j<n ; j++){ // --> this loop basically counts the number of elements that are same as that on the index [i]
            if(nums[i] == nums[j]){
                frequency++;
                // cout << "frequency added" << endl;
            }
        }
        if (frequency > (n/2)){
            return nums[i];
        }
}
return -1;
}

int main() {
    vector<int> arr = {1,1,1,2,2,2,3,2,2,3,2};
    cout << majorityElement(arr) << endl;
    return 0;
}
```

</details>

### Better Approach:


### Optimised Approach(Moore's Voting Algo):
>If we add 1 for the same element and subtract one for different element, the element with power of more than half will still have a positive power overall

<details>
<summary>Code:</summary>

```CPP
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int freq = 0, ans = 0;
        for (int i = 0; i < nums.size() ; i++){
            if(freq == 0){
                ans = nums[i];
            }
            if (ans == nums[i]){
                freq++;
            }
            else freq--;
        }
        return ans;
    }
};
```

</details>