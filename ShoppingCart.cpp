#include "ShoppingCart.h"

double product::getPrice() const{
    return price;
}

string product::getName() const{
    return name;
}

int product::getID() const{
    return ID;
}

double product::getDiscount() const{
    return discount;
}

void product::display() const{
    cout<<ID<<" "<<name<<" "<<price<<" "<<discount<<" ";
}

ostream& operator<<(ostream& out,const product&other){
    out<<other.getID()<<other.getName()<<other.getPrice()<<other.getDiscount()<<endl;
    return out;
}

double Electronics::calculateDiscount(shared_ptr<product>&p) const{
    return p->getPrice() - p->getPrice()*p->getDiscount()/100;
}

double Clothing::calculateDiscount(shared_ptr<product>&p) const{
    return p->getPrice() - p->getPrice()*p->getDiscount()/100;
}

double Food::calculateDiscount(shared_ptr<product>&p) const{
    return p->getPrice() - p->getPrice()*p->getDiscount()/100;
}

void shoppingCart::addProduct(shared_ptr<product>&p){
    cart.push_back(p);
}
void shoppingCart::sortByPrice(){
    sort(cart.begin(),cart.end(),compareByPrice());/*yahan compareByPrice ak structure hai
     jo product ka function nahi hai isliye maine iske aage () lagaya hai nahi to () nahi lagana padta*/
}
double shoppingCart::totalPrice() const{
    double totalPrice=0;
    for(auto u: cart){
        totalPrice+=u->getPrice();
    }

    return totalPrice;
}
void shoppingCart::displayCart() const{
    for(auto v: cart){
        v->display();
        cout<<endl;
    }
}
void shoppingCart::removeProductById(int id){
    for(auto v: cart){
        if(v->getID() == id){
            remove(cart.begin(),cart.end(),v);
        }
    }
}