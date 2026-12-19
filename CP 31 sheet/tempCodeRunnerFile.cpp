else{
                if(count < (j - i) && ((arrSum[j] - arrSum[i]) == (brrSum[j] - brrSum[i]) ) ){
                    l = i , r = j;
                    count = j - i;
                    i = j;
                    j++;
                } 
            }