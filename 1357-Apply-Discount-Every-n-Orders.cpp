class Cashier {
public:
    int idx, n, discount;
    unordered_map<int, int> productPriceMap;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->idx = 0;
        this->n = n;
        this->discount = discount;
        for(int i=0;i<products.size();i++){
            productPriceMap[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        this->idx++;
        int sz = product.size();
        double total = 0;
        for(int i=0;i<sz;i++){
            total += amount[i]*this->productPriceMap[product[i]];
        }
        if(this->idx==n){
            this->idx = 0;
            total = (double)total*((100-this->discount)/100.0);
        }
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */