#include <stdlib.h>
#include "token.h"

token_t *make_eof(void)
{
    token_t *token = malloc(sizeof(token_t));
    token->token_type = TOKEN_EOF;
    token->lexeme = '\0';
    return token;
}

token_t *make_character(char *c)
{
    token_t *token = malloc(sizeof(token_t));
    token->token_type = TOKEN_CHARACTER;
    token->lexeme = c; // Assumes c ends in \0
    return token;
}

void free_tokens(token_t **tokens)
{
    for (int i = 0; tokens[i] != NULL; i++)
    {
        free(tokens[i]);
    }
    free(tokens);
}