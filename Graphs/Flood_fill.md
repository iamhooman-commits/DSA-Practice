```cpp

// Using DFS

class Solution {
public:
    void DFS(vector<vector<int>> &img, int oldColor, int newColor, int x, int y){
        if(x<0 || x>=img.size() ||
        y<0 || y>=img[0].size() /*Condition for invalid source.*/) return;

        if(img[x][y]!=oldColor) return; //This also works as the VISITED MATRIX...

        img[x][y] = newColor;
        DFS(img,oldColor,newColor,x+1,y);
        DFS(img,oldColor,newColor,x-1,y);
        DFS(img,oldColor,newColor,x,y+1);
        DFS(img,oldColor,newColor,x,y-1);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& img, int sr, int sc, int newColor) {
        int oldColor = img[sr][sc];
        if (oldColor == newColor) return img;

        DFS(img,oldColor,newColor,sr,sc);

        return img;
    }
};
```

```cpp

//Using BFS

