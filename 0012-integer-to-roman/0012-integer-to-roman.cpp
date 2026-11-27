class Solution {
public:
    string intToRoman(int num) {
        int i, j, temp, count, flag;
        string ans;
        count=0;

        temp = num;

        while (temp != 0) {
            if (temp >= 1000) {
                ans+="M";
                
                temp = temp - 1000;
            }else if (temp >= 900) {
                ans+="CM";
                
                temp = temp - 900;
            } else if (temp >=800 ) {
                ans+="DCCC";
                
                temp = temp -800 ;
            }else if (temp >=700 ) {
                ans+="DCC";
                
                temp = temp -700 ;
            }else if (temp >=600 ) {
                ans+="DC";
                
                temp = temp -600 ;
            }  else if (temp >= 500) {
                ans+="D";
                
                temp = temp - 500;
            }else if (temp >=400 ) {
                ans+="CD";
                
                temp = temp -400 ;
            }else if (temp >=300 ) {
                ans+="CCC";
                
                temp = temp -300 ;
            }else if (temp >=200 ) {
                ans+="CC";
                
                temp = temp -200 ;
            } else if (temp >= 100) {
                ans+="C";
                
                temp = temp - 100;
            } else if (temp >=90 ) {
                ans+="XC";
                
                temp = temp -90 ;
            }else if (temp >=80 ) {
                ans+="LXXX";
                
                temp = temp - 80;
            }else if (temp >=70 ) {
                ans+="LXX";
                
                temp = temp -70 ;
            }else if (temp >=60 ) {
                ans+="LX";
                
                temp = temp -60 ;
            }else if (temp >= 50) {
                ans+="L";
                
                temp = temp - 50;
            } else if (temp >=40 ) {
                ans+="XL";
                
                temp = temp -40 ;
            }else if (temp >=30 ) {
                ans+="XXX";
                
                temp = temp -30 ;
            }else if (temp >=20 ) {
                ans+="XX";
                
                temp = temp -20 ;
            }
            // else if (temp >=11) {
            //     ans+="XI";
                
            //     temp = temp -10 ;
            // }
            else if (temp >= 10) {
                ans+="X";
                
                temp = temp - 10;
            } else if (temp >=9 ) {
                ans+="IX";
                
                temp = temp -9 ;
            }else if (temp >= 5) {
                ans+="V";
                
                temp = temp - 5;
            }else if (temp >=4 ) {
                ans+="IV";
                
                temp = temp -4 ;
            } else if (temp >= 1) {
                ans+="I";
                
                temp = temp - 1;
            } 
        }


        return ans;
    }
};