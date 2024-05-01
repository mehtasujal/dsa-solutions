
int main()
{
    int total_number_of_shelves;
    scanf("%d", &total_number_of_shelves);
    
    int total_number_of_queries;
    scanf("%d", &total_number_of_queries);
//---

// Resizing the arrays with malloc
total_number_of_books = malloc(1E5 * sizeof(int));
total_number_of_pages = malloc(1E5 * sizeof(int*));
for (int i = 0; i < total_number_of_shelves; i++)
    total_number_of_pages[i] = malloc(1100 * sizeof(int));

//---    
    while (total_number_of_queries--) {
        int type_of_query;
        scanf("%d", &type_of_query);
        
        if (type_of_query == 1) {
            /*
             * Process the query of first type here.
             */
int shelf, pages;
        scanf("%d %d", &shelf, &pages);

        // Inserting the book on shelf while incrementing the books counter on the shelf
        total_number_of_pages[shelf][total_number_of_books[shelf]++] = pages;
