class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adjList(numCourses);
        vector<int> indegree(numCourses, 0);

        for(int i =0; i< prerequisites.size(); i++){
            int u = prerequisites[i][0];
            int v = prerequisites[i][1];
            adjList[u].push_back(v);
            indegree[v]++;
        }

        queue<int> q;
        for(int i =0; i<numCourses; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        
        vector<int> result;
        while(!q.empty()){
            int u = q.front();
            q.pop();
            result.push_back(u);

            for(auto it: adjList[u]){
                indegree[it]--;
                if(indegree[it] == 0){
                    q.push(it);
                }
            }
        }

        if(result.size() != numCourses) return false;
        return true;
    }
};
