#include "liste.h"


List new_list(void)
{

	return NULL;
}

/*-------------------------------------------------*/

Bool is_empty_list(List li)
{

	if(li == NULL)
		return true;

	return false;
}

/*-------------------------------------------------*/

int list_length(List li)
{

	int size = 0;

	/*if(is_empty_list(li))
		return size;*/

	// pour optimise
	if (!is_empty_list(li)) // si la liste est different de vide
	{
		while(li != NULL)
		{
	    	++size;
	    	li = li->next;
	    }
	}

	return size;
}


/*-------------------------------------------------*/
 
void print_list(List li)
{

	if(is_empty_list(li)) 
	{
		printf("Rien a affiche la liste est vide\n");
		return;
	}

	while(li != NULL)
	{
		printf("[%d] ", li->value);
		li = li->next;
	}

	printf("\n");
}

/*-------------------------------------------------*/

List push_back_list(List li, int x)
{
	ListElement *element;

	element = malloc(sizeof(*element));

	// si l'alocation na pas fonctionne
	if (element == NULL)
	{
		fprintf(stderr, "Erreur : problem alocation dynamique\n");
		exit(EXIT_FAILURE);
	}
	
	element->value = x;
	element->next = NULL;

	// s il n y a rien da la liste on retourne l element qu'  om vient d' insere
	if (is_empty_list(li))
		return element;

	//si on n est pas dans return sa veut dire que notre liste n est pas vide

	ListElement *temp; // reference
	temp = li; 

	// je me deplace dans la liste jusqu a la fin
	while(temp->next != NULL)
		temp = temp->next;  // ici on cree une nouvelle case  memoire pour le nouvelle element de la liste

	temp->next = element;

	return li;
}

/*-------------------------------------------------*/

List push_front_list(List li, int x)
{

	ListElement *element;

	element = malloc(sizeof(*element));

	// on verifie si l'alocation na pas fonctionne
	if (element == NULL)
	{
		fprintf(stderr, "Erreur : problem alocation dynamique\n");
		exit(EXIT_FAILURE);
	}

	element->value = x;

	// si la liste est vide suivi d un else 
	if(is_empty_list(li))
		element->next = NULL;
	else
		element->next = li; // on a ajoute l element en decalent les autres vers la droite


	return element;
}

/*------------------------------------------------*/

List pop_back_list(List li)
{
	if(is_empty_list(li))
		return new_list();

	// s il y a un  seul element pointant vers null
	if(li->next == NULL)
	{
		free(li); // puisque un seul element
		li = NULL;

		return new_list();
	}

	ListElement *temp = li; // on prent une liste temporair pour effectue les operations
	ListElement *before = li;

	while(temp->next != NULL)
	{
		before = temp;     // temp qui est l'avant dernier donc a partir de l'avant dernier
		temp = temp->next;// reference
	}

	before->next = NULL;// a ce niveau il separation des elements
	free(temp);// retire le dernier element
	temp = NULL;


	return li;

}

/*------------------------------------------------*/

List pop_front_list(List li)
{	
	if(is_empty_list(li))
		return li;


	// cree un nouvelle element qui va nous servir d element de recuperation
	ListElement *element;

	element = malloc(sizeof(*element));

	// on verifie si l'alocation na pas fonctionne
	if (element == NULL)
	{
		fprintf(stderr, "Erreur : problem alocation dynamique\n");
		exit(EXIT_FAILURE);
	}

	element = li->next; // li->next n est pas la meme chose que li dont sa c est l element qui suit directement le premier ].....

	free(li);
	li = NULL;


	return element;

}

/*------------------------------------------------*/

List clear_list(List li)
{

	if(is_empty_list(li))
		return new_list();

	while(li != NULL)
		li = pop_front_list(li);

}

/*------------------------------------------------*/

List upon(List li, int ap)   // ap l element dont on veut placer un autre apres
{
	List te = li;

	if(is_empty_list(te))
		return NULL;

	while(te != NULL)
	{
		if(te->value = ap)
			return te;
		te = te->next;
	}

}

/*------------------------------------------------*/

List push_upon(List li, int v1, int v2)
{

	ListElement *t;
	List elet;


	elet = upon(li,v1); // pour me placer sur element en question

	if(temp == NULL)
		return li;

	t = malloc(sizeof(*t));

	if (t == NULL)
	{
		fprintf(stderr, "Erreur : problem alocation dynamique\n");
		exit(EXIT_FAILURE);
	}

	t->value = v2;
	t->next = elet->next;
	elet->next = t;

	return li;
}

/*-------------------------------------------------*/

/*-------------------------------------------------*/
/*-------------------------------------------------*/
/*-------------------------------------------------*/

