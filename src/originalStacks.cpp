//Copyright 2023, Bradley Peterson, Weber State University, All rights reserved.
#include <iostream>
#include <string>
#include <cstdio>
#include <stdexcept>

using std::cout;
using std::cin;
using std::cerr;
using std::endl;
using std::string;
using std::out_of_range;

//These two base classes help the assignment compile and run without any changes.  
//Dot not modify these.  You will instead override the methods in the derived classes below.
template <typename T>
class BaseStack {
public:
  BaseStack() {}                                   // These methods just contain filler code to help the code compile on the initial run. 
  BaseStack(const unsigned int size) {}            // In the derived classes below, you will be overriding these with your own versions. 
  BaseStack(const BaseStack& objToClone) = delete;          // Disables copy constructor
  BaseStack operator=(const BaseStack& objToClone) = delete; // Disables copy assignment
  unsigned int size() const { return 0; }                   // This method will be overriden in the derived class
  void push(const T& item) {}                               // This method will be overriden in the derived class
  T top() const { T temp{}; return temp; }                  // This method will be overriden in the derived class
  void pop() { }                                            // This method will be overriden in the derived class
  void popThirdFromTop() { }                                // This method will be overriden in the derived class
  void pushTwoUnderTop(const T& item) { }                   // This method will be overriden in the derived class
  T topThirdFromTop() const { T temp{}; return temp; }      // This method will be overriden in the derived class

protected:
  T* arr{ nullptr };
};

//**********************************
//Write your code below here
//**********************************
template <typename T>
class StackForCS2420 : public BaseStack<T> {
public:
  StackForCS2420(const unsigned int capacity);
  // TODO: Put your destructor and other methods here


private:
  // TODO: Put your two data members here (the arr is in the base class)

};

template <typename T>
StackForCS2420<T>::StackForCS2420(const unsigned int capacity) {
  // TODO: Write this
}

//TODO: Write all other methods

//**********************************
//Write your code above here
//**********************************
