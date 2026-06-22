#include <iostream>
#include <ROOT/RDataFrame.hxx>
	
int main() {
	ROOT::RDataFrame rdf{ 10 };
	std::cout << rdf.Describe();
}
