#include <iostream>
using namespace std;

class Product {
private:
    int price;

public:
    explicit Product(int initialPrice) {
        price = initialPrice;
    }

    int GetPrice() const {
        return price;
    }
};

class IProductValidator {
public:
    // = 0 означает, что своё правило проверки должен задать класс-наследник.
    virtual bool IsValid(const Product& product) const = 0;
};

class DefaultValidator : public IProductValidator {
public:
    bool IsValid(const Product& product) const override {
        return product.GetPrice() > 0;
    }
};

class CustomerServiceValidator : public IProductValidator {
public:
    bool IsValid(const Product& product) const override {
        return product.GetPrice() > 100000;
    }
};

// Сюда можно передать любой валидатор, у которого есть метод из интерфейса.
void PrintResult(const Product& product, const IProductValidator& validator) {
    if (validator.IsValid(product)) {
        cout << "valid";
    } else {
        cout << "invalid";
    }
}

int main() {
    DefaultValidator standard;
    CustomerServiceValidator customerService;
    const int prices[] = {-1, 0, 1, 100000, 100001};

    // На каждом шаге берём следующую цену и проверяем товар по обоим правилам.
    for (int price : prices) {
        Product product(price);

        cout << price << " | default: ";
        PrintResult(product, standard);

        cout << " | customer service: ";
        PrintResult(product, customerService);
        cout << '\n';
    }
}
