class Cashier {
public:
    int n, discount;
    int count = 0;
    vector<int> price = vector<int>(201, 0);

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for (int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double total = 0;

        for (int i = 0; i < product.size(); i++) {
            total += price[product[i]] * amount[i];
        }

        if (count == n) {
            total = total * (100 - discount) / 100.0;
            count = 0;
        }

        return total;
    }
};