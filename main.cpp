#include <iostream>
#include <string>
#include <stdexcept>
#include "utils.hpp"

using namespace std;

int main()
{
	string Email;
	bool Continue;

	while(true){
		try{
			cout << "Enter Email" << endl;
			cin >> Email;
			check_email(Email);
			break;
		}
		catch(const exception& e){
			cout << "Error: " << e.what() << endl;
		}
	}

}
