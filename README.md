# ShoppingCart
USES--->
This is my small prectice on oop. where i was implimenting a small shopping cart for amazon and flipcart like compenies. 
what it will do :-> I have used a vector for add multiple obj(electronics,clothes,food) from market in my cart.// instead of vector we can use unordered map also it is more efficien to store things but may be my costumer want to buy multiple same item then he can. Buthere id of item will much uniqe for them also.
Working---->
maine major 5 classes banayi hai
                    product   
                /        |    \
               /         |      \
              /          |        \
        electronics    cloths    food

and another importent class is ShoppingCart. it is a very imp class for total hisab rakhane ke liye.

product:->
this is an abstrect class 
electronics :-> child of product
cloths...
food....
IMP things hai ki maine product hash and product equality name ki two struct (outside the product class banayi hai) taki product class main koi ambiguity na aa jaye ye dono  classes specially only for unordered map ke liye uski hasing ko barkarar rakhane ke liye banayi gyi hai.
humne custum comperator use kiye hai (as a functor). most of the comparisions are based on id similiarity becase every product has diffrent id for him self.
