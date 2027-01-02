typedef long long ll;
class Solution {
public:

    int n,m;
    const int mod=1e9+7;
    vector<vector<ll>>mx,mn;
    vector<vector<int>>visited;

    void solution(int i,int j,vector<vector<int>>& grid){
        if(i==n-1 && j==m-1){
            mx[i][j]=mn[i][j]=grid[i][j];
            return;
        }
        if(visited[i][j]) return;
        visited[i][j]=1;

        ll maxi=LLONG_MIN,mini=LLONG_MAX;
        if(i+1<n){
            solution(i+1,j,grid);
            ll a=1ll*mx[i+1][j]*grid[i][j];
            ll b=1ll*mn[i+1][j]*grid[i][j];

            maxi=max({maxi,a,b});
            mini=min({mini,a,b});
        }
        if(j+1<m){
            solution(i,j+1,grid);
            ll a=1ll*mx[i][j+1]*grid[i][j];
            ll b=1ll*mn[i][j+1]*grid[i][j];

            maxi=max({maxi,a,b});
            mini=min({mini,a,b});
        }
        mx[i][j]=maxi;
        mn[i][j]=mini;
    }

    int maxProductPath(vector<vector<int>>& grid) {
        n=grid.size();
        m=grid[0].size();
        mx.assign(n,vector<ll>(m,0));
        mn.assign(n,vector<ll>(m,0));
        visited.assign(n,vector<int>(m,0));
        solution(0,0,grid);
        ll ans=mx[0][0];
        return ans<0?-1:ans%mod;
    }
};