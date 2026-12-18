class Solution {
int sSize;
int dSize;
bool visited[301]={};
string inputS;
vector<string> inputDict;
bool dfs(int cnt)
{
    if(cnt==sSize)
    {
        return true;
    }
    if(visited[cnt]) return false;

    for(int i=0;i<dSize;i++)
    {
        // if(!visited[cnt])
        // {
        //     visited[cnt]=true;
        //     dfs(cnt+1);
        //     visited[cnt]=false;
        // }
        int len=inputDict[i].size();

        if(cnt+len>sSize)
        {
            continue;
        }

        if(inputS.substr(cnt,len)==inputDict[i])
        {
            if(dfs(cnt+len))
            {
                return true;
            }
        }

    }
    visited[cnt]=true;
    return false;
}
public:
    bool wordBreak(string s, vector<string>& wordDict) {
    sSize=s.size();
    dSize=wordDict.size();
    inputDict=wordDict;
    inputS=s;
    return dfs(0);

    }
};
