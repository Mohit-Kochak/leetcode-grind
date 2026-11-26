int maxArea(int* height, int heightSize) {
    int i ,j,max,temp;
    max=0;
    i=0;
    j=heightSize-1;
    while(i<j){
        if(height[i]<=height[j]){
            temp=(height[i]) * (j-i);
            i++;
        }
        else if(height[i]>height[j]){
            temp=(height[j]) * (j-i);
            j--;
        }

        if(temp>max){
            max=temp;
        }

    }

    return max;
    
}