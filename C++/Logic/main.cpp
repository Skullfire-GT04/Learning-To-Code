#include <iostream>


int main(){

    // let's talk about using conditional logic in C++ 
    // just like C, C++ uses the if, else if, and else blocks to do conditional logic (vanilla mode)


    // Like
    const char* name = "Skullfire-GT04";
    float age {-1};

    // Let's ask the user for his/her ages
    do{
    std::cout << "Enter age: ";
    std::cin >> age; // btw 'cin' stands for "console input"
    
    // let's see if the age entered is valid or not
    if(age < 0) std::cout << "Real funny bro, pls be serious." << std::endl;
    else if(age > 132) std::cout << "Yeah right, try again pls" << std::endl;
    }while(age < 0);

    if(age > 18){
        std::cout << "Welcome to the club " << name << "!" << std::endl;
    }else if(age == 18){
        std::cout << "Sorry man, rules are rules. Just wait one year broski." << std::endl;
    }
    else{
        std::cout << "Go home you baby, this ain't the place for ya." << std::endl;
    }


    // let's look at another way of doing conditional logic using the ternary (:?) operator
    // What is the ternary operator? 
    // Its basically a condensed form of if/else block

    // Here is the general format
    // cond ? if true : else

    // Like
    age < 18 ? std::cout << "Psk, you can come from the back for a peek but no touching." << std::endl : std::cout << "A word of advice, this club kind of sucks if I were you I would try the one next door." << std::endl;

    // Personally I read complex ternary conditions like so:
    /*
        condition ? if true then run this code : if not then run this code;
        Of course you can nest multiple ternary conditions, but always remember to surround each one in a set of parentheses (trust me bro)
    */


    // The next kind of conditional logical operator is the good-ol switch
    // Here is the general format
    /*
    switch(comparable){
        case test_condition1:
            .
            .
            break;
        case test_condition2:
            .
            .
            break;
        .
        .
        .
        .
        case test_conditionN:
            .
            .
            break;
        default:
            .
            .
    }

    Of course you don't need to add a break clause in the default block, since a switch basically
    works in a cascade manner. It will compare the given input to the switch() clause, to all the cases
    from top to bottom. The second it finds a matching case, it will run that particular case and if you don't
    add a break clause, then all the cases below it as well.

    Since default is traditionally put at the bottom, you don't need to add a break clause unless you put it somewhere else.
    
    */


    // Like
    

    return 0;
}