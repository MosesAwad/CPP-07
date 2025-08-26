
#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <cstddef>
#include <exception>

/*
	Extra info:

	Subject pdf asks "creates an array of n elements initialized by default" 
	for the constructor that takes an unsigned int n as a parameter. Then 
	they provide the following tip:
		 Try to compile int * a = new int(); then display *a
	What they are trying to say is that for instance saying
	int* a = new int() is different from saying int* a = new int(0). 
	The first one gives an uninitialized value while the second gives a 
	value of 0 stored at the address to which a is pointing to. But, since 
	we are working with arrays, whenever we say:
	this->array = new T[n] ; the subscript operator is letting the system  
	know that we are asking for an array of size n. So, with this syntax, when 
	we ask the system to allocate memory for an array, it automatically initializes 
	the elements of the array to default values. But if we are not working with 
	arrays as previously demonstrated, then we need to explicitly initialize the 
	values in between parenthesis after they keyword new.
*/

template<typename T>
class Array
{
	private:
		T*		array;
		size_t	array_size;
	public:
		class OutOfBoundsException;

		Array() : array(new T[0]), array_size(0) {}

		Array(unsigned int n) : array(new T[n]), array_size(n) {}

		Array(const Array& other) : array(new T[other.size()]), 
										array_size(other.size()) {
			for (size_t i = 0; i < this->size(); i++) {
				this->array[i] = other.array[i];
			}
		}

		Array& 	operator=(const Array& other) {
			if (this != &other) 
			{
				delete[] this->array;

				this->array = new T[other.size()];
				this->array_size = other.array_size;

				for (size_t i = 0; i < this->size(); i++) {
					this->array[i] = other.array[i];
				}
			}
			return (*this);
		}

		const T& 		operator[](size_t index) const {
			if (index >= array_size)
				throw (Array<T>::OutOfBoundsException());
			return (this->array[index]);
		}
		T& 		operator[](size_t index) {
			if (index >= array_size)
				throw (Array<T>::OutOfBoundsException());
			return (this->array[index]);
		}

		size_t	size() const {
			return (this->array_size);
		}

		~Array() {
			delete[] (this->array);
		}
};

template<typename T>
class Array<T>::OutOfBoundsException : public std::exception
{
	public:
		const char* what() const throw() { 
			return ("index out of bounds");
		}
};

#endif