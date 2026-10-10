## Implement pow(x, n), which calculates x raised to the power n (i.e., xn).

### Code of conversion of binary to decimal:

> 1. Let's say our Decimal Number is 103.
> 2. To calculate the binary first we take remainder then divide it by 2
> 3. Again take remainder, again divide by 2 until the number itself becomes zero i.e either 1 is left or 0 is left.

<details>
<summary>Binary to decimal</summary>

```cpp
#include <iostream>
using namespace std;

int main() {
    int binNum = 1010;
    int decNum = 0;
    int pow = 1;
    while(binNum>0){
        if(binNum%2 == 1){
            decNum = decNum + pow;
        }
        pow*=2;
        binNum/=10;
    }
    cout << decNum;
    return 0;
}
```

</details>

### Answer to the question:

<details>
<summary>Click to see analysis</summary>

1. The power isn't calculated by multiplying the result by x n times.
2. It is calculated by multiplying x to itself which makes x -> x^2, then x^2 -> x^4.
3. And if you see the power is increasing in the intervals which can be clearly analogues to how binary numbers are created
4. Hume saari even powers nahi chahiye hume sirf vo waali even powers chahiye jinko add karke humare paas actual exponential aajaaye
5. Hume pata hai ki agar hum kisi cheez ko binary mein convert kar lete hain toh usko waapas decimal mein convert karne ke liye same sequence follow hota hai isliye.....
6. Hum sirf vo waali powers ko apne result mein reflect karaenge joki add hone pe actual exponential dede.

Dry run on 6^10;
1. 10 ko agar hume O(n) mein chalane hai toh ek loop chalaenge aur harr baar 6 multiply kar denge
2. Lekin ek better approach ye hai ki pehle 6, 6^2, 6^4, 6^8 nikal lo and then vo combination uthaalo jisse 6^10 bann jaaye
3. Jaise iss case mein humne 6^8 aur 6^2 uthaaya
4. But isko automate kaise karen??
5. Uske liye 10 ka binary nikaalo = 1010 ismein hume dikh rha hai ki ye hume vo powers dedega jinko multiply karne pe humare paas 10 aajaaye
6. Toh bss ab 1010 ko loop karo harr loop pe x -> x^2 but powers add vahi karni hai jiske liye binary place pe 1 hai.

</details>

<details>
<summary>Click to check code</summary>

```CPP
class Solution {
public:
    double myPow(double x, int n) {
        if(n == 0) return 1;
        if (x == 0) return 0;
        if (x == 1) return 1;
        long binForm = n;
        double result = 1;
        if(n<0){
            x = 1/x;
            binForm = -binForm;
        }
        while(binForm>0){
            if(binForm%2 == 1){ //--> check whether the binary digit is 1 or not
                result *= x; 
            }
            x*=x; //--> this is analogues to pow *= 2; bss ismein apne aap ye operation exponents mein horha hai
            binForm/=2;
        }
        return result;
    }
};
```

</details>