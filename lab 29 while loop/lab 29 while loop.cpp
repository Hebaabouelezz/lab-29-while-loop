
#include <iostream>
using namespace std;
int main()
{
	int num,op=0;
	int i = 1;
	cout << "enter a num";
	cin >> num;
	while (i <= num) {
		int j = 1;
		while (j <= i) {
			op = 1 - op;
			cout << op ;
			j++;
		}
		cout << endl;
		i++;
	}
	return 0;
   

}
