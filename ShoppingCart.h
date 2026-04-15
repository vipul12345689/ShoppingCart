#ifndef SHOPPINGCART_H
#define SHOPPINGCART_H

#include <iostream>
#include <vector>
#include <memory>
#include <algorithm>
#include <unordered_set>
using namespace std;

class product {
    private:
        int ID;
        string name;
        double price;
        double discount;
    public:
        product();
        product(int Id,string name,double price,double discount):ID{Id},name{name},price{price},discount{discount}{}
        double getPrice() const;
        string getName() const;
        int getID() const;
        double getDiscount() const;

        virtual double calculateDiscount(shared_ptr<product>&p) const =0;
        virtual void display() const;

        friend ostream& operator<<(const ostream& out,const product&other);
};

class Electronics : public product {
    public:
        Electronics(int ID,string name,double price,double discount):product(ID,name,price,discount){};
        //here i were calling product instructor explicitly because i can n0t access the private element of base class.
        double calculateDiscount(shared_ptr<product>&p) const override;
};

class Clothing : public product {
    public:
        Clothing(int ID,string name,double price,double discount):product(ID,name,price,discount){};
        double calculateDiscount(shared_ptr<product>&p) const override;
};

class Food : public product {
    public:
        Food(int ID,string name,double price,double discount):product(ID,name,price,discount){};
        double calculateDiscount(shared_ptr<product>&p) const override;
};

/*why cart-> To store multiple product in your container.
what is shared_ptr this is a pointer jo multiple pointers ko product ka address de deta hai*/

class shoppingCart{
    unordered_set<shared_ptr<product>,productHash,productEqual>optimizedCart;
    vector<shared_ptr<product>>cart;
    public:
        void addProduct(shared_ptr<product>&p);
        void sortByPrice();
        double totalPrice() const;
        void displayCart() const;
        void removeProductById(int id);
};

// some custum comperator , equality checking and hasing based on price 
struct compareByPrice{
    bool operator()(const shared_ptr<product>&a,const shared_ptr<product>&b){
        return a->getPrice() < b->getPrice();
    }
};

struct productHash{
    size_t operator()(shared_ptr<product>&p){
        return hash<int>()(p->getID());
    }
};

struct productEqual{
    bool operator()(const shared_ptr<product>&a,const shared_ptr<product>&b){
        return a->getID() == b->getID();
    }
};

#endif