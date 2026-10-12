# Book Allocation Problem:
## Statement:
>You have an array of book page counts and k students. Each student gets a contiguous block of books, and every student must get at least one. Split the books so that the student with the most pages has as few pages as possible. Return that minimum possible maximum.

### Pattern:

1. Divide *group* of elements such that the maximum number of elements recieved should be minimum. Bss yahi hai.
2. We can get the rough range of valid maxElements
3. Use binary search to track find the minimum out of the range of valid maxElements
   

---
### Example:
1. e.g {5,2,3,4} --> rough range of what maximum allocation can be is starting from 2(as one book can only be given to one student, there's no way we can allot less than 2 pages)
2. {5,2,3,4} --> and for maximum = total pages = 5+2+3+4 = 14, so oen guy can get all the books, so it will be the max possible.
3. Range is from 2 to 14 --> these MAYBE are the maximums
4. Now we use binary search to find out the minimum from these.  

>**PS:** *We don't care what the range is as long as all the possible maximum values are included in the range.*
### Use of binary search:
1. If an element from the range is invalid, it means all the elements below it can't be maximum(agar 5 hi valid maximum nahi hai toh 4 kahan se ho jaega)
2. If an element from the range is valid, there may be a chance that elements below it are valid as well.
3. Now the question comes why choose the lower elements if an element is valid --> abey question mein minimum of Maximum bola hai, toh even if 8 ke aage bhi koi valid hai, humare liye 8 already minimum hai naa, worst case scenario mein 8 hi minimum hojaega.


<details>
<summary>Code:</summary>

```c++
#include <iostream>
#include <vector>

using namespace std;

/*
Logic For Valid:
Agar koi bhi number ek valid maximum hai toh fir harr student ko usse kam hi elements milne chahiye
So, Hum saare students ko elements baant dete hain such that no student gets elements more than maximum value jispe hum check kar rahe hain
Agar humare number of students zyada aajaate hain given students se toh iska matlab humara assumed maximum asal mein maximum nahi hai...

Agar humare kisi group mein assumed maximum se zyada elements hain, toh vo group toh ek hi student ke paas jaega, apne aap hi assumed max inValid hogaya
*/

// In one line - Max number of pages agar kam hogaye, toh number of student jinmein divide horhe hain pages vo badh hojaenge, which can get bigger than given number of students.

bool isValid(int mid, int m, int n, vector<int> vec){
    int assumedMax = mid;
    int numStudent = 1, pages = 0;
    for(int i = 0; i<n ; i++){
        if(assumedMax < vec[i]) return false;
        pages += vec[i];
        if(pages>assumedMax){
            numStudent++;
            pages = vec[i];
        }
        if(numStudent > m) return false;
    }
    return true;
}

int bookAllocation(vector<int> &vec, int n, int m){
    if(m > n){  // Students zyada books kam
        return -1;
    }

    int totalPages = 0;
    int minAllocPossible = INT_MAX;
    for(int i : vec){
        minAllocPossible = min(minAllocPossible,i);
        totalPages += i;
    }

    int maxAllocPossible = totalPages - m + 1;
    int end = maxAllocPossible;
    int st = minAllocPossible;
    int ans = 0;
    while(st<=end){
        int mid = st + (end - st)/2;
        if(isValid(mid,m,n,vec)){
            ans = mid;
            end = mid - 1;
        } else st = mid + 1;
    }
    return ans;
}

int main() {
    vector<int> vec = {2,1,3,4};
    int n = 4, m = 2;
    cout << bookAllocation(vec, n, m);
    return 0;
}
```

</details>