
class Cashier {
public:
    int n;
    int discount;
    int customerCount;

    unordered_map<int, int> priceMap;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {

        this->n = n;
        this->discount = discount;

        customerCount = 0;

   
        for (int i = 0; i < products.size(); i++) {
            priceMap[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {

        customerCount++;

        double total = 0;

   
        for (int i = 0; i < product.size(); i++) {

            int id = product[i];
            int quantity = amount[i];

            total += priceMap[id] * quantity;
        }

       
        if (customerCount % n == 0) {

            total = total * (100 - discount) / 100.0;
        }

        return total;
    }
};


/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */