#ifndef __LIST__H__
#define __LIST__H__


/* Definition du typr booleen */
typedef enum
{

	false,
	true
}Bool;


/* Declaration d'une liste */

typedef struct ListElement
{
	int value;
	struct ListElement *next;
}ListElement, *List; //pour masque ? 

/* Prototypes */

// cree une liste 
List new_list(void);

// pour veriffier que notre liste est vide
Bool is_empty_list(List li);

// pour avoir la longueur de la liste, avoir le nombre delement 
int list_length(List li);

// affiche la liste
void print_list(List li);

// ajouter un elelement a la fin de liste
List push_back_list(List li, int x);

// ajouter un element au debut de liste
List push_front_list(List li, int x);

// retire le dernier element de la liste
List pop_back_list(List li);

// retire le premier element de la liste
List pop_front_list(List li);

#endif