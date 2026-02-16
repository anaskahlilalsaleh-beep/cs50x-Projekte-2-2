    for (int i = 0; i < N; i++)
    {
        table[i] = malloc(sizeof(node));
        if (table[i] == NULL)
        {
            return false;
        }

        table[i]->word = 'a' + i;
        table[i]->next = NULL;
    }

    fopen(dictionary, "r");
    if (dictionary == NULL)
    {
        return false;
    }

    node *word[143000];
    // char letter[143000 * LENGTH];
    node *n;
    // int i = 0, word = 0, new = 0;

    while (fscanf(dictionary, "%s", word) != EOF)
    {
        // if (word[i] == word[0])
        // {
            node *copy = malloc(sizeof(node));
            if (copy == NULL)
            {
                return false;
            }
            //Compare the first letter with the letter array (table)
            for (int z = 0; z < N; z++)
            {
                if (table[z]->word = word[i][0])
                {
                    strcpy(copy->word, word[i]);
                    copy->next = table[z];
                    table[z] = copy->next;
                }
            }
        // }
        // i++;
        for (int z = 0; z < N; z++)
        {
            if (table[z]->word = word[i][0])
            {
                // = word[i];
                strcpy(xxxx, word[i]);
            }
        }



            // node *copy = malloc(sizeof(node));
            // if (copy == NULL)
            // {
            //     return false;
            // }
    }

    for (int i = 0; i < N; i++)
    {
        table[i] = malloc(sizeof(node));
        if (table[i] == NULL)
        {
            return false;
        }

        table[i]->word = 'a' + i;
        table[i]->next = NULL;
    }

    fopen(dictionary, "r");
    if (dictionary == NULL)
    {
        return false;
    }

    node *letter[143000];
    // char letter[143000 * LENGTH];
    node *n;
    int i = 0, word = 0, new = 0;

    while (fscanf(dictionary, "%s", letter) != EOF)
    {
        if (letter[i] == letter[0])
        {
            node *copy = malloc(sizeof(node));
            if (copy == NULL)
            {
                return false;
            }
            //Compare the first letter with the letter array (table)
            for (int z = 0; z < N; z++)
            {
                if (table[z]->word = litter[0][0])
                {
                    table[z]->next = litter[0];
                }
            }
        }
        i++;

        if (new == 0)
        {
            for (int z = 0; z < N; z++)
            {
                if (table[z]->word = litter[i])
                {

                }
            }
        }

        if (letter[i] != '\n')
        {
            strcpy(copy->word[new], letter[i]);
            new++;
        }

        else if (letter == '\n')
        {
            word++; //for what?
            strcpy(copy->word, '\n');
            copy->next = NULL;

            node *copy = malloc(sizeof(node));
            if (copy == NULL)
            {
                return false;
            }
            new = 0;
        }
    }



        if (isalpha(word[0]) && isalpha(word[1]))
    {
        return (word[0] - 'a') + (word[1] - 'a');
    }
    else if (!isalpha(word[1]))
    {
        return word[0] - 'a';
    }
    //return toupper(word[0]) - 'A';
