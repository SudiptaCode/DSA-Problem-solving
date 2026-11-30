class Cashier {
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->customerCount = 0;
        price.assign(201, 0);
        for (int i = 0; i < products.size(); ++i) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(const vector<int>& product, const vector<int>& amount) {
        double total = 0;
        for (int i = 0; i < product.size(); ++i) {
            total += static_cast<double>(price[product[i]]) * amount[i];
        }
        if (++customerCount % n == 0) {
            total *= (100 - discount) / 100.0;
        }
        return total;
    }

private:
    int n, discount, customerCount;
    vector<int> price;
};