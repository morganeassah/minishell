//lexer.c
#include "../minishell.h"

t_tokens    *create_token(char *value, t_tokens_types type)
{
    //1.init
    t_tokens    *token;

    token = malloc(sizeof(t_tokens));
    //TODO : gestion erreur
    if(!token)
        return (NULL); //
    
    //2. assigner value à token
    token->value = ft_strdup(value);
    if(!token->value)
    {
        free_tokens(token);
        return (NULL);
    }
    //3. assigner type selon value
    token->type = type;
    token->next = NULL;
    token->prev = NULL;

    return (token);
}
//Ajoute token à la fin de la liste
void    add_back_token(t_tokens **head, t_tokens *new)
{
    t_tokens *current;

    if(!new || !head)
        return ;
    if(*head == NULL)
    {
        *head = new;
        return ;
    }

    current = *head;
    while(current->next)
        current = current->next;
    current->next = new; //dernier
    new->prev = current; //ancien dernier : avant dernier
    new->next = NULL; //prochain pas encore existant : NULL

}
t_tokens    *lexer(char *line)
{
    t_lexer     lexer; // plus simple pour naviguer 
    t_tokens    *head;
    t_tokens    *token;
    t_tokens_types  type;
    char    *value;

    lexer.line = line;
    lexer.pos = 0;
    head = NULL;

    //début tokenization 
    //1. boucle
    while(line[lexer.pos])
    {
        //2.Cas espace, on skip et pas de token
        if(is_space(line[lexer.pos]))
        {
            lexer.pos++;
            continue;
        }
        //3.Cas quote
        if(line[lexer.pos] == 34 || line[lexer.pos] == 39)
        {
            value = consume_quote(&lexer);
            if(!value)
                return (free_tokens(head), NULL);
            token = create_token(value, T_WORD);
            add_back_token(&head, token);
            free(value);
            continue;
        }
        //4.Cas speciaux
        if(is_special_operator(line[lexer.pos]))
        {
            value = consume_operator(&lexer, &type);
            if(!value)
                return (free_tokens(head), NULL);
            token = create_token(value, type);
            add_back_token(&head, token);
            free(value);
            continue;
        }
        //5.Cas normaux /fourre-tout
        value = consume_word(&lexer);
        token = create_token(value, T_WORD);
        add_back_token(&head, token);
        free(value);
    }
    return (head);
}
