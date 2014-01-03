// (C) 2013 KIM Taegyoon
// Postfix Calculator

#include <iostream>
#include <sstream>
#include <cstdio>
#include <list>
#include <cstdlib>
#include <cmath>
using namespace std;

int main() {
  string line;
  list<double> stk;
  puts("minicalc (C) 2013-2014 KIM Taegyoon");
  puts("+ - * / sqrt ^ c");
  while (printf("> "), getline(cin, line)) {
    stringstream ss(line);
    string tok;
    while (getline(ss, tok, ' ')) {
      if (tok.size() == 0) continue;
      if (isdigit(tok[0])) {
	stk.push_back(atof(tok.c_str()));
      } else if (tok == "+") {
	double a2 = stk.back(); stk.pop_back();
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(a1 + a2);
      } else if (tok == "-") {
	double a2 = stk.back(); stk.pop_back();
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(a1 - a2);
      } else if (tok == "*") {
	double a2 = stk.back(); stk.pop_back();
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(a1 * a2);
      } else if (tok == "/") {
	double a2 = stk.back(); stk.pop_back();
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(a1 / a2);
      } else if (tok == "sqrt") {
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(sqrt(a1));
      } else if (tok == "^") {
	double a2 = stk.back(); stk.pop_back();
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(pow(a1, a2));
      } else if (tok == "c") {
	stk.clear();
      }
    }
    list<double>::iterator iter = stk.begin();
    for(; iter!=stk.end(); iter++) {
      cout << *iter << " ";
    }
    cout << endl;
  }
}
