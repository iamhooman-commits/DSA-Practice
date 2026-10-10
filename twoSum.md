## Two Sum

### Brute Force:
>2 loops use karke dekhlo kiska sum target ke equal hai.

### Approach 2 (Works when array is sorted):
>Using 2 pointer

1. Left and Right 2 pointers banao.
2. Agar target chota hai present sum at left and right se matlab we need to increase.
3. And already right is the highest so the restricting side is the left one so we increment the left side.
4. Agar target bada hogaya then the restricting side is the right one so decrement right.

<details>
<summary>Code: </summary>

```C++
// Two pointer approach --> only works if the array is sorted....

/*
pairSum > target --> j-- (j = jo bade number ko point kar raha hai)
pairSum < target --> i++ (i = jo chote number ko point kar raha hai)
pairSum = target = return i,j;
*/

#include <iostream>
#include <vector>
using namespace std;

vector<int> pairSum(vector<int> nums, int target){
    vector<int> answer;
    int n = nums.size();
    int i = 0, j = n-1;
    while(i<j){
        int pairSum = nums[i] + nums[j];
        if(pairSum< target){
            i++;
        }
        else if(pairSum > target){
            j--;
        }
        else {
            answer.push_back(i);
            answer.push_back(j);
            return answer;
        }
    }
    return answer;
}

int main() {
    vector<int> arr = {2,3,4,5,6,7,8,9};
    int targ = 16;
    cout << pairSum(arr,targ)[0] << " " << pairSum(arr,targ)[1] << endl;
    return 0;
}
```

</details>