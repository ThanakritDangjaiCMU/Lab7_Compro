#include<iostream>
#include<string>


using namespace std;

string Goodpass(void) {
  string pass ;
  cout << "Create a password: "; cin >> pass;
  int count = 0;
  for (int i = 0 ; i < 9 ; i++) {
    if (pass[i] == '7') {
      count++;
    }
  }
  if (count == 3) {
    return "Good password.";
  }
  else {
    return "Bad password.";
  }
}

int main(){
  cout << Goodpass();
  return 0;
}
