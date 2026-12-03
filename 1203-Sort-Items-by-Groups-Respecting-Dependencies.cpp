class Solution {
 public:
  vector<int> sortItems(int n, int m, vector<int>& group,
                        vector<vector<int>>& beforeItems) {
    vector<vector<int>> graph(n + m);
    vector<int> inDegree(n + m);

    // Build graph. by remapping k-th group to k + n imaginary node
    for (int i = 0; i < group.size(); ++i) {
      if (group[i] == -1)
        continue;
      graph[group[i] + n].push_back(i);
      ++inDegree[i];
    }

    for (int i = 0; i < beforeItems.size(); ++i)
      for (const int b : beforeItems[i]) {
        const int u = group[b] == -1 ? b : group[b] + n;
        const int v = group[i] == -1 ? i : group[i] + n;
        if (u == v) {  // Already in the same group
          graph[b].push_back(i);
          ++inDegree[i];
        } else {
          graph[u].push_back(v);
          ++inDegree[v];
        }
      }

    // Topology
    vector<int> ans;

    for (int i = 0; i < n + m; ++i)
      if (inDegree[i] == 0)  // inDegree[i] == -1 means visited
        dfs(graph, i, inDegree, n, ans);

    return ans.size() == n ? ans : vector<int>();
  }

 private:
  void dfs(const vector<vector<int>>& graph, int u, vector<int>& inDegree,
           int n, vector<int>& ans) {
    if (u < n)
      ans.push_back(u);

    inDegree[u] = -1;  // Mark as visited

    for (const int v : graph[u])
      if (--inDegree[v] == 0)
        dfs(graph, v, inDegree, n, ans);
  }
};

// class Solution {
//     vector<int> groupVisited, itemVisited, res; 
//     vector<vector<int>> groupMember, groupGraph, interGroupGraph;
    
//     // 0: unvisited, 1: visiting (in stack), 2: visited (popped)
//     bool dfsItem(int item) {
//         if(itemVisited[item] == 1) return false;
//         if(itemVisited[item] == 2) return true;
//         itemVisited[item] = 1;

//         for(int pre : interGroupGraph[item]) {
//             if(!dfsItem(pre))
//                 return false;
//         }

//         res.push_back(item);
//         itemVisited[item] = 2;
//         return true;
//     }

//     bool dfsGroup(int group) {
//         if(groupVisited[group] == 1) return false;
//         if(groupVisited[group] == 2) return true;
//         groupVisited[group] = 1;

//         for(int pre : groupGraph[group]) {
//             if(!dfsGroup(pre)) return false;
//         }

//         for(int item : groupMember[group]) {
//             if(!dfsItem(item)) return false;
//         }

//         groupVisited[group] = 2;
//         return true;
//     }

// public:
//     vector<int> sortItems(int items, int groups, vector<int>& group, vector<vector<int>>& beforeItems) {
//         groupMember = vector<vector<int>>(groups);

//         for(int item=0; item<items; item++) {
//             if(group[item] == -1) {
//                 group[item] = groups++;
//                 groupMember.push_back(vector<int>());
//             }
//             groupMember[group[item]].push_back(item);
//         }

//         groupGraph = vector<vector<int>>(groups);
//         interGroupGraph = vector<vector<int>>(items);

//         for(int item=0; item<items; item++) {
//             int groupNo = group[item];

//             for(int pre : beforeItems[item]) {
//                 int preGroupNo = group[pre];

//                 if(groupNo != preGroupNo)
//                     groupGraph[groupNo].push_back(preGroupNo);
//                 else
//                     interGroupGraph[item].push_back(pre); 
//             }
//         }

//         groupVisited = vector<int>(groups);
//         itemVisited = vector<int>(items);
//         res.reserve(items);

//         for(int i=0; i<groups; i++) {
//             if(!dfsGroup(i)) return vector<int>();
//         }

//         return res;
//     }
// };