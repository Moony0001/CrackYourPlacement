class Solution {
public:
    int flipLights(int n, int k) {
        unordered_set<string> curr;
        n = min(n, 6);
        curr.insert(string(n, '1'));
        for(int i=0;i<k;i++){
            unordered_set<string> next;
            for(const string& f : curr){
                //button 1
                string b1 = f;
                for(int j=0;j<n;j++){
                    b1[j] = (b1[j]=='0' ? '1' : '0');
                }
                next.insert(b1);
                //button 2
                string b2 = f;
                for(int j=0;j<n;j+=2){
                    b2[j] = (b2[j]=='0' ? '1' : '0');
                }
                next.insert(b2);
                //button 3
                string b3 = f;
                for(int j=1;j<n; j+= 2){
                    b3[j] = (b3[j]=='0' ? '1' : '0');
                }
                next.insert(b3);
                //button 4
                string b4 = f;
                for(int j=0;j < n;j+=3){
                    b4[j] = (b4[j]=='0' ? '1' : '0');
                }
                next.insert(b4);
            }
            curr = move(next);
        }
        
        return curr.size();
    }
};