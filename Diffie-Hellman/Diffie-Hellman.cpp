// Diffie-Hellman.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
#include "main.h"

int main()
{
    //std::cout << "Hello World!\n";
    int prime, G, secretKeyA, secretKeyB;
    cout << "Enter public Key P And G :- ";
    cin >> prime >> G;
    cout << "enter Secret A :- ";
    cin >> secretKeyA;
    Deff Alice(prime, G, secretKeyA);
    long X= Alice.generateKey(Alice.getG(),Alice.getChoosenKey(),Alice.getPrime());
    cout << "Alice Generated key " << X<<"\n";
    cout<< "Enter Secret B :- ";
    cin >> secretKeyB;
    Deff Bob(prime, G, secretKeyB);
    long Y = Bob.generateKey(Bob.getG(),Bob.getChoosenKey(),Bob.getPrime());
    cout << "bob Genrated Key :- " << Y << "\n";
    cout << "Exchange Generated key Alice <--> Bob" << "\n";
    long ka =Alice.generateKey(Y, Alice.getChoosenKey(), Alice.getPrime());
    long kb= Bob.generateKey(X, Bob.getChoosenKey(), Bob.getPrime());
    cout << "Secret key for Alice is :- " << ka << "\n";
    cout << "Secret key for Bob is :- " << kb << "\n";
}

