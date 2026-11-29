#include <iostream>
using namespace std;

class baseClass {
  public:
    void setNumber( int x, int y);
    void show();
  private:
    int num1;
    int num2;
};

void baseClass::setNumber(int x, int y){
  num1 = x;
  num2 = y;
}

void baseClass::show() {
  cout << "num1: " << num1 << ", num2: " << num2 << endl;
}

class derivedClass : public baseClass{
  private:
    int derivedNum;
  public:
    derivedClass(int number);
    void showDerivedNum();
};

derivedClass::derivedClass(int number){
  derivedNum = number;
}

void derivedClass::showDerivedNum(){
  cout << "derivedNum = " << derivedNum << endl;
}

int main() {
  derivedClass derivedObj(100);
  cout << "Access to baseClass members : \n";
  derivedObj.setNumber(200, 300); 

  derivedObj.show();
  cout << "\nUser the derivedClass member: \n";
  derivedObj.showDerivedNum();

  cin.get();
  return 0;
}
