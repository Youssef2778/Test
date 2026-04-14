#include <iostream>
#include <regex>
#include <string>
using namespace std;

regex EmailFormat(R"(.+@.+\..{3})");

void check_email(string Email){
	if(!(regex_match(Email,EmailFormat))){
		throw invalid_argument("Invalid Email");
	}
}

