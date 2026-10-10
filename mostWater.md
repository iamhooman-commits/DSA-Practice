## Container with most Water

[Problem Statement](https://leetcode.com/problems/container-with-most-water/ "Container with most water")

### Brute Force:
**Approach**:  
> We have to maximize the area = min(sides) * difference between indexes

>Time Complexity = $O(n^2)$

<details>
<summary>Code:</summary>

```C++
class Solution {
public:
    int maxArea(vector<int>& height) {
        // we have to maximize the area = min(sides)xdifference between indexes
        int mostWater = 0;
        for(int i = 0; i<height.size(); i++){
            for(int j = i+1; j<height.size() ;j++ ){
                int area = (min(height[i],height[j]))*(j-i);
                mostWater = max(mostWater,area);
            }
        }
        return mostWater;
    }
};
```

</details>

### Optimised Approach
Ye approach kehti hai ki:  
1. Jo controlling side hai vo choti waali
2. Aur hum area toh max kar hi rahe
3. Toh fir controlling side ko change karte jaao aur jahan pe bhi area max hoga vo mil jaega

> Time Complexity = $O(n)$
<details>
<summary>Code: </summary>

```C++
class Solution {
public:
    int maxArea(vector<int>& height) {
        int leftBound = 0, rightBound = height.size()-1;
        int mostWater = INT_MIN;
        while(leftBound < rightBound){
            int area = (rightBound - leftBound)*(min(height[rightBound],height[leftBound]));
            mostWater = max(area,mostWater);
            height[leftBound] > height[rightBound] ? rightBound -- : leftBound ++;
        }
        return mostWater;
    }
};
```

</details>