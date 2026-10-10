## Maximum Subarray Sum
[Problem Statement](https://leetcode.com/problems/maximum-subarray/)

### What is a Subarray:
- Subset of Array

<details>
<summary>Sum of all Subarrays:</summary>

```C++
// Sum of all the possible subarrays

#include <iostream>
using namespace std;

int main() {
    int arr[5]={1,2,3,5,4};

    for(int start = 0;start<5;start++){
        for(int end = start;end<5;end++){
            int sum = 0;
            for(int i=start;i<=end;i++){
                sum += arr[i];
            }
            cout << sum;
            cout << " ";
        }
        cout << endl;
    }
    return 0;
}
```

</details>

### Brute Force:
>Saare Subarrays nikalke unn sabka sum nikalke compare karlo aur output dedo

<details>
<summary>Code:</summary>

```C++
// Brute force approach to find the sum of subarray

#include <iostream>
using namespace std;

int main() {
    int arr[8] = {3,-4,5,4,-1,7,-8};
    int maxSum = INT_MIN;

    for (int start = 0;start < 8 ; start ++){
        int currSum = 0;
        for (int end = start; end < 8; end ++){
            currSum += arr[end];
            maxSum = max(currSum, maxSum);
        }
    }

    cout << "The maximum Subarray sum is " << maxSum << endl;
    return 0;
}
```

</details>

### Optimised Approach(Kadane's Algorithm):
>Jabtak sum +ve hai tabtak vo humare total subarray sum mein kuch add karega agar vo negative hota hai toh usse pehle waale elements humare liye kaam ke nahi hain.

<details>
<summary>Code:</summary>

```C++
// Kadane's algorithm:
// As long as subarray looks something like this: [2,3,-4,something] --> what this means basically is 2+3-4 = 1 i.e our 2,3 are not waste just because we encountered a -ve number, they still are making our sum greater by 1.
// Now the situation changes if the subarray looks something like this: [2,3,-5/-6] --> now the the total of these become negative and it will be not worth adding these to the total sum....

// So kadanes algorithm says that as soon as the sums get's not useful i.e becomes negative make the current sum = 0 and then start from the next element
// Kadane's algo also helps by reducing the total loops to one because we don't need to reinitiate the start point again and again, we start and take the array as long as we need and then we just zero it when we start going in a loss, BUT.... The catch is that we check maxSum after every addition

#include <iostream> 
using namespace std;

int main() {
    // int arr[10] = {54,68,-72,51,45,-64,23,-19,46,10}; //Test Case 1
    int arr[6] = {2,5,-10,15,-2,3}; //Test Case 2
    int maxSum = INT_MIN;
    
    int currSum = 0;
    for(int i=0;i<6;i++){
        currSum += arr[i];
        maxSum = max(currSum, maxSum);
        if(currSum <= 0){
            currSum = 0;
        } //Why do we reset only after checking the maxSum???? --> let's take an edge case where all the elements of the array are negative, in that case our highest number would also be negative,,, IF WE RESET THE CURRSUM PRIOR TO COMPARISON, reset will occur on every iteration and hence WE'LL GET 0 AS THE HIGHEST....

    }

    cout << "The maximum subarray sum is "<< maxSum << endl;
    return 0;
}
```

</details>