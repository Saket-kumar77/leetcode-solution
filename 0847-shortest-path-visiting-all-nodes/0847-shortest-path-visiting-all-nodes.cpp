class Solution {
public:
    int shortestPathLength(vector<vector<int>>& graph) {
        int n=graph.size();
        queue<pair<int,int>> q;
        set<pair<int,int>> s;
        for(int i=0;i<n;i++){
            q.push({i,1<<i});//im inserting the node,mask in queue same in the set too
            s.insert({i,1<<i});
        }
        int ans=0;
        while(!q.empty()){
            int n2=q.size();
            ans++;
            while(n2--){//level wise traveral 
               auto i=q.front();
               q.pop();
               if(i.second==(1<<n)-1){//if all 1111 mask then visited all and the ans shall be returned
                  return ans-1;
               }
               for(int j:graph[i.first]){//checking neighbours
                   
                   if(s.find({j,1<<j|i.second})==s.end()){//if node,mask not visited push in queue and set
                      s.insert({j,1<<j|i.second});
                      q.push({j,1<<j|i.second});
                   }
               }
            }
        }
        return 0;

    }
};