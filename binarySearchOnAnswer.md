# Binary Search On Answer Algorithm

> 1. Answer lies in a range which is indirectly getting derived from the array.
> 2. You can convert the question like in the following questions [A condition for checking validity of an assumption is give].
> 3. You can rule out half of the range based on what your present assumption gave you.


Problem1 - [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/)

#### Q1. An array represents n piles of bananas, number of bananas in a pile are given by piles[i].k is the number of bananas she eats in an hour.
### Return the value of k such that she eats all the bananas in h hours(h is given).
---
#### Solution:

- Conversion:

>Give the value of k such that she eats all bananas in h hours --> If she eats k bananas in an hour, will she be able to eat all the bananas in h hours.
---
Problem 2 - [Painters Partition Problem](https://www.geeksforgeeks.org/dsa/painters-partition-problem/)

#### Q2.An array represents n number of boards, and the length of ith board is given by arr[i]. k painters are available to paint them. Each unit length of the board takes 1 unit of time to paint. 
### Find the minimum time required to paint such that painters paint in contiguous manner(aisa nahi ki painters 1 ne shuru kiya fir painter 2 aaya fir waapas painter 1 aagaya).
---
#### Solution:
- Conversion:
>Find the minimum time required to paint such that painters paint in contiguous manner --> if painting all the boards takes t time, will k number of painters be enough or not.

<details>
<summary>Hint:</summary>

Condition jisse upar waali condition pata lag jaegi
- Painter 1 starts painting and ends when time reaches the t threshold
- Then 2nd painter comes and so on until all the boards are finished
- If number of painters <= k, well and good otherwise, time kam hai, time badhaao painters ghataao.

</details>

---
Problem 3 - [1552. Magnetic Force Between Two Balls](https://leetcode.com/problems/magnetic-force-between-two-balls/)

#### Q3. Rick has "n" empty baskets and the ith basket is at position[i], Morty has m balls and needs to distribute the balls into the baskets such that the minimum magnetic force between any two balls is maximum.
#### Rick stated that magnetic force between two different balls at positions x and y is |x - y|.
---
#### Solution:
- First Conversion:
>Magnetic force = $|x-y| =>$ distance between 2 balls.
- Second Conversion:
>m balls have to be placed in n baskets such that minimum distance between them is maximum $>>>$ if minimum distance between 2 balls is **d** will I be able to fit "m" balls in "n" places.

<details>
<summary>Hint:</summary>

1. Example: Input: position = [1,2,3,4,7], m = 3
   1. If the distance between 2 balls is d(let's say 2), and first ball is placed at position[0] = 1, then the second ball should be placed at position[2] = 3.
   2. And the third ball should be placed at the position[4] = 7
   3. 3 balls accommodated -> d is correct
2. If distance is let's say 4.
   1. First ball at pos[0] = 1
   2. Second ball at pos[4] = 7
   3. Only 2 balls accommodated -> d is incorrect...
3. Answer is 3 BTW.

</details>

---
Problem 4 - [1482. Minimum Number of Days to Make m Bouquets](https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/description/)

#### Solution:
- Conversion:  
>if I take x days will I be able to make m bouquests of k ADJACENT flowers.(Minimum bhool jaa abhi, vo binary search dekh lega).

<details>
<summary>The validity condition is a little bit tricky so check it out here:</summary>

```C++
class Solution {
public:
    bool isValid(vector<int>& bloomDay, int m, int k, long long mid){
        int noOfBouquetsMade = 0;
        int streak = 0;
        // for(int i : bloomDay){ //---> agar days kam toh number of bouquets bhi kam
        //     // k --> 1
        //     if (i<=mid){
        //         noOfBouquetsMade++;
        //     }
        // }

        for(int i : bloomDay){
            if(i > mid){
                streak = 0;
            }
            else streak ++;
            if(streak == k){
                noOfBouquetsMade++;
                streak = 0;
            }
        }
        return (noOfBouquetsMade >= m);
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        // if I take x days will I be able to make m bouquests of k ADJACENT flowers.
        if ((long long)m*k > bloomDay.size()) return -1;
        long long st = INT_MAX;
        long long end = INT_MIN;
        long long ans = 0;
        for(long long i : bloomDay){
            st = min(st,i);
            end = max(end,i);
        }
        while(st<=end){
            long long mid = st + (end-st)/2;
            if(isValid(bloomDay,m,k,mid)){
                end = mid - 1;
                ans = mid;
            }
            else st = mid + 1;
        }
        return ans;
    }
};
```

</details>