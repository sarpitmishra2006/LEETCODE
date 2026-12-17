class Solution {
public:
    void setZeroes(vector<vector<int>>& mt) {
        int n=mt[0].size();
        int m=mt.size();
        bool firstrow=false,firstcol=false;
        for(int i=0;i<n;i++){
            if(mt[0][i]==0){
                firstrow=true;
            }
        }
        for(int j=0;j<m;j++){
            if(mt[j][0]==0){
                firstcol=true;
            }
        }
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(mt[i][j]==0){
                    mt[0][j]=0;
                    mt[i][0]=0;
                }
            }

        }
        for(int i=1;i<n;i++){
            if(mt[0][i]==0){
                for(int j=1;j<m;j++){
                    mt[j][i]=0;
                }
            }
        }
        for(int i=1;i<m;i++){
            if(mt[i][0]==0){
                for(int j=1;j<n;j++){
                    mt[i][j]=0;
                }
            }
        }
        if(firstrow){
            for(int i=0;i<n;i++){
                mt[0][i]=0;
            }
        }
        if(firstcol){
            for(int j=0;j<m;j++){
                mt[j][0]=0;
            }
        }
    }
};