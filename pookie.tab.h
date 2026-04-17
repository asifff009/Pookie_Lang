/* A Bison parser, made by GNU Bison 2.3.  */

/* Skeleton interface for Bison's Yacc-like parsers in C

   Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002, 2003, 2004, 2005, 2006
   Free Software Foundation, Inc.

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 2, or (at your option)
   any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program; if not, write to the Free Software
   Foundation, Inc., 51 Franklin Street, Fifth Floor,
   Boston, MA 02110-1301, USA.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     START = 258,
     END = 259,
     NUMTYPE = 260,
     TEXTTYPE = 261,
     SHOW = 262,
     LOOP = 263,
     WHILE = 264,
     IF = 265,
     ELSE = 266,
     BREAK = 267,
     CONTINUE = 268,
     NUMBER = 269,
     STRING = 270,
     ID = 271,
     EQ = 272,
     NEQ = 273,
     LE = 274,
     GE = 275,
     LT = 276,
     GT = 277,
     PLUS = 278,
     MINUS = 279,
     MULT = 280,
     DIV = 281,
     MOD = 282,
     ASSIGN = 283,
     SEMICOLON = 284,
     LPAREN = 285,
     RPAREN = 286,
     LBRACE = 287,
     RBRACE = 288
   };
#endif
/* Tokens.  */
#define START 258
#define END 259
#define NUMTYPE 260
#define TEXTTYPE 261
#define SHOW 262
#define LOOP 263
#define WHILE 264
#define IF 265
#define ELSE 266
#define BREAK 267
#define CONTINUE 268
#define NUMBER 269
#define STRING 270
#define ID 271
#define EQ 272
#define NEQ 273
#define LE 274
#define GE 275
#define LT 276
#define GT 277
#define PLUS 278
#define MINUS 279
#define MULT 280
#define DIV 281
#define MOD 282
#define ASSIGN 283
#define SEMICOLON 284
#define LPAREN 285
#define RPAREN 286
#define LBRACE 287
#define RBRACE 288




#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE
#line 150 "pookie.y"
{
    int num;
    char* str;
    struct Node* node;
}
/* Line 1529 of yacc.c.  */
#line 121 "pookie.tab.h"
	YYSTYPE;
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif

extern YYSTYPE yylval;

