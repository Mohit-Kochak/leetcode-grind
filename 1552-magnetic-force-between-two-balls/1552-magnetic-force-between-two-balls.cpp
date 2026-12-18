class Solution {
public:
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int i, j, k, temp, min, min2, max, flag, val, top, bottom, mid, balls,
            ans;
        min = max = position[0];

        for (i = 1; i < position.size(); i++) {
            if (max < position[i]) {
                max = position[i];
            }
            if (min > position[i]) {
                min = position[i];
            }
        }
        min2 = INT_MAX;
        for (i = 0; i < position.size(); i++) {

            if (min2 > position[i] && position[i] != min) {
                min2 = position[i];
            }
        }
        bottom = min2 - min;
        top = max - min;
        ans = INT_MIN;
        bottom=1;

        
        while (bottom <= top) {
            mid =  (top + bottom) / 2;
            
            balls = 1;
            i = 0;
         
            for (j = 1; j < position.size(); j++) {

                if (abs(position[i] - position[j]) >= mid) {
                    balls++;
                    i = j;
                }
            }
           
            if (balls == m) {
                ans = mid;
                
                
               
            }
            if (balls >= m) {
                bottom = mid+1;
               
            } else {
                top = mid-1;
                
            }

           
        }
       

        return top;
    }
};