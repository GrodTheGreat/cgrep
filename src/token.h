typedef enum TokenType
{
    TOKEN_EOF,
    TOKEN_CHARACTER
} token_type_t;

typedef struct Token
{
    token_type_t token_type;
    char *lexeme;
} token_t;

token_t *make_eof(void);
token_t *make_character(char *c);
void free_tokens(token_t **tokens);
