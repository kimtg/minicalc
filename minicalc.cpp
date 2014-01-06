// (C) 2013 KIM Taegyoon
// Postfix Calculator

#include <iostream>
#include <sstream>
#include <cstdio>
#include <list>
#include <cstdlib>
#include <cmath>
using namespace std;

void err_neo() {
  puts("Not enough operands.");
}
#define CHECK_NUM_OP(n) if (stk.size() < n) {printf("Not enough operands. Required: %d. Given: %d.\n", n, stk.size()); break;}

int main() {
  string line;
  list<double> stk;
  puts("minicalc (C) 2013-2014 KIM Taegyoon (https://bitbucket.org/ktg/minicalc)");
  puts("+ - * / sqrt ^");
  while (printf("> "), getline(cin, line)) {
    stringstream ss(line);
    string tok;
    while (getline(ss, tok, ' ')) {
      if (tok.size() == 0) continue;
      if (isdigit(tok[0])) {
	stk.push_back(atof(tok.c_str()));
      } else if (tok == "+") {
	CHECK_NUM_OP(2)
	double a2 = stk.back(); stk.pop_back();
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(a1 + a2);
      } else if (tok == "-") {
	CHECK_NUM_OP(2)
	double a2 = stk.back(); stk.pop_back();
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(a1 - a2);
      } else if (tok == "*") {
	CHECK_NUM_OP(2)
	double a2 = stk.back(); stk.pop_back();
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(a1 * a2);
      } else if (tok == "/") {
	CHECK_NUM_OP(2)
	double a2 = stk.back(); stk.pop_back();
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(a1 / a2);
      } else if (tok == "sqrt") {
	CHECK_NUM_OP(1)
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(sqrt(a1));
      } else if (tok == "^") {
	CHECK_NUM_OP(2)
	double a2 = stk.back(); stk.pop_back();
	double a1 = stk.back(); stk.pop_back();
	stk.push_back(pow(a1, a2));
      }
      list<double>::iterator i = stk.begin();
      for(; i!=stk.end(); i++) {
	printf("%.16g ", *i);	
      }
      puts("");
    }
    stk.clear();
  }
}
