//SCC,縮約,やりかた
for (int i = 1; i <= N; i++) cin >> A[i];
    vector<pair<ll,ll>> E(M);
    atcoder::scc_graph G(N);
    rep(i,M){
        ll u,v;
        cin >> u >> v;
        E[i] = {u - 1,v - 1};
        G.add_edge(u - 1,v - 1);
    }
    auto scc = G.scc();
    vector<ll> component(N,-1);
    vector<bool> has_out(scc.size(),false);
    rep(i,scc.size()){
        rep(j,scc[i].size()){
            component[scc[i][j]] = i;
        }
    }
    rep(i,M){
        if (component[E[i].first] != component[E[i].second]){
            has_out[component[E[i].first]] = true;
        }
    }   