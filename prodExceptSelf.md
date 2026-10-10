## Product Except Self
[Given an integer array nums, return an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i].](https://leetcode.com/problems/product-of-array-except-self/)


### U ARE NOT ALLOWED TO USE THE DIVISION OPERATOR
### Brute Force:
>~~Make an array with all elements multiplied and then if you're pushing at the 'i'th index, divide by the number at 'i'th index in nums~~ Wrong Approach

<details>
<summary>code:</summary>

```C++
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int compMulti = 1; int nonZeroMulti = 1;
        vector<int> vec(nums.size(),0);
        if (vec == nums) return vec;
        for(int i = 0; i<nums.size(); i++){
            if(nums[i]==0 && compMulti == 0) nonZeroMulti = 0;
            compMulti *= nums[i];
            if (nums[i]!=0) nonZeroMulti *= nums[i];
        }
        for(int i = 0; i<nums.size(); i++){
            if(nums[i]!=0){
            vec[i] = compMulti/nums[i];
        }
            else vec[i] = nonZeroMulti;
        }
        return vec;
    }
};
```

</details>

### Brute Force:
>Use two loops

### Optimised on time approach:
1. Make 2 containers vector prefix and suffix, nums[] = {5,2,6,3,1}.
2. Prefix for 2 is 5 and for 6 is 2*5 and then for 3 it is 6 * prefix of 6.
3. Similarly for suffix we do this backwards
4. Now multiply suffix[i]*prefix[i] for value of ans[i].

<details>
<summary>Code: </summary>

```C++
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size(),1), suffix(nums.size(),1), ans(nums.size(),1);

        // Prefix Calculation
        for(int i = 1; i<nums.size(); i++){
            prefix[i] = prefix[i-1]*nums[i-1];
        }

        // Suffix Calculation
        for(int i = nums.size()-2; i>=0; i--){
            suffix[i] = suffix[i+1]*nums[i+1];
        }

        //Calculation of answer
        for(int i = 0; i<nums.size(); i++){
            ans[i] = prefix[i]*suffix[i];
        }

        return ans;
    }
};
```

</details>

### Optimised on Space and Time approach:
>No need to make new vectors prefix and suffix you can do that in your ans vector only

<details>
<summary>Code:</summary>

```C++
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size(),1);

        // Prefix Calculation
        // int prefix = 1;
        for(int i = 1; i<nums.size(); i++){
            ans[i] = ans[i-1]*nums[i-1];
        }

        // Suffix Calculation
        int suffix = 1;
        for(int i = nums.size()-2; i>=0; i--){
            // ans[i] = ans[i+1]*nums[i+1]; --> this is wrong because prefix will get multiplied twice...
            suffix *= nums[i+1];
            ans[i] *= suffix;
        }

        return ans;
    }
};
```

</details>