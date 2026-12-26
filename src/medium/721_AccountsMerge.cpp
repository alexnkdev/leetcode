class Solution {
  private:
    class DSU {
      vector<int> sz;
      vector<int> p;
      public:
      DSU(int n):
        sz(n, 1),
        p(n)
      {
        iota(p.begin(), p.end(), 0);
      }

      int find(int x) {
        if (x != p[x]) {
          p[x] = find(p[x]);
        }
        return p[x];
      }

      bool join(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) {
          return false;
        }
        if (sz[a] < sz[b]) {
          swap(a, b);
        }
        sz[a] += sz[b];
        p[b] = a;
        return true;
      }
    };
  public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accs) {
      unordered_map<string, int> emailRank;
      int sz = 0;
      for (vector<string>& acc : accs) {
        for (int i = 1; i < acc.size(); i++) {
          string& email = acc[i];
          if (!emailRank.contains(email)) {
            emailRank[email] = sz++;
          }
        }
      }
      DSU dsu(sz);

      unordered_map<string, string> emailToName;
      for (vector<string>& account : accs) {
        int g = dsu.find(emailRank[account[1]]);
        emailToName[account[1]] = account[0];
        for (int i = 2; i < account.size(); i++) {
          int g1 = dsu.find(emailRank[account[i]]);
          dsu.join(g, g1);
          emailToName[account[i]] = account[0];
        }
      }
      
      unordered_map<int, vector<string>> groups;
      for (auto& [email, rank] : emailRank) {
        groups[dsu.find(rank)].push_back(email);
      }

      vector<vector<string>> ret;
      for (auto& [group, groupEmails] : groups) {
        sort(groupEmails.begin(), groupEmails.end());

        vector<string> row;
        row.push_back(emailToName[groupEmails[0]]);
        for (string& email : groupEmails) {
          row.push_back(email);
        }
        ret.push_back(row);
      }
      return ret;
    }
};
