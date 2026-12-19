class Solution {
public:

    int n,m;
    vector<vector<int>>score;
    vector<int>visited;

    int solution(int student){
        if(student==n) return 0;

        int maxi=0;
        for(int mentor=0;mentor<n;mentor++){
            if(visited[mentor]) continue;
            visited[mentor]=1;
            maxi=max(maxi,score[student][mentor]+solution(student+1));
            visited[mentor]=0;
        }
        return maxi;
    }

    int maxCompatibilitySum(vector<vector<int>>& students, vector<vector<int>>& mentors) {
        n=students.size();
        m=students[0].size();
        score.assign(n,vector<int>(n,0));
        visited.assign(n,0);

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                for(int k=0;k<m;k++){
                    if(students[i][k]==mentors[j][k]) score[i][j]++;
                }
            }
        }
        return solution(0);
    }
};