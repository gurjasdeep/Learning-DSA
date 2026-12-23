#include <iostream>
#include <vector>
 using namespace std;


int main(){
	// initialise an empty vector
	vector<int> vec1;

	// initialise a vector with some values already
	vector<int> vec2 = {2, 3}; // the '=' is optional btw

	// initialise a vector of length 3 and values 10 already filled. if the second value isnt provided, initial value is 0.
	vector<int> vec3(3, 10);

	// initialise from a array
	int arr[] = {1, 3, 5, 7};
	vector<int> vec4(begin(arr), end(arr));


	// intialise from another vector or stl object
	vector<int> vec5(vec4);
	vector<int> vec7(vec5.begin(), vec5.end());

	// 2d vector with predetermined default values:
	vector<vector<int>> vec8(3, vector<int>(3, 0));


	// append an item to last
	vec1.push_back(1);
	vec1.push_back(2);
	vec1.push_back(3);
	
	// delete last item in the vector
	vec1.pop_back();
	
	// size() - gives nmber of elements in the vector:
	cout << "size (number of items in it): "<< vec1.size() << "\n";

	// capacity() - grows in powers of 2: 1, 2, 4, 8, 16.
	cout << "capacity (how many int sizes allocated already): " << vec1.capacity() << "\n";

	cout << vec3.size() << '\n';

	// emplace_back: constructs objects directly in the memory location of vector, instead of copying the object from some other place
	// if the vector contains struct or class, you can direcly pass arguments of the constructe in emplace back
	// example: vec.emplace_back("Charlie", 34);
	// for a vector of struct that has a string and int data in it.
	
	// for primitive datatypes, there is no difference, as well as for passing already contructed variables.
	// but when conversions from literals to a data type for example c style string literals to std::string, emplace_back is better !
	vec2.emplace_back(5);


	// .at(index) gets item at index
	cout << vec2.at(2) << '\n';

	// can also just use vec[idx]
	cout << vec2[0] << '\n';
	
	// front() and back()
	cout << vec1.front() << '\n';
	cout << vec1.back() << '\n';

	// now for costly functions, O(n)
	
	// erase takes atmost 2 iterators, start and end, end is exclusive
	vec1.erase(vec1.begin() + 0, vec1.begin()+2);
	// if end is not given, only deletes the one passed at start
	
	// insert
	vec1.insert(vec1.begin()+0, 100);
	// all elements after the index passed are pushed to the right
	

	// clear - deletes all elements, size() becomes zero but the capacity remains same.
	vec1.clear();

	// empty: gives true if size is zero or basically vector is empty;
	cout << vec1.empty() << '\n';

	// vec1.swap(vec2) swaps values of vectors in O(1)


	// Iterators: vec.begin() points to index 0, and 
	// vec.end() POINTS TO pOSITION AFTER THE LAST INDEX, AT N not N-1
	
	// vec.rbegin() POINTS to last index, and vec.rend() POINTS TO POSITION BEHIND first index (0).
	// to access value from iterator, dereference it, like pointers, *(vec.begin()+n)


	return 0;
 }
