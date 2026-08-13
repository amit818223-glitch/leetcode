class Solution {
public:

    struct Node {
        int left;
        int right;
        int best;
        int pref;
        int suff;
        char lc;
        char rc;
    };

    vector<Node> tree;
    string s;

    Node merge(Node a, Node b) {
        Node res;

        res.left = a.left;
        res.right = b.right;
        res.lc = a.lc;
        res.rc = b.rc;

        res.pref = a.pref;
        res.suff = b.suff;
        res.best = max(a.best, b.best);

        if(a.rc == b.lc) {
            res.best = max(res.best, a.suff + b.pref);

            if(a.pref == a.right - a.left + 1)
                res.pref = a.pref + b.pref;

            if(b.suff == b.right - b.left + 1)
                res.suff = b.suff + a.suff;
        }

        return res;
    }

    void build(int node, int l, int r) {
        if(l == r) {
            tree[node] = {l, r, 1, 1, 1, s[l], s[l]};
            return;
        }

        int mid = (l + r) / 2;

        build(2 * node, l, mid);
        build(2 * node + 1, mid + 1, r);

        tree[node] = merge(tree[2 * node], tree[2 * node + 1]);
    }

    void update(int node, int l, int r, int idx) {
        if(l == r) {
            tree[node] = {l, r, 1, 1, 1, s[l], s[l]};
            return;
        }

        int mid = (l + r) / 2;

        if(idx <= mid)
            update(2 * node, l, mid, idx);
        else
            update(2 * node + 1, mid + 1, r, idx);

        tree[node] = merge(tree[2 * node], tree[2 * node + 1]);
    }

    vector<int> longestRepeating(string str, string queryCharacters,
                                 vector<int>& queryIndices) {

        s = str;
        int n = s.size();

        tree.resize(4 * n);

        build(1, 0, n - 1);

        vector<int> ans;

        for(int i = 0; i < queryIndices.size(); i++) {

            int idx = queryIndices[i];

            s[idx] = queryCharacters[i];

            update(1, 0, n - 1, idx);

            ans.push_back(tree[1].best);
        }

        return ans;
    }
};