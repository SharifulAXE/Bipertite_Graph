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

 // function are here 
 const int N=1e6+7;
 vi graph[N];
  
//  check it is bipertite or not 

bool isBipartite(int V) {
    
    vector<int> color(V, -1);

   
    for (int i = 0; i < V; i++) {
        if (color[i] == -1) {  
            
            queue<int> q;
            q.push(i);
            color[i] = 0;  

            while (!q.empty()) {
                int u = q.front();
                q.pop();
 
                for (int child: graph[u]) {
                 
                    if (color[child] == -1) {
                       
                        color[child] = 1 - color[u];
                        q.push(child);
                    }
                   
                    else if (color[child] == color[u]) {
                        return false; 
                    }
                }
            }
        }
    }
    return true; 
}

 
 void solve() {
 
     // Code Here
     int n,e; cin >> n >> e;

     for(int i=0; i<n;i++){
        int u,v; cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
     }
     if(isBipartite(n)) cout <<"this graph is bipertite "<<endl;
     else cout <<"this graph is not bipertite"<<endl;


 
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