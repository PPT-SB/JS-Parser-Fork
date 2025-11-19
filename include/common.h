#ifndef COMMON_H
#define COMMON_H

#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include "ast.h"

// 前向声明 AST 节点结构体，ast.h 将会定义它
struct ASTNode;

// 注意：ParserState 在 parser.y 的 %code requires 中定义，
// 将被复制到 parser.tab.h 中
// 包含 parser.tab.h 来获取 ParserState 和 YYSTYPE 定义
#include "parser.tab.h"

typedef union YYSTYPE YYSTYPE;
typedef struct YYLTYPE YYLTYPE; 

// yylex 现在是 re2c 生成的函数（在 lexer.re 中）
int yylex(YYSTYPE *yylvalp, YYLTYPE *yyllocp, ParserState *state);

// 'yyerror' 现在也需要 state
void yyerror(YYLTYPE *yyllocp, ParserState *state, const char *s);

#endif // COMMON_H