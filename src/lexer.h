#include "token.h"

typedef struct BasicGrammarLexer
{
    char* pattern;
} basic_grammar_lexer_t;

token_t** basic_lexer_scan(basic_grammar_lexer_t *lexer);

typedef struct ExtendedGrammarLexer
{
    char* pattern;
} extended_grammar_lexer_t;

token_t** extended_lexer_scan(extended_grammar_lexer_t *lexer);