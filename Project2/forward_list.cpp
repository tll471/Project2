#include <iostream>
using namespace std;

template <class T>
struct Element
{
	T data;
	Element<T>* Next;
};
template <class T>
class List
{
	Element<T>* Head;
	Element<T>* Tail;
	int Count;

public:
	List();
	~List();

	void Add(T data);
	void Del();
	void DelAll();
	void Print();

	int GetCount();
	void Insert(T data, int position);
	void Remove(int position);
	void Find(T value);
};
template <class T>
List<T>::List()
{
	Head = Tail = NULL;
	Count = 0;
}
template <class T>
List<T>::~List()
{
	DelAll();
}
template <class T>
int List<T>::GetCount()
{
	return Count;
}
template<class T>
void List<T>::Insert(T data, int position)
{
	
	Element<T>* temp = new Element<T>;
	temp->data = data;

	Element<T>* current = Head;
	for (int i = 0; i < position - 1; i++)
	{
		current = current->Next;
	}
		
	temp->Next = current->Next;
	current->Next = temp;
}
template<class T>
void List<T>::Remove(int position)
{

	Element<T>* temp;

	Element<T>* current = Head;
	for (int i = 0; i < position - 1; i++)
	{
		current = current->Next;
	}

	temp = current->Next;
	current->Next = temp->Next;
	
}
template<class T>
void List<T>::Find(T value)
{
	Element<T>* current = Head;
	int pos = 0;
	int find = false;

	while (current != nullptr)
	{
		if (current->data == value)
		{
			cout << "Элемент '" << value << "' найден на позиции: " << pos << endl;
			find = true;
		}

		current = current->Next;
		pos++;
	}
	if (!find)
	{
		cout << "Не найдено ничего!" << endl;
	}

}
template <class T>
void List<T>::Add(T data)
{
	Element<T>* temp = new Element<T>;

	temp->data = data;
	temp->Next = NULL;

	if (Head != NULL) {
		Tail->Next = temp;
		Tail = temp;
	}

	else {
		Head = Tail = temp;
	}
}
template <class T>
void List<T>::Del()
{
	Element<T>* temp = Head;
	Head = Head->Next;
	delete temp;
}
template <class T>
void List<T>::DelAll()
{

	while (Head != 0)

		Del();
}
template <class T>
void List<T>::Print()
{

	Element<T>* temp = Head;

	while (temp != 0)
	{

		cout << temp->data << " ";

		temp = temp->Next;
	}
	cout << "\n\n";
}

int main()
{
	List<char> lst;

	char s[] = "Hello, World !!!\n";

	cout << s << "\n\n";

	int len = strlen(s);

	for (int i = 0; i < len; i++)
		lst.Add(s[i]);

	lst.Print();
	lst.Del();
	lst.Del();
	lst.Del();
	lst.Print();

	lst.Insert('X', 0);
	lst.Insert('Y', 5);

	lst.Print();
	lst.Remove(2);
	lst.Print();

	lst.Find('W');
	
}

