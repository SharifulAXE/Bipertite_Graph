 /*
 In The Name Of Allah
 
 From Dust I Have Come I Will be Dust
 
 Author: Md. Shariful Islam Sijan
 */
 
 #include <bits/stdc++.h>
 using namespace std;
 #define nl "\n"
 #define int long long
 #define yes cout << "YES" << nl;
 #define no cout << "NO" << nl;
 #define vi vector<int>
 #define ip(x) for(auto &it : x) cin >> it
 #define all(x) x.begin(),x.end()
 const int N=1e6+7;
 vi graph[N];
 vi color;
 
 // dfs call and check ot i bipertite or not 

bool dfsCheck(int node, int c) {
    color[node] = c;  

   
    for (int child : graph[node]) {
       
        if (color[child] == -1) {
          
            if (dfsCheck(child, (1 - c)) == false) {
                return false;
            }
        }
        
        else if (color[child] == color[node]) {
            return false;  
        }
    }
    return true;  
}

bool isBipartite(int V) {
     
    color.assign(V, -1);

     
    for (int i = 0; i < V; i++) {
        if (color[i] == -1) {
            
            if (dfsCheck(i, 0) == false) {
                return false; 
            }
        }
    }
    return true;
}
 void solve() {
 
     // Code Here
     int n, e; cin >> n >> e;

     for(int i=0; i<e;i++){
        int u, v; cin>> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
     }

 
 }
 
 signed main() {
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
 
     int tc = 1;
     cin >> tc;
     while(tc--){
         solve();
     }
 }
 
 /**
 ░█████╗░░░░░░░░░░░░░░░
 ██╔══██╗░░██╗░░░░██╗░░
 ██║░░╚═╝██████╗██████╗
 ██║░░██╗╚═██╔═╝╚═██╔═╝
 ╚█████╔╝░░╚═╝░░░░╚═╝░░
 ░╚════╝░░░░░░░░░░░░░░░
 **/