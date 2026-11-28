//このコードは改変して使うことがある
struct UnionFind {
    vector<int> par; 
    
    UnionFind(int N) : par(N){ //最初は全てが根であるとして初期化
        for(int i = 0; i < N; i++) par[i] = i;
    }
    
    int root(int x) {
        int r = x;
        while (par[r] != r) r = par[r];

        while (par[x] != x) {
            int next = par[x];
            par[x] = r;
            x = next;
        }
        return r;
    }
    
    void unite(int x, int y) { // xとyの木を併合
        int rx = root(x); 
        int ry = root(y); 
        if (rx == ry) return; //xとyの根が同じ(=同じ木にある)時はそのまま
        else{
            par[ry] = rx;
            //xとyの根が同じでない(=同じ木にない)時：xの根rxをyの根ryにつける
        }
    }
    bool same(int x, int y) { // 2つのデータx, yが属する木が同じならtrueを返す
        int rx = root(x);
        int ry = root(y);
        return rx == ry;
    }
};