
#ifndef CLASSEVECTOR_SACCHIERO_VECTOR_H
#define CLASSEVECTOR_SACCHIERO_VECTOR_H
#include <iosfwd>


class Vector {

    private:
		// ati membri privati per gestire l'array dinamico, la dimensione e la capacità
    int* data;
    int size;
    int capacity;


    public:
	Vector(); // costruttore di default
	Vector(int); // costruttore con capacità iniziale specificata
	Vector(const Vector& vector); // costruttore di copia
	~Vector(); // distruttore

	// operatori di assegnazione
    Vector& operator=(const Vector& other);


	int getSize() const;// restituisce la dimensione attuale del vettore
	int getCapacity() const; // restituisce la capacità attuale del vettore
	bool isEmpty() const; // restituisce true se il vettore è vuoto, altrimenti false

	void push_back(int value); // aggiunge un elemento alla fine del vettore, aumentando la capacità se necessario
	void pop_back(); // rimuove l'ultimo elemento del vettore, riducendo la dimensione di 1 (non riduce la capacità)
	void clear(); // rimuove tutti gli elementi dal vettore, impostando la dimensione a 0 (non riduce la capacità)
	void resize(int newSize); // modifica la dimensione del vettore a newSize
	void reserve(int newCapacity); // modifica la capacità del vettore a newCapacity


	int& at(int index); // restituisce un riferimento all'elemento in posizione index
	const int& at(int index) const; // versione const del metodo at, restituisce un riferimento costante all'elemento in posizione index

	void sort(); // ordina gli elementi del vettore in ordine crescente
	void sort(bool ascending = true); // ordina gli elementi del vettore in ordine crescente se ascending è true, altrimenti in ordine decrescente
	void reverse(); // inverte l'ordine degli elementi nel vettore
	int find(int value) const; // restituisce l'indice della prima occorrenza di value nel vettore
	bool contains(int value) const; // restituisce true se value è presente nel vettore, altrimenti false.


	int& operator[](int index); // restituisce un riferimento all'elemento in posizione index
	const int& operator[](int index) const; // versione const del metodo operator[]

	friend  std::ostream& operator<<(std::ostream& os, const Vector& vector);

    // bonus
	void insert(int pos, int value); // inserisce value nella posizione pos del vettore, spostando gli elementi successivi a destra
	void erase(int index); // rimuove l'elemento in posizione index, spostando gli elementi successivi a sinistra

	friend bool operator==(const Vector& lhs, const Vector& r); // restituisce true se i due vettori sono uguali (stessa dimensione e stessi elementi nello stesso ordine), altrimenti false

};


#endif //CLASSEVECTOR_SACCHIERO_VECTOR_H