class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        using pairType = pair<int, int>;
        unordered_map<int, vector<pairType>> graph;

        for(auto& node : times)
        {
            graph[node[0]].push_back({node[1], node[2]});
        }

        int delay = 0;
        priority_queue<pairType, vector<pairType>, greater<pairType>> pq;
        pq.push({0, k});

        unordered_set<int> visited;

        while(!pq.empty())
        {
            int currenttime = pq.top().first;
            int currentnode = pq.top().second;
            pq.pop();

            if(visited.count(currentnode))
            {
                continue;
            }

            delay = max(delay, currenttime);

            visited.insert(currentnode);

            for(auto& node : graph[currentnode])
            {
                if(!visited.count(node.first))  
                {
                    pq.push({currenttime + node.second, node.first});
                }
            }
        }

        return visited.size()==n ? delay : -1;
        
    }
};