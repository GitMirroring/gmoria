#  Copyright (C) 2016, 2025, 2026 Ben Asselstine
# 
#  gmoria is free software; you can redistribute it and/or modify
#  it under the terms of the GNU General Public License as published by
#  the Free Software Foundation; either version 3 of the License, or
#  (at your option) any later version.
#  
#  gmoria is distributed in the hope that it will be useful,
#  but WITHOUT ANY WARRANTY; without even the implied warranty of
#  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
#  GNU General Public License for more details.
#  
#  You should have received a copy of the GNU General Public License
#  along with gmoria; if not, write to the Free Software
#  Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307  USA 


noinst_LTLIBRARIES = libsymtab.la

libsymtab_la_SOURCES= st.h generic.h symtab.c
libsymtab_la_CPPFLAGS=-I$(top_srcdir)/src $(GLIB_CFLAGS) -I$(top_srcdir)/lib

AM_CFLAGS = -Wall -Og -g -Wno-format-truncation
