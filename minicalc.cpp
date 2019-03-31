// (C) 2013-2019 KIM Taegyoon
// Postfix Calculator

#include <iostream>
#include <sstream>
#include <cstdio>
#include <list>
#include <cstdlib>
#include <cmath>
using namespace std;

list<double> stk;

bool num_op_ok(size_t n) {
	if (stk.size() < n) {
		printf("Not enough operands. Required: %d. Given: %d.\n", n, stk.size());
		return false;
	}
	return true;
}

int main() {
	string line;	
	puts("minicalc: A Postfix Calculator\n(C) 2013-2019 KIM Taegyoon (https://bitbucket.org/ktg/minicalc)");
	puts("+ - * / sqrt ^");
	while (true) {
		printf("> ");
		if (!stk.empty()) {
			double r = stk.back();
			printf("%.16g ", r);
			stk.clear();
			stk.push_back(r);
		}
		if (!getline(cin, line)) break;
		stringstream ss(line);
		string tok;
		while (getline(ss, tok, ' ')) {
			if (tok.size() == 0) continue;
			if (isdigit(tok[0]) || (tok.length() >= 2 && tok[0] == '-')) {
				stk.push_back(atof(tok.c_str()));
			} else if (tok == "+") {
				if (!num_op_ok(2)) break;
				double a2 = stk.back(); stk.pop_back();
				double a1 = stk.back(); stk.pop_back();
				stk.push_back(a1 + a2);
			} else if (tok == "-") {
				if (!num_op_ok(2)) break;
				double a2 = stk.back(); stk.pop_back();
				double a1 = stk.back(); stk.pop_back();
				stk.push_back(a1 - a2);
			} else if (tok == "*") {
				if (!num_op_ok(2)) break;
				double a2 = stk.back(); stk.pop_back();
				double a1 = stk.back(); stk.pop_back();
				stk.push_back(a1 * a2);
			} else if (tok == "/") {
				if (!num_op_ok(2)) break;
				double a2 = stk.back(); stk.pop_back();
				double a1 = stk.back(); stk.pop_back();
				stk.push_back(a1 / a2);
			} else if (tok == "sqrt") {
				if (!num_op_ok(1)) break;
				double a1 = stk.back(); stk.pop_back();
				stk.push_back(sqrt(a1));
			} else if (tok == "^") {
				if (!num_op_ok(2)) break;
				double a2 = stk.back(); stk.pop_back();
				double a1 = stk.back(); stk.pop_back();
				stk.push_back(pow(a1, a2));
			}
		}
	}
}
