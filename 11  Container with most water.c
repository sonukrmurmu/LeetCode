#include <stdio.h>
int maxArea(int* height,int heightSize){
    int first = 0;
    int last = heightSize-1;
    int left = height[first];
    int right = height[last];
    int distance=last-first;
    int leftshrink=1,rightshrink=0;
    int equalheight = 0,newans=0;
    if(height[first]>height[last]){
            equalheight = height[last];
        }else{
            equalheight = height[first];
        }
    int oldans=equalheight*distance;
    for(;first<last;){
        if(height[first]>height[last]){
            equalheight = height[last];
        }else{
            equalheight = height[first];
        }
        distance = last-first;
        newans = equalheight*distance;
        if(newans>oldans){
            oldans = newans;
            int temp = leftshrink;
            leftshrink = rightshrink;
            rightshrink = temp;
        }
        if(leftshrink == 1){
            first++;
        }else{
            last--;
        }
    }
    return oldans;
}
int main(){
    int arr[9]={1,8,6,2,5,4,8,3,7};
    int ans = maxArea(arr,9);

    printf("%d",ans);
    return 0;
}