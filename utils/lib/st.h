/* st.h: definitions for the symbol table module
 *
 * Copyright (c) 1989 by Joseph Hall.
 * All rights reserved except as stated below.
 *
 * Jim Wilson and any other holders of copyright on substantial portions
 * of Moria are granted rights to use, modify, and distribute this program
 * as they see fit, so long as the terms of its use, modification and/or
 * distribution are no less restrictive than those applying to Moria,
 * version 5.0 or later, itself, and so long as this use is related to
 * the further development of Moria.
 *
 * Anyone having any other use in mind for this code should contact the
 * author at 4116 Brewster Dr., Raleigh NC 27606 (jnh@ecemwl.ncsu.edu).
 *
   Copyright (C) 2005, 2010, 2026 Ben Asselstine
   Written by Ben Asselstine
   
   mc is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 3 of the License, or
   (at your option) any later version.
   
   mc is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.
   
   You should have received a copy of the GNU General Public License
   along with mc; if not, write to the Free Software
   Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307  USA 
 */

#ifndef _ST_H_
#define	_ST_H_

#ifndef TRUE
#define TRUE 1
#endif

#ifndef FALSE
#define FALSE 0
#endif

/*
 * Needs generic_t
 */

#include "generic.h"

/*
 * maximum length of symbol strings
 */

#define ST_MAX_SYM_LEN		32

/*
 * Struct for individual entries
 */

typedef	struct st_EntryStruct {

    char	name[ST_MAX_SYM_LEN];	/* symbol string		    */
    int		type;			/* symbol type			    */
    struct st_EntryStruct *next_P;	/* next entry in chain		    */
    generic_t	gval;			/* symbol value			    */

} st_Entry_t, *st_Entry_Pt;

/*
 * Struct for table header
 */

typedef struct {

    char	name[ST_MAX_SYM_LEN];
				    /* table name			    */
    int		size,		    /* size of table to be allocated	    */
		entryCt;	    /* # of entries in table currently	    */
    st_Entry_Pt	*tab_A;		    /* vector of ptrs to entries	    */

} st_Table_t, *st_Table_Pt;

#define	ST_SYM_FOUND	    0
#define ST_OK		    0
#define ST_SYM_NOT_FOUND    1
#define ST_NULL_TABLE	    2

#define ST_MAX_INPUT_LEN    256

/*
 * functions defined in st_symtab.c
 */

extern st_Table_Pt St_NewTable (char *name, int size);
extern void St_DelTable (st_Table_Pt st_P);
extern int St_GetSym (st_Table_Pt st_P, char *name, int *type_P, generic_Pt gval_P);
extern int St_DefSym (st_Table_Pt st_P, char *name, int type, generic_t gval);
extern int St_ReplSym (st_Table_Pt st_P, char *name, int type, generic_t gval);
extern int St_DelSym (st_Table_Pt st_P, char *name);
extern st_Table_Pt St_GetTable (char *name);
extern void St_DumpTable (FILE *output_F, st_Table_Pt st_P);
extern char **St_ListTable (st_Table_Pt st_P);
extern char **St_SListTable (st_Table_Pt st_P);
extern int St_TableSize (st_Table_Pt st_P);
extern void St_SArgzTable (st_Table_Pt table, char **argz, size_t *argz_len);

#define	MAX_TOK_LEN	1024		/* maximum acceptable token length  */
#define	YYSTACKSIZE	128

#define GEN_TYPE_TMPL	256		/* type of a template for st	    */

#define INPUT_BUF_SIZE 2048
extern char	inputBuf[INPUT_BUF_SIZE];
extern char	*inputBufp;
extern int	lineNo;
extern FILE	*input_F;
extern char     tokStr[MAX_TOK_LEN];
extern int tokType;
int MyFGetC (FILE *input_F);
void Advance (FILE *input_F);
void yyl_set_float_hook (float f);
void yyl_set_int_hook (int i);
void yyl_set_bool_hook (int i);
void yyl_set_string_hook (char *s);
void yyl_set_keyword_hook (char *s);
void yyl_set_identifier_hook (char *s);
void yyl_set_char_lit_hook(int ch);
void ErrMsg (char *s);
void ErrMsgLineNo (char *s, int line_no);
int yyerror (char *s);
int yylex ();
extern st_Table_Pt keywordT_P;
#endif /* _ST_H_ */

