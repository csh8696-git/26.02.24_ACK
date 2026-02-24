#include <string>
#include <vector>
#include <unordered_map>

using namespace std;

vector<string> solution(vector<string> players, vector<string> callings) {
    vector<string> answer(players.size());
	unordered_map<string, int> playerIndex;
    vector<int> rank(players.size(), 0);
    for (int i = 0; i < players.size(); i++)
    {
		playerIndex[players[i]] = i;
        rank[i] = i;
    }
    for (const string& calling : callings)
    {
        int currentindex = playerIndex[calling];
		int previousindex = currentindex - 1;
        swap(playerIndex[calling], playerIndex[players[rank[previousindex]]]);
        swap(rank[currentindex], rank[previousindex]);
    }
    for (int i = 0; i < players.size(); i++)
    {
        answer[i] = players[rank[i]];
    }
    return answer;
}