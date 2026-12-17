#include<iostream>
using namespace std;

char before(char x){
	int y = x;
	if(y>=65 && y<=90){
		if(y==65){
			x = 'Z';
			return x;
		}else x = y-1;
		return x;
	}else  x = '0';
	return x;
}	

int main(){
	//Test Case
	cout << before('A') << "\n";
	cout << before('B') << "\n";
	cout << before('P') << "\n";
	cout << before('T') << "\n";
	cout << before('Z') << "\n";
	cout << before('a') << "\n";
	cout << before('0') << "\n";
	cout << before('c') << "\n";
	return 0;
}
