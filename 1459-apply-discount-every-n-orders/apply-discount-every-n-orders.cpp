class Cashier {
    int n, discount, i = 1;
    unordered_map<int,int>prodP;


public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        unordered_map<int,int>prodP;

        this->n = n;
        this->discount = discount;

        int len = products.size();
        for(int i = 0; i < len; i++){
            prodP[products[i]] = prices[i];
        }
        
        this->prodP = prodP;
    }
    
    double getBill(vector<int> product, vector<int> amount) {

        double price = 0;
        int len = product.size();
        for(int i = 0; i < len; i++){
            price += (prodP[product[i]] * amount[i]);
        }

        if(this->i == n){
            price = price * ((100.0 - discount) / 100.0);
            this->i = 1;
        }else{
            this->i++;
        }

        return price;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */