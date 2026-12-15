class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        int left = 0;
        int right = 9;
        int sSize = s.size();

        unordered_map<string, int> cnt;
        vector<string> answer;

        while (right < sSize)
        {
            // 현재 윈도우에 해당하는 길이 10의 문자열 추출
            string cur = s.substr(left, 10);

            // 현재 문자열의 등장 횟수 증가
            cnt[cur]++;

            // 현재 문자열이 두 번째로 등장했다면
            // 정답 배열에 추가
            if (cnt[cur] == 2)
            {
                answer.push_back(cur);
            }

            // 윈도우의 크기를 10으로 유지하면서 이동
            left++;
            right++;
        }

        return answer;
    }
};