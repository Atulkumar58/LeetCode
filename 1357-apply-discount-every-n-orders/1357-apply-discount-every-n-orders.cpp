class Cashier {
public:
    unordered_map<int, int> mp;
    int n;
    int discount;
    int count;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for(int i=0; i<products.size(); i++){
            mp[products[i]]= prices[i];
        }
        count = 0;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double sum=0;
        int size= product.size();
        for(int i=0; i<size; i++){
            sum += (amount[i]* mp[product[i]]);
        }
        if(count % n == 0){
            sum= sum*(100-discount)/100;
        }
        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */