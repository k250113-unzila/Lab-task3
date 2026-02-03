#include<iostream> 
using namespace std;
class book{
	string title;
	string Author;
	double price;
  public:
  	book(){
  		cout<<"untitiled anoynoumous and free"<<endl;
  		
	  }
	  book(string t,string authr, double pr){
	  	title=t;
	  	Author=authr;
	  	price=pr;
	  	cout<<"the book name is:"<<title<<endl;
	  	cout<<"the Author name is:"<<Author<<endl;
	  	cout<<"the book price is:"<<price<<endl;
	  }
};
 
int main(){
  book B;
  book B1();
  book B2("ikigai","denail",1000);
   
return 0;
}
