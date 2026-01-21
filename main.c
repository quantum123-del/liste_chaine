#include <stdio.h>
#include <stdlib.h>
#include "liste.h"

/*





*/

int main(int argc, char const *argv[])
{
	

	List mylist = new_list();

	print_list(mylist);

	mylist = push_back_list(mylist, 36);
	print_list(mylist);

	// on teste les fonctions
	mylist = push_front_list(mylist, 87);
	mylist = push_back_list(mylist, -4);
	print_list(mylist);

	mylist = pop_front_list(mylist);
	mylist = pop_front_list(mylist);
	print_list(mylist);

	mylist = pop_back_list(mylist);
	print_list(mylist);



	/*if(is_empty_list(mylst))
		printf("Liste vide.\n");
	else
		printf("Liste a des elements.\n");

	printf("Taille de la liste : %d\n", list_length(mylst));// nombre d'element
	*/

	return 0;
}