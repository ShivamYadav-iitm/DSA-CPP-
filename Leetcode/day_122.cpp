#include <vector>
#include <unordered_map>

using namespace std;

class Cashier {
private:
    int n;
    int discount;
    int count;
    unordered_map<int, int> price_map;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->count = 0;
        for (int i = 0; i < products.size(); ++i) {
            price_map[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double total = 0.0;
        
        for (int i = 0; i < product.size(); ++i) {
            total += (double)price_map[product[i]] * amount[i];
        }
        
        if (count % n == 0) {
            total *= (100.0 - discount) / 100.0;
        }
        
        return total;
    }
}; 