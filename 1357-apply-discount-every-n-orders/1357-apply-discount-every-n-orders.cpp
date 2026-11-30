class Cashier {
    int n;
    int discount;
    int count;
    unordered_map<int, int> mp;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        count = 0;
        for(int i =0;i < products.size(); i++){
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double total = 0;
        count++;
        for(int i = 0; i< product.size(); i++){
            total += ((double)amount[i] * mp[product[i]]);
        }
        if(count == n){
            total = total * (100.0 - discount) / 100.0;
            count = 0;
        }
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */