#include <iostream>
#include <stdexcept>
#include <exception>
#include <map>
#include <utility>

// We'll take an example of bank balance to demonstrate this.



class InsufficientMoney : public std::exception {
public:
    const char* what() const noexcept override{
        return "You don't have enough money man";
    }
};

class Broke : public std::exception{
public:
    const char* what() const noexcept override{
        return "You got 0 balance in your account";
    }

};

class AccountNotFound : public std::exception{
public:
    const char* what() const noexcept override{
        return "This account doesn't exist";
    }
};


class Bank{


std::map<std::pair<std::string, std::string>, int> accounts;

public:


// constructors
Bank(std::pair<std::string, std::string> account, int balance){
    this->accounts[account] = balance;
}

// update bal

void withdraw(std::pair<std::string, std::string> account, int money){
    
    if(accounts.count(account)){

        if(accounts[account] == 0){
            throw Broke{};
        }

        else if(accounts[account] < money){
            throw InsufficientMoney{};
        }

        std::cout << "Withdrawl successful!\n";
        accounts[account]-= money;
        std::cout << "Updated Bal: " << accounts[account];
        return;
    }
    
    throw AccountNotFound();

}

void deposit(std::pair<std::string, std::string> account, int money){
    if(accounts.count(account)){
    accounts[account]+= money;
    }
    else{
        std::cout << "Invalid user\n";
    }
}

void CreateAccount(std::pair<std::string, std::string> account, int money){
    if(!accounts.count(account)){
        accounts[account] = money;
        return;
    }
    accounts[account]+= money;
}

void CheckBalance(std::pair<std::string, std::string> account, int money){

    if(accounts.count(account) == 1){
        std::cout << accounts[account] << "\n";
    }
    else{
        std::cout << "Account doesn't exist\n";
    }

}



};


int main(){

    Bank WorldBank({"Astra", "ninjabot656"}, 10000);

    WorldBank.withdraw({"Astra", "ninjabot656"}, 2000);



}