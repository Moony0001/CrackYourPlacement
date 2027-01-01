class Solution {
    public int[][] findFarmland(int[][] land) {
        ArrayList<int []> ans = new ArrayList<>();
        for(int i=0;i<land.length;i++){
            for(int j=0;j<land[i].length;j++){
                if(land[i][j]==1){
                    if((i>0 && j>0 && land[i-1][j]==0 && land[i][j-1]==0) || (i==0 && j!=0 && land[i][j-1]==0) || (j==0 && i!=0 && land[i-1][j]==0) || (i==0 && j==0)){
                        int temp1 = i;
                        int temp2 = j;
                        while(temp1+1<land.length && land[temp1+1][j]!=0){
                            temp1++;
                        }
                        while(temp2+1<land[0].length && land[temp1][temp2+1]!=0){
                            temp2++;
                        }
                        int temparr [] = {i,j,temp1,temp2};
                        ans.add(temparr);
                    }

                }
            }
        }
        int n = ans.size();
        int res [][] = new int [n][4];
        for(int i=0;i<n;i++){
            int tempar [] = ans.get(i);
            for(int j=0;j<4;j++){
                res[i][j]=tempar[j];
            }
        }
        return res;

    }
}