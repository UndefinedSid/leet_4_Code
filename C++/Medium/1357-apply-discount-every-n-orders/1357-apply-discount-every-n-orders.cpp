class Cashier {
public:
    unordered_map<int,int> mp;
    int cnt=0;
    int n,discount;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        for(int i=0;i<products.size();i++){
            mp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0;
        cnt++;

        for(int i=0;i<product.size();i++){
            bill += mp[product[i]] * amount[i];
        }

        if(cnt % n == 0){
            return bill * ((100 - discount) / 100.0);
        }else
            return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */