struct TopK {
    ll K;
    ll sum = 0;
    multiset<ll> upper, lower;

    TopK(ll k) : K(k) {}

    void insert(ll x){
        upper.insert(x);
        sum += x;

        if ((ll)upper.size() > K){
            auto it = upper.begin();
            lower.insert(*it);
            sum -= *it;
            upper.erase(it);
        }
    }

    void erase(ll x){
        auto it = upper.find(x);

        if (it != upper.end()){
            sum -= x;
            upper.erase(it);

            if (!lower.empty()){
                auto jt = prev(lower.end());
                upper.insert(*jt);
                sum += *jt;
                lower.erase(jt);
            }
        }
        else {
            auto jt = lower.find(x);
            if (jt != lower.end()) lower.erase(jt);
        }
    }

    ll get(){
        return sum;
    }
};

/*
TopK st(x);で初期化(xは上位x個の和を取る)
insertで値を突っ込む
eraseで値を削除
getで上位x個の和が出てくる
*/