# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbTypesV2.h"
# 1 "<built-in>"
# 1 "<command-line>"
# 1 "/usr/include/stdc-predef.h" 1 3 4

# 1 "/usr/include/stdc-predef.h" 3 4
/* Copyright (C) 1991-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */




/* This header is separate from features.h so that the compiler can
   include it implicitly at the start of every compilation.  It must
   not itself include <features.h> or any other header that includes
   <features.h> because the implicit include comes before any feature
   test macros that may be defined in a source file before it first
   explicitly includes a system header.  GCC knows the name of this
   header in order to preinclude it.  */

/* glibc's intent is to support the IEC 559 math functionality, real
   and complex.  If the GCC (4.9 and later) predefined macros
   specifying compiler intent are available, use them to determine
   whether the overall intent is to support these features; otherwise,
   presume an older compiler has intent to support these features and
   define these macros by default.  */
# 52 "/usr/include/stdc-predef.h" 3 4
/* wchar_t uses Unicode 10.0.0.  Version 10.0 of the Unicode Standard is
   synchronized with ISO/IEC 10646:2017, fifth edition, plus
   the following additions from Amendment 1 to the fifth edition:
   - 56 emoji characters
   - 285 hentaigana
   - 3 additional Zanabazar Square characters */
# 1 "<command-line>" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbTypesV2.h"

# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbTypesV2.h"
/*
 * Copyright (c) 2019-2022 Rockchip Eletronics Co., Ltd.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */



# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/moduleinfo_head.h" 1
/*
 * moduleinfo_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */



// #define M4_STRUCT_DESC(ALIAS, SIZE, UI_MODULE)
// #define M4_NUMBER_DESC(ALIAS, TYPE, SIZE, RANGE, DEFAULT)
// #define M4_STRING_DESC(ALIAS, SIZE, RANGE, DEFAULT)
// #define M4_ENUM_DESC(ALIAS, ENUM, DEFAULT)

# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/usr/lib/gcc/aarch64-linux-gnu/9/include/stdbool.h" 1 3 4

# 1 "/usr/lib/gcc/aarch64-linux-gnu/9/include/stdbool.h" 3 4
/* Copyright (C) 1998-2019 Free Software Foundation, Inc.

This file is part of GCC.

GCC is free software; you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation; either version 3, or (at your option)
any later version.

GCC is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

Under Section 7 of GPL version 3, you are granted additional
permissions described in the GCC Runtime Library Exception, version
3.1, as published by the Free Software Foundation.

You should have received a copy of the GNU General Public License and
a copy of the GCC Runtime Library Exception along with this program;
see the files COPYING3 and COPYING.RUNTIME respectively.  If not, see
<http://www.gnu.org/licenses/>.  */

/*
 * ISO C Standard:  7.16  Boolean type and values  <stdbool.h>
 */
# 51 "/usr/lib/gcc/aarch64-linux-gnu/9/include/stdbool.h" 3 4
/* Signal that all the definitions are present.  */
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 2
# 1 "/usr/lib/gcc/aarch64-linux-gnu/9/include/stdint.h" 1 3 4
# 9 "/usr/lib/gcc/aarch64-linux-gnu/9/include/stdint.h" 3 4
# 1 "/usr/include/stdint.h" 1 3 4
/* Copyright (C) 1997-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */

/*
 *	ISO C99: 7.18 Integer types <stdint.h>
 */





# 1 "/usr/include/aarch64-linux-gnu/bits/libc-header-start.h" 1 3 4
/* Handle feature test macros at the start of a header.
   Copyright (C) 2016-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */

/* This header is internal to glibc and should not be included outside
   of glibc headers.  Headers including it must define
   __GLIBC_INTERNAL_STARTING_HEADER_IMPLEMENTATION first.  This header
   cannot have multiple include guards because ISO C feature test
   macros depend on the definition of the macro when an affected
   header is included, not when the first system header is
   included.  */







# 1 "/usr/include/features.h" 1 3 4
/* Copyright (C) 1991-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */




/* These are defined by the user (or the compiler)
   to specify the desired environment:

   __STRICT_ANSI__	ISO Standard C.
   _ISOC99_SOURCE	Extensions to ISO C89 from ISO C99.
   _ISOC11_SOURCE	Extensions to ISO C99 from ISO C11.
   _ISOC2X_SOURCE	Extensions to ISO C99 from ISO C2X.
   __STDC_WANT_LIB_EXT2__
			Extensions to ISO C99 from TR 27431-2:2010.
   __STDC_WANT_IEC_60559_BFP_EXT__
			Extensions to ISO C11 from TS 18661-1:2014.
   __STDC_WANT_IEC_60559_FUNCS_EXT__
			Extensions to ISO C11 from TS 18661-4:2015.
   __STDC_WANT_IEC_60559_TYPES_EXT__
			Extensions to ISO C11 from TS 18661-3:2015.

   _POSIX_SOURCE	IEEE Std 1003.1.
   _POSIX_C_SOURCE	If ==1, like _POSIX_SOURCE; if >=2 add IEEE Std 1003.2;
			if >=199309L, add IEEE Std 1003.1b-1993;
			if >=199506L, add IEEE Std 1003.1c-1995;
			if >=200112L, all of IEEE 1003.1-2004
			if >=200809L, all of IEEE 1003.1-2008
   _XOPEN_SOURCE	Includes POSIX and XPG things.  Set to 500 if
			Single Unix conformance is wanted, to 600 for the
			sixth revision, to 700 for the seventh revision.
   _XOPEN_SOURCE_EXTENDED XPG things and X/Open Unix extensions.
   _LARGEFILE_SOURCE	Some more functions for correct standard I/O.
   _LARGEFILE64_SOURCE	Additional functionality from LFS for large files.
   _FILE_OFFSET_BITS=N	Select default filesystem interface.
   _ATFILE_SOURCE	Additional *at interfaces.
   _GNU_SOURCE		All of the above, plus GNU extensions.
   _DEFAULT_SOURCE	The default set of features (taking precedence over
			__STRICT_ANSI__).

   _FORTIFY_SOURCE	Add security hardening to many library functions.
			Set to 1 or 2; 2 performs stricter checks than 1.

   _REENTRANT, _THREAD_SAFE
			Obsolete; equivalent to _POSIX_C_SOURCE=199506L.

   The `-ansi' switch to the GNU C compiler, and standards conformance
   options such as `-std=c99', define __STRICT_ANSI__.  If none of
   these are defined, or if _DEFAULT_SOURCE is defined, the default is
   to have _POSIX_SOURCE set to one and _POSIX_C_SOURCE set to
   200809L, as well as enabling miscellaneous functions from BSD and
   SVID.  If more than one of these are defined, they accumulate.  For
   example __STRICT_ANSI__, _POSIX_SOURCE and _POSIX_C_SOURCE together
   give you ISO C, 1003.1, and 1003.2, but nothing else.

   These are defined by this file and are used by the
   header files to decide what to declare or define:

   __GLIBC_USE (F)	Define things from feature set F.  This is defined
			to 1 or 0; the subsequent macros are either defined
			or undefined, and those tests should be moved to
			__GLIBC_USE.
   __USE_ISOC11		Define ISO C11 things.
   __USE_ISOC99		Define ISO C99 things.
   __USE_ISOC95		Define ISO C90 AMD1 (C95) things.
   __USE_ISOCXX11	Define ISO C++11 things.
   __USE_POSIX		Define IEEE Std 1003.1 things.
   __USE_POSIX2		Define IEEE Std 1003.2 things.
   __USE_POSIX199309	Define IEEE Std 1003.1, and .1b things.
   __USE_POSIX199506	Define IEEE Std 1003.1, .1b, .1c and .1i things.
   __USE_XOPEN		Define XPG things.
   __USE_XOPEN_EXTENDED	Define X/Open Unix things.
   __USE_UNIX98		Define Single Unix V2 things.
   __USE_XOPEN2K        Define XPG6 things.
   __USE_XOPEN2KXSI     Define XPG6 XSI things.
   __USE_XOPEN2K8       Define XPG7 things.
   __USE_XOPEN2K8XSI    Define XPG7 XSI things.
   __USE_LARGEFILE	Define correct standard I/O things.
   __USE_LARGEFILE64	Define LFS things with separate names.
   __USE_FILE_OFFSET64	Define 64bit interface as default.
   __USE_MISC		Define things from 4.3BSD or System V Unix.
   __USE_ATFILE		Define *at interfaces and AT_* constants for them.
   __USE_GNU		Define GNU extensions.
   __USE_FORTIFY_LEVEL	Additional security measures used, according to level.

   The macros `__GNU_LIBRARY__', `__GLIBC__', and `__GLIBC_MINOR__' are
   defined by this file unconditionally.  `__GNU_LIBRARY__' is provided
   only for compatibility.  All new code should use the other symbols
   to test for features.

   All macros listed above as possibly being defined by this file are
   explicitly undefined if they are not explicitly defined.
   Feature-test macros that are not defined by the user or compiler
   but are implied by the other feature-test macros defined (or by the
   lack of any definitions) are defined by the file.

   ISO C feature test macros depend on the definition of the macro
   when an affected header is included, not when the first system
   header is included, and so they are handled in
   <bits/libc-header-start.h>, which does not have a multiple include
   guard.  Feature test macros that can be handled from the first
   system header included are handled here.  */


/* Undefine everything, so we get a clean slate.  */
# 147 "/usr/include/features.h" 3 4
/* Suppress kernel-name space pollution unless user expressedly asks
   for it.  */




/* Convenience macro to test the version of gcc.
   Use like this:
   #if __GNUC_PREREQ (2,8)
   ... code requiring gcc 2.8 or later ...
   #endif
   Note: only works for GCC 2.0 and later, because __GNUC_MINOR__ was
   added in 2.0.  */







/* Similarly for clang.  Features added to GCC after version 4.2 may
   or may not also be available in clang, and clang's definitions of
   __GNUC(_MINOR)__ are fixed at 4 and 2 respectively.  Not all such
   features can be queried via __has_extension/__has_feature.  */







/* Whether to use feature set F.  */


/* _BSD_SOURCE and _SVID_SOURCE are deprecated aliases for
   _DEFAULT_SOURCE.  If _DEFAULT_SOURCE is present we do not
   issue a warning; the expectation is that the source is being
   transitioned to use the new macro.  */







/* If _GNU_SOURCE was defined by the user, turn on all the other features.  */
# 218 "/usr/include/features.h" 3 4
/* If nothing (other than _GNU_SOURCE and _DEFAULT_SOURCE) is defined,
   define _DEFAULT_SOURCE.  */
# 230 "/usr/include/features.h" 3 4
/* This is to enable the ISO C2X extension.  */







/* This is to enable the ISO C11 extension.  */





/* This is to enable the ISO C99 extension.  */






/* This is to enable the ISO C90 Amendment 1:1995 extension.  */
# 271 "/usr/include/features.h" 3 4
/* If none of the ANSI/POSIX macros are defined, or if _DEFAULT_SOURCE
   is defined, use POSIX.1-2008 (or another version depending on
   _XOPEN_SOURCE).  */
# 300 "/usr/include/features.h" 3 4
/* Some C libraries once required _REENTRANT and/or _THREAD_SAFE to be
   defined in all multithreaded code.  GNU libc has not required this
   for many years.  We now treat them as compatibility synonyms for
   _POSIX_C_SOURCE=199506L, which is the earliest level of POSIX with
   comprehensive support for multithreaded code.  Using them never
   lowers the selected level of POSIX conformance, only raises it.  */
# 406 "/usr/include/features.h" 3 4
/* The function 'gets' existed in C89, but is impossible to use
   safely.  It has been removed from ISO C11 and ISO C++14.  Note: for
   compatibility with various implementations of <cstdio>, this test
   must consider only the value of __cplusplus when compiling C++.  */






/* GNU formerly extended the scanf functions with modified format
   specifiers %as, %aS, and %a[...] that allocate a buffer for the
   input using malloc.  This extension conflicts with ISO C99, which
   defines %a as a standalone format specifier that reads a floating-
   point number; moreover, POSIX.1-2008 provides the same feature
   using the modifier letter 'm' instead (%ms, %mS, %m[...]).

   We now follow C99 unless GNU extensions are active and the compiler
   is specifically in C89 or C++98 mode (strict or not).  For
   instance, with GCC, -std=gnu11 will have C99-compliant scanf with
   or without -D_GNU_SOURCE, but -std=c89 -D_GNU_SOURCE will have the
   old extension.  */
# 437 "/usr/include/features.h" 3 4
/* Get definitions of __STDC_* predefined macros, if the compiler has
   not preincluded this header automatically.  */
# 1 "/usr/include/stdc-predef.h" 1 3 4
/* Copyright (C) 1991-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */
# 440 "/usr/include/features.h" 2 3 4

/* This macro indicates that the installed library is the GNU C Library.
   For historic reasons the value now is 6 and this will stay from now
   on.  The use of this variable is deprecated.  Use __GLIBC__ and
   __GLIBC_MINOR__ now (see below) when you want to test for a specific
   GNU C library version and use the values in <gnu/lib-names.h> to get
   the sonames of the shared libraries.  */



/* Major and minor version number of the GNU C library package.  Use
   these macros to test for features in specific releases.  */






/* This is here only because every header file already includes this one.  */


# 1 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 1 3 4
/* Copyright (C) 1992-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */




/* We are almost always included from features.h. */




/* The GNU libc does not support any K&R compilers or the traditional mode
   of ISO C compilers anymore.  Check for some of the combinations not
   anymore supported.  */




/* Some user header file might have defined this before.  */





/* All functions, except those with callbacks or those that
   synchronize memory, are leaf functions.  */
# 49 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* GCC can always grok prototypes.  For C++ programs we add throw()
   to help it optimize the function calls.  But this works only with
   gcc 2.8.x and egcs.  For gcc 3.2 and up we even mark C functions
   as non-throwing using a function attribute since programs can use
   the -fexceptions options for C code as well.  */
# 88 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* Compilers that are not clang may object to
       #if defined __clang__ && __has_extension(...)
   even though they do not need to evaluate the right-hand side of the &&.  */






/* These two macros are not used in glibc anymore.  They are kept here
   only because some other projects expect the macros to be defined.  */



/* For these things, GCC behaves the ANSI way normally,
   and the non-ANSI way under -traditional.  */




/* This is not a typedef so `const __ptr_t' does the right thing.  */



/* C++ needs to know that types and declarations are C, not C++.  */
# 122 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* Fortify support.  */
# 138 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* Support for flexible arrays.
   Headers that should use flexible arrays only if they're "real"
   (e.g. only if they won't affect sizeof()) should test
   #if __glibc_c99_flexarr_available.  */
# 162 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* __asm__ ("xyz") is used throughout the headers to rename functions
   at the assembly language level.  This is wrapped by the __REDIRECT
   macro, in order to support compilers that can do this some other
   way.  When compilers don't support asm-names at all, we have to do
   preprocessor tricks instead (which don't have exactly the right
   semantics, but it's the best we can do).

   Example:
   int __REDIRECT(setpgrp, (__pid_t pid, __pid_t pgrp), setpgid); */
# 189 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/*
#elif __SOME_OTHER_COMPILER__

# define __REDIRECT(name, proto, alias) name proto; 	_Pragma("let " #name " = " #alias)
)
*/


/* GCC has various useful declarations that can be made with the
   `__attribute__' syntax.  All of the ways we use this do fine if
   they are omitted for compilers that don't understand it. */




/* At some point during the gcc 2.96 development the `malloc' attribute
   for functions was introduced.  We don't want to use it unconditionally
   (although this would be possible) since it generates warnings.  */






/* Tell the compiler which arguments to an allocation function
   indicate the size of the allocation.  */







/* At some point during the gcc 2.96 development the `pure' attribute
   for functions was introduced.  We don't want to use it unconditionally
   (although this would be possible) since it generates warnings.  */






/* This declaration tells the compiler that the value is constant.  */






/* At some point during the gcc 3.1 development the `used' attribute
   for functions was introduced.  We don't want to use it unconditionally
   (although this would be possible) since it generates warnings.  */
# 249 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* Since version 3.2, gcc allows marking deprecated functions.  */






/* Since version 4.5, gcc also allows one to specify the message printed
   when a deprecated function is used.  clang claims to be gcc 4.2, but
   may also support this feature.  */
# 267 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* At some point during the gcc 2.8 development the `format_arg' attribute
   for functions was introduced.  We don't want to use it unconditionally
   (although this would be possible) since it generates warnings.
   If several `format_arg' attributes are given for the same function, in
   gcc-3.0 and older, all but the last one are ignored.  In newer gccs,
   all designated arguments are considered.  */






/* At some point during the gcc 2.97 development the `strfmon' format
   attribute for functions was introduced.  We don't want to use it
   unconditionally (although this would be possible) since it
   generates warnings.  */







/* The nonull function attribute allows to mark pointer parameters which
   must not be NULL.  */






/* If fortification mode, we warn about unused results of certain
   function calls which can lead to problems.  */
# 313 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* Forces a function to be always inlined.  */

/* The Linux kernel defines __always_inline in stddef.h (283d7573), and
   it conflicts with this definition.  Therefore undefine it first to
   allow either header to be included first.  */







/* Associate error messages with the source location of the call site rather
   than with the source location inside the function.  */






/* GCC 4.3 and above with -std=c99 or -std=gnu99 implements ISO C99
   inline semantics, unless -fgnu89-inline is used.  Using __GNUC_STDC_INLINE__
   or __GNUC_GNU_INLINE is not a good enough check for gcc because gcc versions
   older than 4.3 may define these macros and still not guarantee GNU inlining
   semantics.

   clang++ identifies itself as gcc-4.2, but has support for GNU inlining
   semantics, that can be checked for by using the __GNUC_STDC_INLINE_ and
   __GNUC_GNU_INLINE__ macro definitions.  */
# 359 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* GCC 4.3 and above allow passing all anonymous arguments of an
   __extern_always_inline function to some other vararg function.  */





/* It is possible to compile containing GCC extensions even if GCC is
   run in pedantic mode if the uses are carefully marked using the
   `__extension__' keyword.  But this is not generally available before
   version 2.8.  */




/* __restrict is known in EGCS 1.2 and above. */
# 383 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* ISO C99 also allows to declare arrays as non-overlapping.  The syntax is
     array_name[restrict]
   GCC 3.1 supports this.  */
# 426 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* Describes a char array whose address can safely be passed as the first
   argument to strncpy and strncat, as the char array is not necessarily
   a NUL-terminated string.  */





/* Undefine (also defined in libc-symbols.h).  */


/* Copies attributes from the declaration or type referenced by
   the argument.  */
# 452 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
# 1 "/usr/include/aarch64-linux-gnu/bits/wordsize.h" 1 3 4
/* Determine the wordsize from the preprocessor defines.

   Copyright (C) 2016-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */
# 453 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 2 3 4
# 1 "/usr/include/aarch64-linux-gnu/bits/long-double.h" 1 3 4
/* Properties of long double type.  ldbl-128 version.
   Copyright (C) 2016-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License  published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */

/* long double is distinct from double, so there is nothing to
   define here.  */
# 454 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 2 3 4
# 487 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* __glibc_macro_warning (MESSAGE) issues warning MESSAGE.  This is
   intended for use in preprocessor macros.

   Note: MESSAGE must be a _single_ string; concatenation of string
   literals is not supported.  */
# 500 "/usr/include/aarch64-linux-gnu/sys/cdefs.h" 3 4
/* Generic selection (ISO C11) is a C-only feature, available in GCC
   since version 4.9.  Previous versions do not provide generic
   selection, even though they might set __STDC_VERSION__ to 201112L,
   when in -std=c11 mode.  Thus, we must check for !defined __GNUC__
   when testing __STDC_VERSION__ for generic selection support.
   On the other hand, Clang also defines __GNUC__, so a clang-specific
   check is required to enable the use of generic selection.  */
# 462 "/usr/include/features.h" 2 3 4


/* If we don't have __REDIRECT, prototypes will be missing if
   __USE_FILE_OFFSET64 but not __USE_LARGEFILE[64]. */







/* Decide whether we can define 'extern inline' functions in headers.  */







/* This is here only because every header file already includes this one.
   Get the definitions of all the appropriate `__stub_FUNCTION' symbols.
   <gnu/stubs.h> contains `#define __stub_FUNCTION' when FUNCTION is a stub
   that will always return failure (and set errno to ENOSYS).  */
# 1 "/usr/include/aarch64-linux-gnu/gnu/stubs.h" 1 3 4
/* This file is automatically generated.
   This file selects the right generated file of `__stub_FUNCTION' macros
   based on the architecture being compiled for.  */

# 1 "/usr/include/aarch64-linux-gnu/bits/wordsize.h" 1 3 4
/* Determine the wordsize from the preprocessor defines.

   Copyright (C) 2016-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */
# 6 "/usr/include/aarch64-linux-gnu/gnu/stubs.h" 2 3 4


# 1 "/usr/include/aarch64-linux-gnu/gnu/stubs-lp64.h" 1 3 4
/* This file is automatically generated.
   It defines a symbol `__stub_FUNCTION' for each function
   in the C library which is a stub, meaning it will fail
   every time called, usually setting errno to ENOSYS.  */
# 9 "/usr/include/aarch64-linux-gnu/gnu/stubs.h" 2 3 4
# 486 "/usr/include/features.h" 2 3 4
# 34 "/usr/include/aarch64-linux-gnu/bits/libc-header-start.h" 2 3 4

/* ISO/IEC TR 24731-2:2010 defines the __STDC_WANT_LIB_EXT2__
   macro.  */
# 45 "/usr/include/aarch64-linux-gnu/bits/libc-header-start.h" 3 4
/* ISO/IEC TS 18661-1:2014 defines the __STDC_WANT_IEC_60559_BFP_EXT__
   macro.  Most but not all symbols enabled by that macro in TS
   18661-1 are enabled unconditionally in C2X; the symbols in Annex F
   still require that macro in C2X.  */
# 62 "/usr/include/aarch64-linux-gnu/bits/libc-header-start.h" 3 4
/* ISO/IEC TS 18661-4:2015 defines the
   __STDC_WANT_IEC_60559_FUNCS_EXT__ macro.  Other than the reduction
   functions, the symbols from this TS are enabled unconditionally in
   C2X.  */
# 79 "/usr/include/aarch64-linux-gnu/bits/libc-header-start.h" 3 4
/* ISO/IEC TS 18661-3:2015 defines the
   __STDC_WANT_IEC_60559_TYPES_EXT__ macro.  */
# 27 "/usr/include/stdint.h" 2 3 4
# 1 "/usr/include/aarch64-linux-gnu/bits/types.h" 1 3 4
/* bits/types.h -- definitions of __*_t types underlying *_t types.
   Copyright (C) 2002-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */

/*
 * Never include this file directly; use <sys/types.h> instead.
 */




# 1 "/usr/include/features.h" 1 3 4
/* Copyright (C) 1991-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */
# 27 "/usr/include/aarch64-linux-gnu/bits/types.h" 2 3 4
# 1 "/usr/include/aarch64-linux-gnu/bits/wordsize.h" 1 3 4
/* Determine the wordsize from the preprocessor defines.

   Copyright (C) 2016-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */
# 28 "/usr/include/aarch64-linux-gnu/bits/types.h" 2 3 4
# 1 "/usr/include/aarch64-linux-gnu/bits/timesize.h" 1 3 4
/* Bit size of the time_t type at glibc build time, general case.
   Copyright (C) 2018-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */

# 1 "/usr/include/aarch64-linux-gnu/bits/wordsize.h" 1 3 4
/* Determine the wordsize from the preprocessor defines.

   Copyright (C) 2016-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */
# 20 "/usr/include/aarch64-linux-gnu/bits/timesize.h" 2 3 4

/* Size in bits of the 'time_t' type of the default ABI.  */
# 29 "/usr/include/aarch64-linux-gnu/bits/types.h" 2 3 4

/* Convenience types.  */
typedef unsigned char __u_char;
typedef unsigned short int __u_short;
typedef unsigned int __u_int;
typedef unsigned long int __u_long;

/* Fixed-size types, underlying types depend on word size and compiler.  */
typedef signed char __int8_t;
typedef unsigned char __uint8_t;
typedef signed short int __int16_t;
typedef unsigned short int __uint16_t;
typedef signed int __int32_t;
typedef unsigned int __uint32_t;

typedef signed long int __int64_t;
typedef unsigned long int __uint64_t;





/* Smallest types with at least a given width.  */
typedef __int8_t __int_least8_t;
typedef __uint8_t __uint_least8_t;
typedef __int16_t __int_least16_t;
typedef __uint16_t __uint_least16_t;
typedef __int32_t __int_least32_t;
typedef __uint32_t __uint_least32_t;
typedef __int64_t __int_least64_t;
typedef __uint64_t __uint_least64_t;

/* quad_t is also 64 bits.  */

typedef long int __quad_t;
typedef unsigned long int __u_quad_t;





/* Largest integral types.  */

typedef long int __intmax_t;
typedef unsigned long int __uintmax_t;






/* The machine-dependent file <bits/typesizes.h> defines __*_T_TYPE
   macros for each of the OS types we define below.  The definitions
   of those macros must use the following macros for underlying types.
   We define __S<SIZE>_TYPE and __U<SIZE>_TYPE for the signed and unsigned
   variants of each of the following integer types on this machine.

	16		-- "natural" 16-bit type (always short)
	32		-- "natural" 32-bit type (always int)
	64		-- "natural" 64-bit type (long or long long)
	LONG32		-- 32-bit type, traditionally long
	QUAD		-- 64-bit type, traditionally long long
	WORD		-- natural type of __WORDSIZE bits (int or long)
	LONGWORD	-- type of __WORDSIZE bits, traditionally long

   We distinguish WORD/LONGWORD, 32/LONG32, and 64/QUAD so that the
   conventional uses of `long' or `long long' type modifiers match the
   types we define, even when a less-adorned type would be the same size.
   This matters for (somewhat) portably writing printf/scanf formats for
   these types, where using the appropriate l or ll format modifiers can
   make the typedefs and the formats match up across all GNU platforms.  If
   we used `long' when it's 64 bits where `long long' is expected, then the
   compiler would warn about the formats not matching the argument types,
   and the programmer changing them to shut up the compiler would break the
   program's portability.

   Here we assume what is presently the case in all the GCC configurations
   we support: long long is always 64 bits, long is always word/address size,
   and int is always 32 bits.  */
# 136 "/usr/include/aarch64-linux-gnu/bits/types.h" 3 4
/* No need to mark the typedef with __extension__.   */




# 1 "/usr/include/aarch64-linux-gnu/bits/typesizes.h" 1 3 4
/* bits/typesizes.h -- underlying types for *_t.  For the generic Linux ABI.
   Copyright (C) 2011-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.
   Contributed by Chris Metcalf <cmetcalf@tilera.com>, 2011.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library.  If not, see
   <https://www.gnu.org/licenses/>.  */
# 27 "/usr/include/aarch64-linux-gnu/bits/typesizes.h" 3 4
/* See <bits/types.h> for the meaning of these macros.  This file exists so
   that <bits/types.h> need not vary across different GNU platforms.  */
# 66 "/usr/include/aarch64-linux-gnu/bits/typesizes.h" 3 4
/* Tell the libc code that off_t and off64_t are actually the same type
   for all ABI purposes, even if possibly expressed as different base types
   for C type-checking purposes.  */


/* Same for ino_t and ino64_t.  */


/* And for __rlim_t and __rlim64_t.  */


/* And for fsblkcnt_t, fsblkcnt64_t, fsfilcnt_t and fsfilcnt64_t.  */






/* Number of descriptors that can fit in an `fd_set'.  */
# 142 "/usr/include/aarch64-linux-gnu/bits/types.h" 2 3 4
# 1 "/usr/include/aarch64-linux-gnu/bits/time64.h" 1 3 4
/* bits/time64.h -- underlying types for __time64_t.  Generic version.
   Copyright (C) 2018-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */
# 26 "/usr/include/aarch64-linux-gnu/bits/time64.h" 3 4
/* Define __TIME64_T_TYPE so that it is always a 64-bit type.  */


/* If we already have 64-bit time type then use it.  */
# 143 "/usr/include/aarch64-linux-gnu/bits/types.h" 2 3 4


typedef unsigned long int __dev_t; /* Type of device numbers.  */
typedef unsigned int __uid_t; /* Type of user identifications.  */
typedef unsigned int __gid_t; /* Type of group identifications.  */
typedef unsigned long int __ino_t; /* Type of file serial numbers.  */
typedef unsigned long int __ino64_t; /* Type of file serial numbers (LFS).*/
typedef unsigned int __mode_t; /* Type of file attribute bitmasks.  */
typedef unsigned int __nlink_t; /* Type of file link counts.  */
typedef long int __off_t; /* Type of file sizes and offsets.  */
typedef long int __off64_t; /* Type of file sizes and offsets (LFS).  */
typedef int __pid_t; /* Type of process identifications.  */
typedef struct { int __val[2]; } __fsid_t; /* Type of file system IDs.  */
typedef long int __clock_t; /* Type of CPU usage counts.  */
typedef unsigned long int __rlim_t; /* Type for resource measurement.  */
typedef unsigned long int __rlim64_t; /* Type for resource measurement (LFS).  */
typedef unsigned int __id_t; /* General type for IDs.  */
typedef long int __time_t; /* Seconds since the Epoch.  */
typedef unsigned int __useconds_t; /* Count of microseconds.  */
typedef long int __suseconds_t; /* Signed count of microseconds.  */

typedef int __daddr_t; /* The type of a disk address.  */
typedef int __key_t; /* Type of an IPC key.  */

/* Clock ID used in clock and timer functions.  */
typedef int __clockid_t;

/* Timer ID returned by `timer_create'.  */
typedef void * __timer_t;

/* Type to represent block size.  */
typedef int __blksize_t;

/* Types from the Large File Support interface.  */

/* Type to count number of disk blocks.  */
typedef long int __blkcnt_t;
typedef long int __blkcnt64_t;

/* Type to count file system blocks.  */
typedef unsigned long int __fsblkcnt_t;
typedef unsigned long int __fsblkcnt64_t;

/* Type to count file system nodes.  */
typedef unsigned long int __fsfilcnt_t;
typedef unsigned long int __fsfilcnt64_t;

/* Type of miscellaneous file system fields.  */
typedef long int __fsword_t;

typedef long int __ssize_t; /* Type of a byte count, or error.  */

/* Signed long type used in system calls.  */
typedef long int __syscall_slong_t;
/* Unsigned long type used in system calls.  */
typedef unsigned long int __syscall_ulong_t;

/* These few don't really vary by system, they always correspond
   to one of the other defined types.  */
typedef __off64_t __loff_t; /* Type of file sizes and offsets (LFS).  */
typedef char *__caddr_t;

/* Duplicates info from stdint.h but this is used in unistd.h.  */
typedef long int __intptr_t;

/* Duplicate info from sys/socket.h.  */
typedef unsigned int __socklen_t;

/* C99: An integer type that can be accessed as an atomic entity,
   even in the presence of asynchronous interrupts.
   It is not currently necessary for this to be machine-specific.  */
typedef int __sig_atomic_t;

/* Seconds since the Epoch, visible to user code when time_t is too
   narrow only for consistency with the old way of widening too-narrow
   types.  User code should never use __time64_t.  */
# 28 "/usr/include/stdint.h" 2 3 4
# 1 "/usr/include/aarch64-linux-gnu/bits/wchar.h" 1 3 4
/* wchar_t type related definitions.
   Copyright (C) 2000-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */




/* The fallback definitions, for when __WCHAR_MAX__ or __WCHAR_MIN__
   are not defined, give the right value and type as long as both int
   and wchar_t are 32-bit types.  Adding L'\0' to a constant value
   ensures that the type is correct; it is necessary to use (L'\0' +
   0) rather than just L'\0' so that the type in C++ is the promoted
   version of wchar_t rather than the distinct wchar_t type itself.
   Because wchar_t in preprocessor #if expressions is treated as
   intmax_t or uintmax_t, the expression (L'\0' - 1) would have the
   wrong value for WCHAR_MAX in such expressions and so cannot be used
   to define __WCHAR_MAX in the unsigned case.  */
# 29 "/usr/include/stdint.h" 2 3 4
# 1 "/usr/include/aarch64-linux-gnu/bits/wordsize.h" 1 3 4
/* Determine the wordsize from the preprocessor defines.

   Copyright (C) 2016-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */
# 30 "/usr/include/stdint.h" 2 3 4

/* Exact integral types.  */

/* Signed.  */
# 1 "/usr/include/aarch64-linux-gnu/bits/stdint-intn.h" 1 3 4
/* Define intN_t types.
   Copyright (C) 2017-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */




# 1 "/usr/include/aarch64-linux-gnu/bits/types.h" 1 3 4
/* bits/types.h -- definitions of __*_t types underlying *_t types.
   Copyright (C) 2002-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */

/*
 * Never include this file directly; use <sys/types.h> instead.
 */
# 23 "/usr/include/aarch64-linux-gnu/bits/stdint-intn.h" 2 3 4

typedef __int8_t int8_t;
typedef __int16_t int16_t;
typedef __int32_t int32_t;
typedef __int64_t int64_t;
# 35 "/usr/include/stdint.h" 2 3 4

/* Unsigned.  */
# 1 "/usr/include/aarch64-linux-gnu/bits/stdint-uintn.h" 1 3 4
/* Define uintN_t types.
   Copyright (C) 2017-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */




# 1 "/usr/include/aarch64-linux-gnu/bits/types.h" 1 3 4
/* bits/types.h -- definitions of __*_t types underlying *_t types.
   Copyright (C) 2002-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */

/*
 * Never include this file directly; use <sys/types.h> instead.
 */
# 23 "/usr/include/aarch64-linux-gnu/bits/stdint-uintn.h" 2 3 4

typedef __uint8_t uint8_t;
typedef __uint16_t uint16_t;
typedef __uint32_t uint32_t;
typedef __uint64_t uint64_t;
# 38 "/usr/include/stdint.h" 2 3 4


/* Small types.  */

/* Signed.  */
typedef __int_least8_t int_least8_t;
typedef __int_least16_t int_least16_t;
typedef __int_least32_t int_least32_t;
typedef __int_least64_t int_least64_t;

/* Unsigned.  */
typedef __uint_least8_t uint_least8_t;
typedef __uint_least16_t uint_least16_t;
typedef __uint_least32_t uint_least32_t;
typedef __uint_least64_t uint_least64_t;


/* Fast types.  */

/* Signed.  */
typedef signed char int_fast8_t;

typedef long int int_fast16_t;
typedef long int int_fast32_t;
typedef long int int_fast64_t;







/* Unsigned.  */
typedef unsigned char uint_fast8_t;

typedef unsigned long int uint_fast16_t;
typedef unsigned long int uint_fast32_t;
typedef unsigned long int uint_fast64_t;
# 84 "/usr/include/stdint.h" 3 4
/* Types for `void *' pointers.  */


typedef long int intptr_t;


typedef unsigned long int uintptr_t;
# 100 "/usr/include/stdint.h" 3 4
/* Largest integral types.  */
typedef __intmax_t intmax_t;
typedef __uintmax_t uintmax_t;
# 113 "/usr/include/stdint.h" 3 4
/* Limits of integral types.  */

/* Minimum of signed integral types.  */




/* Maximum of signed integral types.  */





/* Maximum of unsigned integral types.  */






/* Minimum of signed integral types having a minimum size.  */




/* Maximum of signed integral types having a minimum size.  */





/* Maximum of unsigned integral types having a minimum size.  */






/* Minimum of fast signed integral types having a minimum size.  */
# 161 "/usr/include/stdint.h" 3 4
/* Maximum of fast signed integral types having a minimum size.  */
# 172 "/usr/include/stdint.h" 3 4
/* Maximum of fast unsigned integral types having a minimum size.  */
# 184 "/usr/include/stdint.h" 3 4
/* Values to test for integral types holding `void *' pointer.  */
# 196 "/usr/include/stdint.h" 3 4
/* Minimum for largest signed integral type.  */

/* Maximum for largest signed integral type.  */


/* Maximum for largest unsigned integral type.  */



/* Limits of other integer types.  */

/* Limits of `ptrdiff_t' type.  */
# 221 "/usr/include/stdint.h" 3 4
/* Limits of `sig_atomic_t'.  */



/* Limit of `size_t' type.  */
# 236 "/usr/include/stdint.h" 3 4
/* Limits of `wchar_t'.  */

/* These constants might also be defined in <wchar.h>.  */




/* Limits of `wint_t'.  */



/* Signed.  */
# 257 "/usr/include/stdint.h" 3 4
/* Unsigned.  */
# 267 "/usr/include/stdint.h" 3 4
/* Maximal type.  */
# 10 "/usr/lib/gcc/aarch64-linux-gnu/9/include/stdint.h" 2 3 4
# 23 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 2
# 32 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h"



# 34 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h"
typedef int RESULT;

typedef enum RKAiqResult_e {
    RK_AIQ_RET_SUCCESS = 0, // this has to be 0, if clauses rely on it
    RK_AIQ_RET_FAILURE = 1, // process failure
    RK_AIQ_RET_INVALID_PARM = 2, // invalid parameter
    RK_AIQ_RET_WRONG_CONFIG = 3, // feature not supported
    RK_AIQ_RET_BUSY = 4, // there's already something going on...
    RK_AIQ_RET_CANCELED = 5, // operation canceled
    RK_AIQ_RET_OUTOFMEM = 6, // out of memory
    RK_AIQ_RET_OUTOFRANGE = 7, // parameter/value out of range
    RK_AIQ_RET_NULL_POINTER = 8, // the/one/all parameter(s) is a(are) NULL pointer(s)
    RK_AIQ_RET_DIVISION_BY_ZERO = 9, // a divisor equals ZERO
    RK_AIQ_RET_NO_INPUTIMAGE = 10 // no input image
} RKAiqResult_t;

typedef enum RKAiqState_e {
    RK_AIQ_STATE_INVALID = 0, /**< initialization value */
    RK_AIQ_STATE_INITIALIZED = 1, /**< instance is created, but not initialized */
    RK_AIQ_STATE_STOPPED = 2, /**< instance is confiured (ready to start) or stopped */
    RK_AIQ_STATE_RUNNING = 3, /**< instance is running (processes frames) */
    RK_AIQ_STATE_LOCKED = 4, /**< instance is locked (for taking snapshots) */
    RK_AIQ_STATE_MAX /**< max */
} RKAiqState_t;

typedef enum RKAiqOPMode_e {
    RK_AIQ_OP_MODE_INVALID = 0, /**< initialization value */
    RK_AIQ_OP_MODE_AUTO = 1, /**< instance is created, but not initialized */
    RK_AIQ_OP_MODE_MANUAL = 2, /**< instance is confiured (ready to start) or stopped */
    RK_AIQ_OP_MODE_MAX /**< max */
} RKAiqOPMode_t;
# 100 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h"
typedef unsigned int uint32_t;
typedef int sint32_t;
typedef char sint8_t;
typedef unsigned long long uint64t;


/******************************************************************************/
/**
 * @brief   A structure to represent a 5x5 matrix.
 *
 *          The 25 values are laid out as follows (zero based index):
 *
 *               | 00 01 02 03 04 | \n
 *               | 05 06 07 08 09 | \n
 *               | 10 11 12 13 14 | \n
 *               | 15 16 17 18 19 | \n
 *               | 20 21 22 23 24 | \n
 *
 * @note    The 25 values are represented as unsigned char numbers.
 *
 *****************************************************************************/
typedef struct Cam5x5UCharMatrix_s {
    uint8_t uCoeff[5 * 5]; /**< array of 5x5 unsigned char values */
} Cam5x5UCharMatrix_t;

typedef struct Cam15x15UCharMatrix_s {
    uint8_t uCoeff[15 * 15]; /**< array of 15x15 unsigned char values */
} Cam15x15UCharMatrix_t;


typedef struct Cam1x3IntMatrix_s
{
    // M4_ARRAY_DESC("Coeff", "s32", M4_SIZE(1,3), M4_RANGE(-65535,65535), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int Coeff[3];
} Cam1x3IntMatrix_t;

typedef struct Cam1x4IntMatrix_s
{
    int Coeff[4];
} Cam1x4IntMatrix_t;

typedef struct Cam1x6IntMatrix_s
{
    int Coeff[6];
} Cam1x6IntMatrix_t;

typedef struct Cam1x8IntMatrix_s
{
    int Coeff[8];
} Cam1x8IntMatrix_t;

typedef struct Cam1x9IntMatrix_s
{
    int Coeff[9];
} Cam1x9IntMatrix_t;

typedef struct Cam1x12IntMatrix_s
{
    int Coeff[12];
} Cam1x12IntMatrix_t;
typedef struct Cam1x17IntMatrix_s
{
    int Coeff[17];
} Cam1x17IntMatrix_t;

typedef struct Cam2x3IntMatrix_s
{
    int Coeff[2 * 3];
} Cam2x3IntMatrix_t;

typedef struct Cam3x3IntMatrix_s
{
    int Coeff[3 * 3];
} Cam3x3IntMatrix_t;

typedef struct Cam5x5IntMatrix_s
{
    int Coeff[5 * 5];
} Cam5x5IntMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 |
 *
 * @note    Coefficients are represented as float numbers
 */
/*****************************************************************************/
typedef struct Cam1x1FloatMatrix_s {
    float fCoeff[1];
} Cam1x1FloatMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 | 2 |
 *
 * @note    Coefficients are represented as float numbers
 */
/*****************************************************************************/
typedef struct Cam1x3FloatMatrix_s {
    // M4_ARRAY_DESC("fCoeff", "f32", M4_SIZE(1,3), M4_RANGE(-65535,65535), "0", M4_DIGIT(6), M4_DYNAMIC(0))
    float fCoeff[3];
} Cam1x3FloatMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 | ... | 4 |
 *
 * @note    Coefficients are represented as float numbers
 */
/*****************************************************************************/
typedef struct Cam1x4FloatMatrix_s {
    // M4_ARRAY_DESC("fCoeff", "f32", M4_SIZE(1,4), M4_RANGE(-65535,65535), "0", M4_DIGIT(6), M4_DYNAMIC(0))
    float fCoeff[4];
} Cam1x4FloatMatrix_t;

typedef struct Cam1x5FloatMatrix_s
{
    float fCoeff[5];
} Cam1x5FloatMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 | ... | 6 |
 *
 * @note    Coefficients are represented as float numbers
 */
/*****************************************************************************/
typedef struct Cam1x6FloatMatrix_s {
    float fCoeff[6];
} Cam1x6FloatMatrix_t;

typedef struct Cam1x8FloatMatrix_s
{
    float fCoeff[8];
} Cam1x8FloatMatrix_t;

typedef struct Cam1x9FloatMatrix_s
{
    float fCoeff[9];
} Cam1x9FloatMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 | ... | 15 |
 *
 * @note    Coefficients are represented as float numbers
 */
/*****************************************************************************/
typedef struct Cam1x16FloatMatrix_s {
    float fCoeff[16];
} Cam1x16FloatMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 |
 *
 * @note    Coefficients are represented as float numbers
 */
/*****************************************************************************/
typedef struct Cam2x1FloatMatrix {
    // M4_ARRAY_DESC("fCoeff", "f32", M4_SIZE(1,2), M4_RANGE(-65535,65535), "0", M4_DIGIT(6), M4_DYNAMIC(0))
    float fCoeff[2];
} Cam2x1FloatMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 |
 *          | 2 | 3 |
 *
 * @note    Coefficients are represented as float numbers
 */
/*****************************************************************************/
typedef struct Cam2x2FloatMatrix {
    float fCoeff[4];
} Cam2x2FloatMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 |  2 |
 *
 * @note    Coefficients are represented as float numbers
 */
/*****************************************************************************/
typedef struct Cam3x1FloatMatrix {
    float fCoeff[3];
} Cam3x1FloatMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 |  2 |
 *          | 3 | 4 |  5 |
 *
 * @note    Coefficients are represented as float numbers
 */
/*****************************************************************************/
typedef struct Cam3x2FloatMatrix_s {
    float fCoeff[6];
} Cam3x2FloatMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 |  2 |
 *          | 3 | 4 |  5 |
 *          | 6 | 7 |  8 |
 *
 * @note    Coefficients are represented as float numbers
 */
/*****************************************************************************/
typedef struct Cam3x3FloatMatrix_s {
    float fCoeff[9];
} Cam3x3FloatMatrix_t;

/******************************************************************************/
/**
 * @brief   A structure to represent a 5x5 matrix.
 *
 *          The 25 values are laid out as follows (zero based index):
 *
 *               | 00 01 02 03 04 | \n
 *               | 05 06 07 08 09 | \n
 *               | 10 11 12 13 14 | \n
 *               | 15 16 17 18 19 | \n
 *               | 20 21 22 23 24 | \n
 *
 * @note    The 25 values are represented as float numbers.
 *
 *****************************************************************************/
typedef struct Cam5x5FloatMatrix_s {
    float fCoeff[25U]; /**< array of 5x5 float values */
} Cam5x5FloatMatrix_t;


/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          |   0 |   1 |   2 |   3 |   4 |   5 |   6 |   7 | ....
 *          |  17 |  18 |  19 |  20 |  21 |  22 |  23 |  24 | ....
 *          |  34 |  35 |  36 |  37 |  38 |  39 |  40 |  41 | ....
 *          ...
 *          ...
 *          ...
 *          | 271 | 272 | 273 | 274 | 275 | 276 | 277 | 278 | .... | 288 |
 *
 * @note    Coefficients are represented as short numbers
 */
/*****************************************************************************/
typedef struct Cam17x17FloatMatrix_s {
    float fCoeff[17 * 17];
} Cam17x17FloatMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 | 2 |
 *
 * @note    Coefficients are represented as short numbers
 */
/*****************************************************************************/
typedef struct Cam1x3ShortMatrix_s {
    // M4_ARRAY_DESC("fCoeff", "s16", M4_SIZE(1,3), M4_RANGE(-65535,65535), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int16_t Coeff[3];
} Cam1x3ShortMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 | 2 | ... | 4 |
 *
 * @note    Coefficients are represented as short numbers
 */
/*****************************************************************************/
typedef struct Cam1x4UShortMatrix_s {
    uint16_t uCoeff[4];
} Cam1x4UShortMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          | 0 | 1 | 2 | ... | 16 |
 *
 * @note    Coefficients are represented as short numbers
 */
/*****************************************************************************/
typedef struct Cam1x17UShortMatrix_s {
    uint16_t uCoeff[17];
} Cam1x17UShortMatrix_t;

/*****************************************************************************/
/**
 * @brief   Matrix coefficients
 *
 *          |   0 |   1 |   2 |   3 |   4 |   5 |   6 |   7 | ....
 *          |  17 |  18 |  19 |  20 |  21 |  22 |  23 |  24 | ....
 *          |  34 |  35 |  36 |  37 |  38 |  39 |  40 |  41 | ....
 *          ...
 *          ...
 *          ...
 *          | 271 | 272 | 273 | 274 | 275 | 276 | 277 | 278 | .... | 288 |
 *
 * @note    Coefficients are represented as short numbers
 */
/*****************************************************************************/
typedef struct Cam17x17UShortMatrix_s {
    // M4_ARRAY_DESC("uCoeff", "u16", M4_SIZE(17,17), M4_RANGE(0,10000), "1024", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t uCoeff[17 * 17];
} Cam17x17UShortMatrix_t;

typedef enum {
    RK_AIQ_WORKING_MODE_NORMAL,
    RK_AIQ_WORKING_MODE_ISP_HDR2 = 0x10,
    RK_AIQ_WORKING_MODE_ISP_HDR3 = 0x20,
//    RK_AIQ_WORKING_MODE_SENSOR_HDR = 10, // sensor built-in hdr mode
} rk_aiq_working_mode_t;

typedef enum {
    RK_AIQ_ISP_HDR_MODE_2_FRAME_HDR = RK_AIQ_WORKING_MODE_ISP_HDR2 + 1,
    RK_AIQ_ISP_HDR_MODE_2_LINE_HDR = RK_AIQ_WORKING_MODE_ISP_HDR2 + 2,
    RK_AIQ_ISP_HDR_MODE_3_FRAME_HDR = RK_AIQ_WORKING_MODE_ISP_HDR3 + 1,
    RK_AIQ_ISP_HDR_MODE_3_LINE_HDR = RK_AIQ_WORKING_MODE_ISP_HDR3 + 2,
} rk_aiq_isp_hdr_mode_t;

typedef enum {
    RKAIQ_SENSOR_HDR_MODE_DCG, // 2frame: share the same exptime, use dual conversion gain; 3frame: DCG+VS, VS frame use individual gain & time
    RKAIQ_SENSOR_HDR_MODE_STAGGER, // 2frame or 3frame
} rk_aiq_sensor_hdr_line_mode_t;



typedef enum {
    RKAIQ_ISPP_TNR_MODE_2TO1,
    RKAIQ_ISPP_TNR_MODE_3TO1,
} rkaiq_ispp_tnr_mode_t;

typedef enum {
    RKAIQ_ISPP_FEC_MODE_STABLE,
    RKAIQ_ISPP_FEC_MODE_FISHEYE,
} rkaiq_ispp_fec_mode_t;

typedef enum {
    RK_MODULE_INVAL = 0,
    RK_MODULE_DPCC,
    RK_MODULE_BLS,
    RK_MODULE_LSC,
    RK_MODULE_AWB_GAIN,
    RK_MODULE_CTK,
    RK_MODULE_GOC,
    RK_MODULE_SHARP,
    RK_MODULE_AE,
    RK_MODULE_AWB,
    RK_MODULE_NR,//10
    RK_MODULE_GIC,
    RK_MODULE_3DLUT,
    RK_MODULE_LDCH,
    RK_MODULE_TNR,//14
    RK_MODULE_FEC,
    RK_MODULE_RAWNR,//16
    RK_MODULE_MAX
} rk_aiq_module_id_t;

typedef enum
{
    RK_AIQ_BAYER_INVALID = -1,
    RK_AIQ_BAYER_BGGR = 0,
    RK_AIQ_BAYER_GBRG = 1,
    RK_AIQ_BAYER_GRBG = 2,
    RK_AIQ_BAYER_RGGB = 3,
} RkAiqBayerPattern_t;

typedef enum {
    RK_AIQ_UAPI_MODE_DEFAULT = 0,
    RK_AIQ_UAPI_MODE_SYNC,
    RK_AIQ_UAPI_MODE_ASYNC
} rk_aiq_uapi_mode_sync_e;

/*
 * @sync_mode (param in): flags for param update mode,
 *   @setAttrib:
 *     RK_AIQ_UAPI_MODE_DEFAULT:      default is sync mode.
 *     RK_AIQ_UAPI_MODE_SYNC:         sync mode.
 *     RK_AIQ_UAPI_MODE_ASYNC:        async mode.
 *   @getAttrib:
 *     RK_AIQ_UAPI_MODE_DEFAULT: default to get the attrib that was
 *       set(sync_mode == RK_AIQ_UAPI_MODE_ASYNC) last time, which
 *       may not be in effect yet.
 *     RK_AIQ_UAPI_MODE_SYNC:    get the attrib currently in use.
 *     RK_AIQ_UAPI_MODE_ASYNC:   the same as RK_AIQ_UAPI_MODE_DEFAULT.
 *
 * @done (parsm out): flags for param update status,
 *     true indicate param has been updated, false
 *     indicate param has not been updated.
 */
typedef struct rk_aiq_uapi_sync_s {
    rk_aiq_uapi_mode_sync_e sync_mode;
    
# 517 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 3 4
   _Bool 
# 517 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h"
                               done;
} rk_aiq_uapi_sync_t;

extern int g_rkaiq_isp_hw_ver;
# 557 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h"

# 28 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/moduleinfo_head.h" 2



typedef struct CalibDb_Sensor_Module_s {
    // M4_NUMBER_DESC("FNumber", "f32", M4_RANGE(1,100), "1.6", M4_DIGIT(2),M4_HIDE(0))
    float FNumber;
    // M4_NUMBER_DESC("EFL", "f32", M4_RANGE(0,200), "3.5", M4_DIGIT(2),M4_HIDE(0))
    float EFL;
    // M4_NUMBER_DESC("LensT", "f32", M4_RANGE(0,100), "90", M4_DIGIT(2),M4_HIDE(0))
    float LensT;
    // M4_NUMBER_DESC("IRCutT", "f32", M4_RANGE(0,100), "90", M4_DIGIT(2),M4_HIDE(0))
    float IRCutT;
} CalibDb_Sensor_Module_t;

typedef struct CalibDb_Module_ParaV2_s {
    // M4_STRUCT_DESC("SensorModule", "normal_ui_style")
    CalibDb_Sensor_Module_t sensor_module;
} CalibDb_Module_ParaV2_t;


# 20 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbTypesV2.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h" 1
/*
 * sensorinfo_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




// #define M4_STRUCT_DESC(ALIAS, SIZE, UI_MODULE)
// #define M4_NUMBER_DESC(ALIAS, TYPE, SIZE, RANGE, DEFAULT)
// #define M4_STRING_DESC(ALIAS, SIZE, RANGE, DEFAULT)
// #define M4_ENUM_DESC(ALIAS, ENUM, DEFAULT)

# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 29 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h" 2



/*****************************************************************************/
/**
 * @brief   ISP2.0 SensorInfo enum Params
 */
/*****************************************************************************/
typedef enum _CalibDb_ExpGainModeV2_e {
    EXPGAIN_MODE_LINEAR = 0,
    EXPGAIN_MODE_NONLINEAR_DB = 1,
    EXPGAIN_MODE_MAX = 2
} CalibDb_ExpGainModeV2_t;

typedef enum _CalibDb_HdrFrmNumV2_e {
    HDR_TWO_FRAME = 0,
    HDR_THREE_FRAME = 1,
} CalibDb_HdrFrmNumV2_t;

/*****************************************************************************/
/**
 * @brief   ISP2.0 SensorInfo config Params
 */
/*****************************************************************************/
typedef struct CalibDb_AecGainRangeV2_s {
    // M4_ENUM_DESC("GainMode", "CalibDb_ExpGainModeV2_t","EXPGAIN_MODE_LINEAR")
    CalibDb_ExpGainModeV2_t GainMode;

    // M4_ARRAY_DESC("GainRange", "f32", M4_SIZE(1,7), M4_RANGE(-65535,65535), "0", M4_DIGIT(4), M4_DYNAMIC(2))
    float* GainRange;//contains 7 params per line
    int GainRange_len;
} CalibDb_AecGainRangeV2_t;

typedef struct CalibDb_CISNormalTimeSetV2_s {
    // M4_NUMBER_DESC("TimeRegMin", "u16", M4_RANGE(1,100), "1", M4_DIGIT(0),M4_HIDE(0))
    uint16_t CISTimeRegMin;

    // M4_STRUCT_DESC("TimeRegMaxFac", "normal_ui_style")
    Cam2x1FloatMatrix_t CISLinTimeRegMaxFac;

    // M4_STRUCT_DESC("TimeRegOdevity", "normal_ui_style")
    Cam2x1FloatMatrix_t CISTimeRegOdevity;
} CalibDb_CISNormalTimeSetV2_t;

typedef struct CalibDb_CISHdrTimeSetV2_s {
    // M4_ENUM_DESC("name", "CalibDb_HdrFrmNumV2_t","HDR_TWO_FRAME")
    CalibDb_HdrFrmNumV2_t name;

    // M4_BOOL_DESC("CISTimeRegUnEqualEn", "0")
    
# 78 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h" 3 4
   _Bool 
# 78 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h"
                           CISTimeRegUnEqualEn;

    // M4_NUMBER_DESC("CISTimeRegMin", "u16", M4_RANGE(1,100), "1", M4_DIGIT(0),M4_HIDE(0))
    uint16_t CISTimeRegMin;

    // M4_STRUCT_DESC("CISHdrTimeRegSumFac", "normal_ui_style")
    Cam2x1FloatMatrix_t CISHdrTimeRegSumFac;

    // M4_STRUCT_DESC("CISTimeRegMax", "normal_ui_style")
    Cam1x3ShortMatrix_t CISTimeRegMax; //specially for Hdr that has limit on sframe/mframe, requiring max time line.value 0: no limit

    // M4_STRUCT_DESC("CISTimeRegOdevity", "normal_ui_style")
    Cam2x1FloatMatrix_t CISTimeRegOdevity;
} CalibDb_CISHdrTimeSetV2_t;

typedef struct CalibDb_CISTimeSet_CombV2_s {
    // M4_STRUCT_DESC("Linear", "normal_ui_style")
    CalibDb_CISNormalTimeSetV2_t Linear;

    // M4_STRUCT_LIST_DESC("Hdr", M4_SIZE(1,2),"normal_ui_style")
    CalibDb_CISHdrTimeSetV2_t Hdr[2];
} CalibDb_CISTimeSet_CombV2_t;

typedef struct CalibDb_AeRangeV2_s {
    // M4_NUMBER_DESC("Min", "f32", M4_RANGE(0,65535), "0", M4_DIGIT(3),M4_HIDE(0))
    float Min;

    // M4_NUMBER_DESC("Max", "f32", M4_RANGE(0,65535), "0", M4_DIGIT(3),M4_HIDE(0))
    float Max;
} CalibDb_AeRangeV2_t;

typedef struct CalibDb_CISGainSetV2_s {
    // M4_STRUCT_DESC("CISAgainRange", "normal_ui_style")
    CalibDb_AeRangeV2_t CISAgainRange; //sensor Again or LCG range

    // M4_STRUCT_DESC("CISExtraAgainRange", "normal_ui_style")
    CalibDb_AeRangeV2_t CISExtraAgainRange; //add for HDR-DCG MODE, HCG range

    // M4_STRUCT_DESC("CISDgainRange", "normal_ui_style")
    CalibDb_AeRangeV2_t CISDgainRange; //sensor Dgain

    // M4_STRUCT_DESC("CISIspDgainRange", "normal_ui_style")
    CalibDb_AeRangeV2_t CISIspDgainRange; //Isp Dgain

    // M4_BOOL_DESC("CISHdrGainIndSetEn", "1")
    
# 123 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h" 3 4
   _Bool 
# 123 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h"
                          CISHdrGainIndSetEn; //bit 0:use the same value; bit 1: support use different gain value
} CalibDb_CISGainSetV2_t;

typedef struct CalibDb_CISHdrSetV2_s {
    // M4_BOOL_DESC("hdr_en", "0")
    
# 128 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h" 3 4
   _Bool 
# 128 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h"
        hdr_en;

    // M4_ENUM_DESC("hdr_mode", "rk_aiq_isp_hdr_mode_t","RK_AIQ_ISP_HDR_MODE_2_LINE_HDR")
    rk_aiq_isp_hdr_mode_t hdr_mode;

    // M4_ENUM_DESC("line_mode", "rk_aiq_sensor_hdr_line_mode_t","RKAIQ_SENSOR_HDR_MODE_STAGGER")
    rk_aiq_sensor_hdr_line_mode_t line_mode;
} CalibDb_CISHdrSetV2_t;

typedef struct CalibDb_Dcg_ParamsV2_s {
    // M4_BOOL_DESC("support_en", "0")
    
# 139 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h" 3 4
   _Bool 
# 139 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h"
                       support_en;

    // M4_ENUM_DESC("dcg_optype", "RKAiqOPMode_t","RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t dcg_optype;

    // M4_STRUCT_DESC("dcg_mode", "normal_ui_style")
    Cam1x3IntMatrix_t dcg_mode;

    // M4_NUMBER_DESC("dcg_ratio", "f32", M4_RANGE(1,100), "1", M4_DIGIT(2),M4_HIDE(0))
    float dcg_ratio;

    // M4_BOOL_DESC("sync_switch", "1")
    
# 151 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h" 3 4
   _Bool 
# 151 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sensorinfo_head.h"
                       sync_switch;

    // M4_NUMBER_DESC("lcg2hcg_gain_th", "f32", M4_RANGE(1,4096), "32", M4_DIGIT(2),M4_HIDE(0))
    float lcg2hcg_gain_th;

    // M4_NUMBER_DESC("hcg2lcg_gain_th", "f32", M4_RANGE(1,4096), "16", M4_DIGIT(2),M4_HIDE(0))
    float hcg2lcg_gain_th;
} CalibDb_Dcg_ParamsV2_t;

typedef struct CalibDb_DcgSetV2_s {
    // M4_STRUCT_DESC("Linear", "normal_ui_style")
    CalibDb_Dcg_ParamsV2_t Linear;

    // M4_STRUCT_DESC("Hdr", "normal_ui_style")
    CalibDb_Dcg_ParamsV2_t Hdr;
} CalibDb_DcgSetV2_t;

typedef struct CalibDb_ExpUpdateV2_s {
    // M4_NUMBER_DESC("time_update", "s32", M4_RANGE(0,10), "2", M4_DIGIT(0),M4_HIDE(0))
    int time_update;

    // M4_NUMBER_DESC("gain_update", "s32", M4_RANGE(0,10), "2", M4_DIGIT(0),M4_HIDE(0))
    int gain_update;

    // M4_NUMBER_DESC("dcg_update", "s32", M4_RANGE(0,10), "2", M4_DIGIT(0),M4_HIDE(0))
    int dcg_update;
} CalibDb_ExpUpdateV2_t;

typedef struct CalibDb_ExpUpdate_CombV2_s {
    // M4_STRUCT_DESC("Linear", "normal_ui_style")
    CalibDb_ExpUpdateV2_t Linear;

    // M4_STRUCT_DESC("Hdr", "normal_ui_style")
    CalibDb_ExpUpdateV2_t Hdr;
} CalibDb_ExpUpdate_CombV2_t;

typedef struct CalibDb_ResInfoV2_s {
    // M4_NUMBER_DESC("width", "u16", M4_RANGE(0,65535), "0", M4_DIGIT(0),M4_HIDE(0))
    uint16_t width;
    // M4_NUMBER_DESC("height", "u16", M4_RANGE(0,65535), "0", M4_DIGIT(0),M4_HIDE(0))
    uint16_t height;
} CalibDb_ResInfoV2_t;


typedef struct CalibDb_Sensor_ParaV2_s {
    // M4_STRUCT_DESC("Resolution", "normal_ui_style")
    CalibDb_ResInfoV2_t resolution;

    // M4_STRUCT_DESC("Gain2Reg", "normal_ui_style")
    CalibDb_AecGainRangeV2_t Gain2Reg;

    // M4_STRUCT_DESC("Time2Reg", "normal_ui_style")
    Cam1x4FloatMatrix_t Time2Reg;

    // M4_STRUCT_DESC("CISGainSet", "normal_ui_style")
    CalibDb_CISGainSetV2_t CISGainSet;

    // M4_STRUCT_DESC("CISTimeSet", "normal_ui_style")
    CalibDb_CISTimeSet_CombV2_t CISTimeSet;

    // M4_STRUCT_DESC("CISHdrSet", "normal_ui_style")
    CalibDb_CISHdrSetV2_t CISHdrSet;

    // M4_STRUCT_DESC("CISDcgSet", "normal_ui_style")
    CalibDb_DcgSetV2_t CISDcgSet;

    // M4_STRUCT_DESC("CISExpUpdate", "normal_ui_style")
    CalibDb_ExpUpdate_CombV2_t CISExpUpdate;

    // M4_NUMBER_DESC("CISMinFps", "f32", M4_RANGE(1,100), "10", M4_DIGIT(2),M4_HIDE(0))
    float CISMinFps;

    // M4_NUMBER_DESC("CISFlip", "u8", M4_RANGE(0,3), "0", M4_DIGIT(0),M4_HIDE(0))
    uint8_t CISFlip; // bit 0 : mirror, bit 1 : flip , range[0,3]
} CalibDb_Sensor_ParaV2_t;


# 21 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbTypesV2.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sys_static_cfg_head.h" 1
/*
 * sys_static_cfg_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sys_static_cfg_head.h" 2



typedef enum DisableAlgoType_e {
    DISABLE_AE = 0x0,
    DISABLE_AWB,
    DISABLE_AF,
    DISABLE_ABLC,
    DISABLE_ADPCC,
    DISABLE_AMERGE,
    DISABLE_ATMO,
    DISABLE_ANR,
    DISABLE_ALSC,
    DISABLE_AGIC,
    DISABLE_ADEBAYER,
    DISABLE_ACCM,
    DISABLE_AGAMMA,
    DISABLE_AWDR,
    DISABLE_ADHAZ,
    DISABLE_A3DLUT,
    DISABLE_ALDCH,
    DISABLE_ACSM,
    DISABLE_ACP,
    DISABLE_AIE,
    DISABLE_ASHARP,
    DISABLE_AORB,
    DISABLE_ACGC,
    DISABLE_ASD,
    DISABLE_ADRC,
    DISABLE_ADEGAMMA,

    DISABLE_ARAWNR,
    DISABLE_AMFNR,
    DISABLE_AYNR,
    DISABLE_ACNR,
    DISABLE_AEIS,
    DISABLE_AFEC,
    DISABLE_AMD,
    DISABLE_AGAIN,
    DISABLE_ACAC,
    DISABLE_AFD
} DisableAlgoType_t;

typedef struct CalibDb_AlgoSwitch_s {
    // M4_BOOL_DESC("enable", "0")
    
# 69 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sys_static_cfg_head.h" 3 4
   _Bool 
# 69 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sys_static_cfg_head.h"
                       enable;

    // M4_STRING_DESC("DisableAlgos", M4_SIZE(1,1), M4_RANGE(0, 32), "DISABLE_AF", M4_DYNAMIC(1))
    DisableAlgoType_t* disable_algos;
    int16_t disable_algos_len;
} CalibDb_AlgoSwitch_t;

typedef struct CalibDb_SysStaticCfg_ParaV2_s {
    // M4_STRUCT_DESC("AlgoSwitch", "normal_ui_style")
    CalibDb_AlgoSwitch_t algoSwitch;
} CalibDb_SysStaticCfg_ParaV2_t;


# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbTypesV2.h" 2
# 30 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbTypesV2.h"
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 1
/*
 * Copyright (c) 2019-2022 Rockchip Eletronics Co., Ltd.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ablc_head.h" 1
/*
 * ablc_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ablc_head.h" 2







/*****************************************************************************/
/**
 * @brief   ISP2.0 ABLC Config Params
 */
/*****************************************************************************/

typedef struct Blc_data_s {
    // M4_ARRAY_DESC("ISO", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "50",M4_DIGIT(4), M4_DYNAMIC(0))
    float ISO[(13)];
    // M4_ARRAY_DESC("R_Channel", "f32", M4_SIZE(1,13), M4_RANGE(0,4095), "0",M4_DIGIT(4), M4_DYNAMIC(0))
    float R_Channel[(13)];
    // M4_ARRAY_DESC("Gr_Channel", "f32", M4_SIZE(1,13), M4_RANGE(0,4095), "0",M4_DIGIT(4), M4_DYNAMIC(0))
    float Gr_Channel[(13)];
    // M4_ARRAY_DESC("Gb_Channel", "f32", M4_SIZE(1,13), M4_RANGE(0,4095), "0",M4_DIGIT(4), M4_DYNAMIC(0))
    float Gb_Channel[(13)];
    // M4_ARRAY_DESC("B_Channel", "f32", M4_SIZE(1,13), M4_RANGE(0,4095), "0",M4_DIGIT(4), M4_DYNAMIC(0))
    float B_Channel[(13)];
} Blc_data_t;

typedef struct AblcParaV2_s {
    // M4_BOOL_DESC("enable", "1")
    
# 52 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ablc_head.h" 3 4
   _Bool 
# 52 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ablc_head.h"
        enable;
    // M4_ARRAY_TABLE_DESC("BLC_Data", "array_table_ui", "none")
    Blc_data_t BLC_Data;
} AblcParaV2_t;


typedef struct CalibDbV2_Ablc_s {
    // M4_STRUCT_DESC("BlcTuningPara", "normal_ui_style")
    AblcParaV2_t BlcTuningPara;
    // M4_STRUCT_DESC("Blc1TuningPara", "normal_ui_style")
    AblcParaV2_t Blc1TuningPara;
} CalibDbV2_Ablc_t;



# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adegamma_head.h" 1
/*
 * adegamma_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adegamma_head.h" 2





/*****************************************************************************/
/**
 * @brief   ISP2.0 Adegamma Config Params
 */
/*****************************************************************************/

typedef struct AdegmmaParaV2_s {
    // M4_BOOL_DESC("degamma_en", "0")
    
# 37 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adegamma_head.h" 3 4
   _Bool 
# 37 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adegamma_head.h"
        degamma_en;
    // M4_ARRAY_DESC("X_axis", "u16", M4_SIZE(1,17),  M4_RANGE(0, 4095), "[0,256,512,768,1024,1280,1536,1792,2048,2304,2560,2816,3072,3328,3584,3840,4096]", M4_DIGIT(0), M4_DYNAMIC(0))
    int X_axis[17];
    // M4_ARRAY_DESC("curve_R", "u16", M4_SIZE(1,17),  M4_RANGE(0, 4095), "[0,256,512,768,1024,1280,1536,1792,2048,2304,2560,2816,3072,3328,3584,3840,4096]", M4_DIGIT(0), M4_DYNAMIC(0))
    int curve_R[17];
    // M4_ARRAY_DESC("curve_G", "u16", M4_SIZE(1,17),  M4_RANGE(0, 4095), "[0,256,512,768,1024,1280,1536,1792,2048,2304,2560,2816,3072,3328,3584,3840,4096]", M4_DIGIT(0), M4_DYNAMIC(0))
    int curve_G[17];
    // M4_ARRAY_DESC("curve_B", "u16", M4_SIZE(1,17),  M4_RANGE(0, 4095), "[0,256,512,768,1024,1280,1536,1792,2048,2304,2560,2816,3072,3328,3584,3840,4096]", M4_DIGIT(0), M4_DYNAMIC(0))
    int curve_B[17];
} AdegmmaParaV2_t;

typedef struct CalibDbV2_Adegmma_s {
    // M4_STRUCT_DESC("DegammaTuningPara", "normal_ui_style")
    AdegmmaParaV2_t DegammaTuningPara;
} CalibDbV2_Adegmma_t;



# 23 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 1
/*
 * adehaze_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 2









// dehaze v10
typedef enum CtrlDataType_e {
    CTRLDATATYPE_ENVLV = 0,
    CTRLDATATYPE_ISO = 1,
} CtrlDataType_t;

typedef struct DehazeData_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,100), M4_RANGE(0,10000000), "50",M4_DIGIT(4), M4_DYNAMIC(1))
    float* CtrlData;
    int CtrlData_len;
    // M4_ARRAY_DESC("dc_min_th", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "64",M4_DIGIT(4), M4_DYNAMIC(1))
    float* dc_min_th;
    int dc_min_th_len;
    // M4_ARRAY_DESC("dc_max_th", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "192",M4_DIGIT(4), M4_DYNAMIC(1))
    float* dc_max_th;
    int dc_max_th_len;
    // M4_ARRAY_DESC("yhist_th", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "249",M4_DIGIT(4), M4_DYNAMIC(1))
    float* yhist_th;
    int yhist_th_len;
    // M4_ARRAY_DESC("yblk_th", "f32", M4_SIZE(1,100), M4_RANGE(0,512), "0.002",M4_DIGIT(4), M4_DYNAMIC(1))
    float* yblk_th;
    int yblk_th_len;
    // M4_ARRAY_DESC("dark_th", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "250",M4_DIGIT(4), M4_DYNAMIC(1))
    float* dark_th;
    int dark_th_len;
    // M4_ARRAY_DESC("bright_min", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "180",M4_DIGIT(4), M4_DYNAMIC(1))
    float* bright_min;
    int bright_min_len;
    // M4_ARRAY_DESC("bright_max", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "240",M4_DIGIT(4), M4_DYNAMIC(1))
    float* bright_max;
    int bright_max_len;
    // M4_ARRAY_DESC("wt_max", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0.9",M4_DIGIT(4), M4_DYNAMIC(1))
    float* wt_max;
    int wt_max_len;
    // M4_ARRAY_DESC("air_min", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "200",M4_DIGIT(4), M4_DYNAMIC(1))
    float* air_min;
    int air_min_len;
    // M4_ARRAY_DESC("air_max", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "250",M4_DIGIT(4), M4_DYNAMIC(1))
    float* air_max;
    int air_max_len;
    // M4_ARRAY_DESC("tmax_base", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "125",M4_DIGIT(4), M4_DYNAMIC(1))
    float* tmax_base;
    int tmax_base_len;
    // M4_ARRAY_DESC("tmax_off", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0.1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* tmax_off;
    int tmax_off_len;
    // M4_ARRAY_DESC("tmax_max", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0.8",M4_DIGIT(4), M4_DYNAMIC(1))
    float* tmax_max;
    int tmax_max_len;
    // M4_ARRAY_DESC("cfg_wt", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0.8",M4_DIGIT(4), M4_DYNAMIC(1))
    float* cfg_wt;
    int cfg_wt_len;
    // M4_ARRAY_DESC("cfg_air", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "210",M4_DIGIT(4), M4_DYNAMIC(1))
    float* cfg_air;
    int cfg_air_len;
    // M4_ARRAY_DESC("cfg_tmax", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0.2",M4_DIGIT(4), M4_DYNAMIC(1))
    float* cfg_tmax;
    int cfg_tmax_len;
    // M4_ARRAY_DESC("dc_thed", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "2",M4_DIGIT(4), M4_DYNAMIC(1))
    float* dc_thed;
    int dc_thed_len;
    // M4_ARRAY_DESC("dc_weitcur", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* dc_weitcur;
    int dc_weitcur_len;
    // M4_ARRAY_DESC("air_thed", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "2",M4_DIGIT(4), M4_DYNAMIC(1))
    float* air_thed;
    int air_thed_len;
    // M4_ARRAY_DESC("air_weitcur", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0.14",M4_DIGIT(4), M4_DYNAMIC(1))
    float* air_weitcur;
    int air_weitcur_len;
} DehazeData_t;

typedef struct Dehaze_Setting_V10_s {
    // M4_BOOL_DESC("en", "1")
    
# 107 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 107 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        en;
    // M4_NUMBER_DESC("stab_fnum", "f32", M4_RANGE(0,31), "8", M4_DIGIT(0))
    float stab_fnum;
    // M4_NUMBER_DESC("sigma", "f32", M4_RANGE(1,255), "255", M4_DIGIT(0))
    float sigma;
    // M4_NUMBER_DESC("wt_sigma", "f32", M4_RANGE(0,256), "8.0", M4_DIGIT(4))
    float wt_sigma;
    // M4_NUMBER_DESC("air_sigma", "f32", M4_RANGE(4,1024), "120.0", M4_DIGIT(4))
    float air_sigma;
    // M4_NUMBER_DESC("tmax_sigma", "f32", M4_RANGE(0.0004,1), "0.0100", M4_DIGIT(4))
    float tmax_sigma;
    // M4_ARRAY_TABLE_DESC("DehazeData", "array_table_ui", "none")
    DehazeData_t DehazeData;
} Dehaze_Setting_V10_t;

typedef struct EnhanceData_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,100), M4_RANGE(0,10000000), "50",M4_DIGIT(4), M4_DYNAMIC(1))
    float* CtrlData;
    int CtrlData_len;
    // M4_ARRAY_DESC("enhance_value", "f32", M4_SIZE(1,100), M4_RANGE(1,16), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* enhance_value;
    int enhance_value_len;
} EnhanceData_t;

typedef struct Enhance_Setting_V10_s {
    // M4_BOOL_DESC("en", "1")
    
# 133 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 133 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        en;
    // M4_ARRAY_TABLE_DESC("EnhanceData", "array_table_ui", "none")
    EnhanceData_t EnhanceData;
} Enhance_Setting_V10_t;

typedef struct HistData_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,100), M4_RANGE(0,10000000), "50",M4_DIGIT(4), M4_DYNAMIC(1))
    float* CtrlData;
    int CtrlData_len;
    // M4_ARRAY_DESC("hist_gratio", "f32", M4_SIZE(1,100), M4_RANGE(0,32), "2",M4_DIGIT(4), M4_DYNAMIC(1))
    float* hist_gratio;
    int hist_gratio_len;
    // M4_ARRAY_DESC("hist_th_off", "f32", M4_SIZE(1,100), M4_RANGE(0,255), "64",M4_DIGIT(4), M4_DYNAMIC(1))
    float* hist_th_off;
    int hist_th_off_len;
    // M4_ARRAY_DESC("hist_k", "f32", M4_SIZE(1,100), M4_RANGE(0,8), "2",M4_DIGIT(4), M4_DYNAMIC(1))
    float* hist_k;
    int hist_k_len;
    // M4_ARRAY_DESC("hist_min", "f32", M4_SIZE(1,100), M4_RANGE(0,2), "0.016",M4_DIGIT(4), M4_DYNAMIC(1))
    float* hist_min;
    int hist_min_len;
    // M4_ARRAY_DESC("hist_scale", "f32", M4_SIZE(1,100), M4_RANGE(0,32), "0.09",M4_DIGIT(4), M4_DYNAMIC(1))
    float* hist_scale;
    int hist_scale_len;
    // M4_ARRAY_DESC("cfg_gratio", "f32", M4_SIZE(1,100), M4_RANGE(0,32), "2",M4_DIGIT(4), M4_DYNAMIC(1))
    float* cfg_gratio;
    int cfg_gratio_len;
} HistData_t;

typedef struct Hist_setting_V10_s {
    // M4_BOOL_DESC("en", "1")
    
# 164 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 164 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        en;
    // M4_BOOL_DESC("hist_para_en", "1")
    
# 166 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 166 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
         hist_para_en;
    // M4_BOOL_DESC("hist_channel", "1")
    
# 168 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 168 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
         hist_channel;
    // M4_ARRAY_TABLE_DESC("HistData", "array_table_ui","none")
    HistData_t HistData;
} Hist_setting_V10_t;

typedef struct CalibDbDehazeV10_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 175 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 175 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        Enable;
    // M4_ENUM_DESC("CtrlDataType", "CtrlDataType_t", "CTRLDATATYPE_ENVLV")
    CtrlDataType_t CtrlDataType;
    // M4_NUMBER_DESC("cfg_alpha", "f32", M4_RANGE(0,1), "1", M4_DIGIT(4))
    float cfg_alpha;
    // M4_NUMBER_DESC("ByPassThr", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float ByPassThr;
    // M4_STRUCT_DESC("dehaze_setting", "normal_ui_style")
    Dehaze_Setting_V10_t dehaze_setting;
    // M4_STRUCT_DESC("enhance_setting", "normal_ui_style")
    Enhance_Setting_V10_t enhance_setting;
    // M4_STRUCT_DESC("hist_setting", "normal_ui_style")
    Hist_setting_V10_t hist_setting;
} CalibDbDehazeV10_t;

typedef struct CalibDbV2_dehaze_v10_s {
    // M4_STRUCT_DESC("DehazeTuningPara", "normal_ui_style")
    CalibDbDehazeV10_t DehazeTuningPara;
} CalibDbV2_dehaze_v10_t;

// dehaze v11
typedef struct DehazeDataV11_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float CtrlData[13];
    // M4_ARRAY_DESC("dc_min_th", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "[64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float dc_min_th[13];
    // M4_ARRAY_DESC("dc_max_th", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "[192, 192, 192, 192, 192, 192, 192, 192, 192, 192, 192, 192, 192]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float dc_max_th[13];
    // M4_ARRAY_DESC("yhist_th", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "[249, 249, 249, 249, 249, 249, 249, 249, 249, 249, 249, 249, 249]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float yhist_th[13];
    // M4_ARRAY_DESC("yblk_th", "f32", M4_SIZE(1,13), M4_RANGE(0,512), "[0.002, 0.002, 0.002, 0.002, 0.002, 0.002, 0.002, 0.002, 0.002, 0.002, 0.002, 0.002, 0.002]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float yblk_th[13];
    // M4_ARRAY_DESC("dark_th", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "[250, 250, 250, 250, 250, 250, 250, 250, 250 250, 250, 250, 250]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float dark_th[13];
    // M4_ARRAY_DESC("bright_min", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "[180, 180, 180, 180, 180, 180, 180, 180, 180, 180, 180, 180, 180]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float bright_min[13];
    // M4_ARRAY_DESC("bright_max", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "[240, 240, 240, 240, 240, 240, 240, 240, 240, 240, 240, 240, 240]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float bright_max[13];
    // M4_ARRAY_DESC("wt_max", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.9, 0.9, 0.9, 0.9, 0.9, 0.9, 0.9, 0.9, 0.9, 0.9, 0.9, 0.9, 0.9]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float wt_max[13];
    // M4_ARRAY_DESC("air_min", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "[200, 200, 200, 200, 200, 200, 200, 200, 200, 200, 200, 200, 200]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float air_min[13];
    // M4_ARRAY_DESC("air_max", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "[250, 250, 250, 250, 250, 250, 250, 250, 250, 250, 250, 250, 250]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float air_max[13];
    // M4_ARRAY_DESC("tmax_base", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "[125, 125, 125, 125, 125, 125, 125, 125, 125, 125, 125, 125, 125]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float tmax_base[13];
    // M4_ARRAY_DESC("tmax_off", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float tmax_off[13];
    // M4_ARRAY_DESC("tmax_max", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float tmax_max[13];
    // M4_ARRAY_DESC("cfg_wt", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8, 0.8]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float cfg_wt[13];
    // M4_ARRAY_DESC("cfg_air", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "[210, 210, 210, 210, 210, 210, 210, 210, 210, 210, 210, 210, 210]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float cfg_air[13];
    // M4_ARRAY_DESC("cfg_tmax", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float cfg_tmax[13];
    // M4_ARRAY_DESC("dc_weitcur", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float dc_weitcur[13];
    // M4_ARRAY_DESC("bf_weight", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.5, 0.5, 0.5, 0.5, 0.5, 0.5, 0.5, 0.5, 0.5, 0.5, 0.5, 0.5, 0.5]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float bf_weight[13];
    // M4_ARRAY_DESC("range_sigma", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float range_sigma[13];
    // M4_ARRAY_DESC("space_sigma_pre", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float space_sigma_pre[13];
    // M4_ARRAY_DESC("space_sigma_cur", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14, 0.14]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float space_sigma_cur[13];
} DehazeDataV11_t;

typedef struct Dehaze_Setting_V11_s {
    // M4_BOOL_DESC("en", "1")
    
# 245 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 245 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        en;
    // M4_BOOL_DESC("air_lc_en", "1")
    
# 247 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 247 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        air_lc_en;
    // M4_NUMBER_DESC("stab_fnum", "f32", M4_RANGE(0,31), "8.0", M4_DIGIT(0))
    float stab_fnum;
    // M4_NUMBER_DESC("sigma", "f32", M4_RANGE(1,255), "6.0", M4_DIGIT(0))
    float sigma;
    // M4_NUMBER_DESC("wt_sigma", "f32", M4_RANGE(0,256), "8.0", M4_DIGIT(4))
    float wt_sigma;
    // M4_NUMBER_DESC("air_sigma", "f32", M4_RANGE(4,1024), "120.0", M4_DIGIT(4))
    float air_sigma;
    // M4_NUMBER_DESC("tmax_sigma", "f32", M4_RANGE(0.0004,1), "0.0100", M4_DIGIT(4))
    float tmax_sigma;
    // M4_NUMBER_DESC("pre_wet", "f32", M4_RANGE(0,16), "8", M4_DIGIT(0))
    float pre_wet;
    // M4_ARRAY_TABLE_DESC("DehazeData", "array_table_ui", "none")
    DehazeDataV11_t DehazeData;
} Dehaze_Setting_V11_t;

typedef struct EnhanceDataV11_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float CtrlData[13];
    // M4_ARRAY_DESC("enhance_value", "f32", M4_SIZE(1,13), M4_RANGE(1,16), "[1,1,1,1,1,1,1,1,1,1,1,1,1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float enhance_value[13];
    // M4_ARRAY_DESC("enhance_chroma", "f32", M4_SIZE(1,13), M4_RANGE(1,16), "[1,1,1,1,1,1,1,1,1,1,1,1,1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float enhance_chroma[13];
} EnhanceDataV11_t;

typedef struct Enhance_Setting_V11_s {
    // M4_BOOL_DESC("en", "1")
    
# 275 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 275 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        en;
    // M4_ARRAY_DESC("enhance_curve", "f32", M4_SIZE(1,17),  M4_RANGE(0, 1024), "[0,64,128,192,256,320,384,448,512,576,640,704,768,832,896,960,1023]", M4_DIGIT(0), M4_DYNAMIC(0))
    float enhance_curve[17];
    // M4_ARRAY_TABLE_DESC("EnhanceData", "array_table_ui", "none")
    EnhanceDataV11_t EnhanceData;
} Enhance_Setting_V11_t;

typedef struct HistDataV11_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float CtrlData[13];
    // M4_ARRAY_DESC("hist_gratio", "f32", M4_SIZE(1,13), M4_RANGE(0,32), "[2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float hist_gratio[13];
    // M4_ARRAY_DESC("hist_th_off", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "[64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float hist_th_off[13];
    // M4_ARRAY_DESC("hist_k", "f32", M4_SIZE(1,13), M4_RANGE(0,8), "[2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float hist_k[13];
    // M4_ARRAY_DESC("hist_min", "f32", M4_SIZE(1,13), M4_RANGE(0,2), "[0.015, 0.015, 0.015, 0.015, 0.015, 0.015, 0.015, 0.015, 0.015, 0.015, 0.015, 0.015, 0.015]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float hist_min[13];
    // M4_ARRAY_DESC("hist_scale", "f32", M4_SIZE(1,13), M4_RANGE(0,32), "[0.09, 0.09, 0.09, 0.09, 0.09, 0.09, 0.09, 0.09, 0.09, 0.09, 0.09, 0.09, 0.09]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float hist_scale[13];
    // M4_ARRAY_DESC("cfg_gratio", "f32", M4_SIZE(1,13), M4_RANGE(0,32), "[2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float cfg_gratio[13];
} HistDataV11_t;

typedef struct Hist_setting_V11_s {
    // M4_BOOL_DESC("en", "1")
    
# 301 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 301 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        en;
    // M4_BOOL_DESC("hist_para_en", "1")
    
# 303 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 303 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        hist_para_en;
    // M4_ARRAY_TABLE_DESC("HistData", "array_table_ui","none")
    HistDataV11_t HistData;
} Hist_setting_V11_t;

typedef struct CalibDbDehazeV11_s {
    // M4_BOOL_DESC("en", "1")
    
# 310 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 310 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        Enable;
    // M4_ENUM_DESC("CtrlDataType", "CtrlDataType_t", "CTRLDATATYPE_ENVLV")
    CtrlDataType_t CtrlDataType;
    // M4_NUMBER_DESC("cfg_alpha", "f32", M4_RANGE(0,1), "1", M4_DIGIT(4))
    float cfg_alpha;
    // M4_NUMBER_DESC("ByPassThr", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float ByPassThr;
    // M4_STRUCT_DESC("dehaze_setting", "normal_ui_style")
    Dehaze_Setting_V11_t dehaze_setting;
    // M4_STRUCT_DESC("enhance_setting", "normal_ui_style")
    Enhance_Setting_V11_t enhance_setting;
    // M4_STRUCT_DESC("hist_setting", "normal_ui_style")
    Hist_setting_V11_t hist_setting;
} CalibDbDehazeV11_t;

typedef struct CalibDbV2_dehaze_v11_s {
    // M4_STRUCT_DESC("DehazeTuningPara", "normal_ui_style")
    CalibDbDehazeV11_t DehazeTuningPara;
} CalibDbV2_dehaze_v11_t;

// dehaze v12
typedef struct EnhanceDataV12_s {
    // M4_NUMBER_MARK_DESC("CtrlData", "f32", M4_RANGE(0,1000000000), "0", M4_DIGIT(4), "index1")
    float CtrlData;
    // M4_ARRAY_MARK_DESC("enhance_curve", "f32", M4_SIZE(1,17),  M4_RANGE(0, 1023), "[0, 64, 128, 192, 256, 320, 384, 448, 512, 576, 640, 704, 768, 832, 896, 960, 1023]", M4_DIGIT(0), M4_DYNAMIC(0), 0)
    float enhance_curve[17];
    // M4_ARRAY_MARK_DESC("enh_luma", "f32", M4_SIZE(1,17),  M4_RANGE(0, 16), "[1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1]", M4_DIGIT(2), M4_DYNAMIC(0), 0)
    float enh_luma[17];
    // M4_NUMBER_DESC("enhance_value", "f32", M4_RANGE(0,16), "1", M4_DIGIT(4))
    float enhance_value;
    // M4_NUMBER_DESC("enhance_chroma", "f32", M4_RANGE(0,16), "1", M4_DIGIT(4))
    float enhance_chroma;
} EnhanceDataV12_t;

typedef struct Enhance_Setting_V12_s {
    // M4_BOOL_DESC("en", "1")
    
# 346 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 346 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        en;
    // M4_BOOL_DESC("color_deviate_en", "0")
    
# 348 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 348 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        color_deviate_en;
    // M4_BOOL_DESC("enh_luma_en", "0")
    
# 350 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 350 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        enh_luma_en;
    // M4_STRUCT_LIST_DESC("EnhanceData", M4_SIZE(1,13), "normal_ui_style")
    EnhanceDataV12_t EnhanceData[13];
} Enhance_Setting_V12_t;

typedef enum HistWrMode_e {
    HIST_WR_AUTO = 0,
    HIST_WR_MANUAL = 1,
    HIST_WR_SEMIAUTO = 2,
} HistWrMode_t;

typedef struct Manual_curve_s {
    // M4_NUMBER_MARK_DESC("CtrlData", "f32", M4_RANGE(0,1000000000), "0", M4_DIGIT(4), "index1")
    float CtrlData;
    // M4_ARRAY_MARK_DESC("curve_x", "u32", M4_SIZE(1,17),  M4_RANGE(0, 1023), "[0, 64, 128, 192, 256, 320, 384, 448, 512, 576, 640, 704, 768, 832, 896, 960, 1023]", M4_DIGIT(0), M4_DYNAMIC(0), 0)
    int curve_x[17];
    // M4_ARRAY_MARK_DESC("curve_y", "u32", M4_SIZE(1,17),  M4_RANGE(0, 1023), "[0, 64, 128, 192, 256, 320, 384, 448, 512, 576, 640, 704, 768, 832, 896, 960, 1023]", M4_DIGIT(0), M4_DYNAMIC(0), 0)
    int curve_y[17];
} Manual_curve_t;

typedef struct hist_wr_semiauto_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float CtrlData[13];
    // M4_ARRAY_DESC("clim0", "f32", M4_SIZE(1,13), M4_RANGE(0.1,32), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float clim0[13];
    // M4_ARRAY_DESC("clim1", "f32", M4_SIZE(1,13), M4_RANGE(0.1,32), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float clim1[13];
    // M4_ARRAY_DESC("dark_th", "f32", M4_SIZE(1,13), M4_RANGE(0,1023), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]",M4_DIGIT(0), M4_DYNAMIC(0), 0)
    float dark_th[13];
} hist_wr_semiauto_t;

typedef struct HistWr_s {
    // M4_ENUM_DESC("mode", "HistWrMode_t", "HIST_WR_MANUAL")
    HistWrMode_t mode;
    // M4_STRUCT_LIST_DESC("manual_curve", M4_SIZE(1,13), "normal_ui_style")
    Manual_curve_t manual_curve[13];
    // M4_ARRAY_TABLE_DESC("semiauto_curve", "array_table_ui","none")
    hist_wr_semiauto_t semiauto_curve;
} HistWr_t;

typedef struct Hist_setting_V12_s {
    // M4_BOOL_DESC("en", "1")
    
# 392 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 392 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        en;
    // M4_BOOL_DESC("hist_para_en", "1")
    
# 394 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 394 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        hist_para_en;
    // M4_STRUCT_DESC("hist_wr", "normal_ui_style")
    HistWr_t hist_wr;
    // M4_ARRAY_TABLE_DESC("HistData", "array_table_ui","none")
    HistDataV11_t HistData;
} Hist_setting_V12_t;

typedef struct CalibDbDehazeV12_s {
    // M4_BOOL_DESC("en", "1")
    
# 403 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 3 4
   _Bool 
# 403 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h"
        Enable;
    // M4_ENUM_DESC("CtrlDataType", "CtrlDataType_t", "CTRLDATATYPE_ENVLV")
    CtrlDataType_t CtrlDataType;
    // M4_NUMBER_DESC("cfg_alpha", "f32", M4_RANGE(0,1), "1", M4_DIGIT(4))
    float cfg_alpha;
    // M4_NUMBER_DESC("ByPassThr", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float ByPassThr;
    // M4_STRUCT_DESC("dehaze_setting", "normal_ui_style")
    Dehaze_Setting_V11_t dehaze_setting;
    // M4_STRUCT_DESC("enhance_setting", "normal_ui_style")
    Enhance_Setting_V12_t enhance_setting;
    // M4_STRUCT_DESC("hist_setting", "normal_ui_style")
    Hist_setting_V12_t hist_setting;
} CalibDbDehazeV12_t;

typedef struct CalibDbV2_dehaze_v12_s {
    // M4_STRUCT_DESC("DehazeTuningPara", "normal_ui_style")
    CalibDbDehazeV12_t DehazeTuningPara;
} CalibDbV2_dehaze_v12_t;


# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 1
/*
 * adpcc_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 2






typedef struct CalibDb_Dpcc_set_RK_V20_s {
    // M4_ARRAY_DESC("RK_enable", "u8", M4_SIZE(1,13),  M4_RANGE(0, 1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char RK_enable[13];
    // M4_ARRAY_DESC("rb_sw_mindis", "u8", M4_SIZE(1,13),  M4_RANGE(0, 255), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char rb_sw_mindis[13];
    // M4_ARRAY_DESC("g_sw_mindis", "u8", M4_SIZE(1,13),  M4_RANGE(0, 255), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char g_sw_mindis[13];
    // M4_ARRAY_DESC("sw_dis_scale_min", "u8", M4_SIZE(1,13),  M4_RANGE(0, 63), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char sw_dis_scale_min[13];
    // M4_ARRAY_DESC("sw_dis_scale_max", "u8", M4_SIZE(1,13),  M4_RANGE(0, 63), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char sw_dis_scale_max[13];
} CalibDb_Dpcc_set_RK_V20_t;

typedef struct CalibDb_Dpcc_set_LC_V20_s {
    // M4_ARRAY_DESC("LC_enable", "u8", M4_SIZE(1,13),  M4_RANGE(0, 1), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char LC_enable[13];
    // M4_ARRAY_DESC("rb_line_thr", "u8", M4_SIZE(1,13),  M4_RANGE(0, 255), "[8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char rb_line_thr[13];
    // M4_ARRAY_DESC("g_line_thr", "u8", M4_SIZE(1,13),  M4_RANGE(0, 255), "[8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char g_line_thr[13];
    // M4_ARRAY_DESC("rb_line_mad_fac", "u8", M4_SIZE(1,13),  M4_RANGE(0, 63), "[4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char rb_line_mad_fac[13];
    // M4_ARRAY_DESC("g_line_mad_fac", "u8", M4_SIZE(1,13),  M4_RANGE(0, 63), "[4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char g_line_mad_fac[13];
} CalibDb_Dpcc_set_LC_V20_t;

typedef struct CalibDb_Dpcc_set_PG_V20_s {
    // M4_ARRAY_DESC("PG_enable", "u8", M4_SIZE(1,13),  M4_RANGE(0, 1), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char PG_enable[13];
    // M4_ARRAY_DESC("rb_pg_fac", "u8", M4_SIZE(1,13),  M4_RANGE(0, 63), "[4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char rb_pg_fac[13];
    // M4_ARRAY_DESC("g_pg_fac", "u8", M4_SIZE(1,13),  M4_RANGE(0, 63), "[3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char g_pg_fac[13];
} CalibDb_Dpcc_set_PG_V20_t;

typedef struct CalibDb_Dpcc_set_RND_V20_s {
    // M4_ARRAY_DESC("RND_enable", "u8", M4_SIZE(1,13),  M4_RANGE(0, 1), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char RND_enable[13];
    // M4_ARRAY_DESC("rb_rnd_thr", "u8", M4_SIZE(1,13),  M4_RANGE(0, 255), "[8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char rb_rnd_thr[13];
    // M4_ARRAY_DESC("g_rnd_thr", "u8", M4_SIZE(1,13),  M4_RANGE(0, 255), "[8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char g_rnd_thr[13];
    // M4_ARRAY_DESC("rb_rnd_offs", "u8", M4_SIZE(1,13),  M4_RANGE(0, 3), "[3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char rb_rnd_offs[13];
    // M4_ARRAY_DESC("g_rnd_offs", "u8", M4_SIZE(1,13),  M4_RANGE(0, 3), "[3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char g_rnd_offs[13];
} CalibDb_Dpcc_set_RND_V20_t;

typedef struct CalibDb_Dpcc_set_RG_V20_s {
    // M4_ARRAY_DESC("RG_enable", "u8", M4_SIZE(1,13),  M4_RANGE(0, 1), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char RG_enable[13];
    // M4_ARRAY_DESC("rb_rg_fac", "u8", M4_SIZE(1,13),  M4_RANGE(0, 63), "[8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char rb_rg_fac[13];
    // M4_ARRAY_DESC("g_rg_fac", "u8", M4_SIZE(1,13),  M4_RANGE(0, 63), "[8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char g_rg_fac[13];
} CalibDb_Dpcc_set_RG_V20_t;

typedef struct CalibDb_Dpcc_set_RO_V20_s {
    // M4_ARRAY_DESC("RO_enable", "u8", M4_SIZE(1,13),  M4_RANGE(0, 1), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char RO_enable[13];
    // M4_ARRAY_DESC("rb_ro_lim", "u8", M4_SIZE(1,13),  M4_RANGE(0, 3), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char rb_ro_lim[13];
    // M4_ARRAY_DESC("g_ro_lim", "u8", M4_SIZE(1,13),  M4_RANGE(0, 3), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char g_ro_lim[13];
} CalibDb_Dpcc_set_RO_V20_t;

typedef struct CalibDb_Dpcc_set_V20_s {
    // M4_STRUCT_DESC("RK", "normal_ui_style")
    CalibDb_Dpcc_set_RK_V20_t RK;
    // M4_STRUCT_DESC("LC", "normal_ui_style")
    CalibDb_Dpcc_set_LC_V20_t LC;
    // M4_STRUCT_DESC("PG", "normal_ui_style")
    CalibDb_Dpcc_set_PG_V20_t PG;
    // M4_STRUCT_DESC("RND", "normal_ui_style")
    CalibDb_Dpcc_set_RND_V20_t RND;
    // M4_STRUCT_DESC("RG", "normal_ui_style")
    CalibDb_Dpcc_set_RG_V20_t RG;
    // M4_STRUCT_DESC("RO", "normal_ui_style")
    CalibDb_Dpcc_set_RO_V20_t RO;
} CalibDb_Dpcc_set_V20_t;

typedef struct FastData_s {
    // M4_ARRAY_DESC("ISO", "f32", M4_SIZE(1,100), M4_RANGE(50,10000000), "50",M4_DIGIT(2), M4_DYNAMIC(1))
    float* ISO;
    int ISO_len;
    // M4_ARRAY_DESC("Single_level", "u32", M4_SIZE(1,100), M4_RANGE(1,10), "1",M4_DIGIT(0), M4_DYNAMIC(1))
    int* Single_level;
    int Single_level_len;
    // M4_ARRAY_DESC("Double_level", "u32", M4_SIZE(1,100), M4_RANGE(1,10), "1",M4_DIGIT(0), M4_DYNAMIC(1))
    int* Double_level;
    int Double_level_len;
    // M4_ARRAY_DESC("Triple_level", "u32", M4_SIZE(1,100), M4_RANGE(1,10), "1",M4_DIGIT(0), M4_DYNAMIC(1))
    int* Triple_level;
    int Triple_level_len;
} FastData_t;

typedef struct CalibDb_Dpcc_Fast_Mode_V20_s {
    // M4_BOOL_DESC("Fast_mode_en", "1")
    
# 128 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 128 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
                 Fast_mode_en;
    // M4_BOOL_DESC("Single_enable", "1")
    
# 130 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 130 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
        Single_enable;
    // M4_BOOL_DESC("Double_enable", "1")
    
# 132 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 132 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
        Double_enable;
    // M4_BOOL_DESC("Triple_enable", "1")
    
# 134 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 134 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
        Triple_enable;
    // M4_ARRAY_TABLE_DESC("Fast_Data", "array_table_ui", "none")
    FastData_t Fast_Data;
} CalibDb_Dpcc_Fast_Mode_V20_t;

typedef struct SetData_s {
    // M4_STRUCT_DESC("RK", "normal_ui_style")
    CalibDb_Dpcc_set_RK_V20_t RK;
    // M4_STRUCT_DESC("LC", "normal_ui_style")
    CalibDb_Dpcc_set_LC_V20_t LC;
    // M4_STRUCT_DESC("PG", "normal_ui_style")
    CalibDb_Dpcc_set_PG_V20_t PG;
    // M4_STRUCT_DESC("RND", "normal_ui_style")
    CalibDb_Dpcc_set_RND_V20_t RND;
    // M4_STRUCT_DESC("RG", "normal_ui_style")
    CalibDb_Dpcc_set_RG_V20_t RG;
    // M4_STRUCT_DESC("RO", "normal_ui_style")
    CalibDb_Dpcc_set_RO_V20_t RO;
} SetData_t;

typedef struct SetEnable_s {
    // M4_ARRAY_DESC("ISO", "u32", M4_SIZE(1,13),  M4_RANGE(50, 100000000), "[50, 100, 200, 400, 800, 1600, 3200, 6400, 12800, 25600, 51200, 102400, 204800]", M4_DIGIT(4), M4_DYNAMIC(0))
    int ISO[13];
    // M4_ARRAY_DESC("fix_set", "u16", M4_SIZE(1,13),  M4_RANGE(0, 1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]", M4_DIGIT(0), M4_DYNAMIC(0))
    int fix_set[13];
    // M4_ARRAY_DESC("set1", "u16", M4_SIZE(1,13),  M4_RANGE(0, 1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]", M4_DIGIT(0), M4_DYNAMIC(0))
    int set1[13];
    // M4_ARRAY_DESC("set2", "u16", M4_SIZE(1,13),  M4_RANGE(0, 1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]", M4_DIGIT(0), M4_DYNAMIC(0))
    int set2[13];
    // M4_ARRAY_DESC("set3", "u16", M4_SIZE(1,13),  M4_RANGE(0, 1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]", M4_DIGIT(0), M4_DYNAMIC(0))
    int set3[13];
} SetEnable_t;

typedef struct CalibDb_Dpcc_Expert_Mode_V20_s {
    //M4_BOOL_DESC("stage1_Enable", "1")
    
# 169 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 169 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
              stage1_Enable;
    // M4_BOOL_DESC("grayscale_mode", "0")
    
# 171 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 171 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
              grayscale_mode;
    // M4_BOOL_DESC("dpcc_out_sel", "1")
    
# 173 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 173 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
              dpcc_out_sel;
    // M4_BOOL_DESC("stage1_g_3x3", "0")
    
# 175 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 175 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
               stage1_g_3x3;
    // M4_BOOL_DESC("stage1_rb_3x3", "0")
    
# 177 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 177 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
               stage1_rb_3x3;
    // M4_BOOL_DESC("stage1_inc_rb_center", "1")
    
# 179 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 179 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
           stage1_inc_rb_center;
    // M4_BOOL_DESC("stage1_inc_g_center", "1")
    
# 181 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 181 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
           stage1_inc_g_center;
    // M4_NUMBER_DESC("rk_out_sel", "u8", M4_RANGE(0,2), "0", M4_DIGIT(0))
    unsigned char rk_out_sel;
    // M4_STRUCT_DESC("SetEnable", "array_table_ui")
    SetEnable_t SetEnable;
    // M4_ARRAY_TABLE_DESC("set1", "array_table_ui", "none")
    SetData_t set1;
    // M4_ARRAY_TABLE_DESC("set2", "array_table_ui", "none")
    SetData_t set2;
    // M4_ARRAY_TABLE_DESC("set3", "array_table_ui", "none")
    SetData_t set3;
} CalibDb_Dpcc_Expert_Mode_V20_t;

typedef struct CalibDb_Dpcc_Pdaf_V20_s {
    // M4_BOOL_DESC("en", "0")
    
# 196 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 196 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
        en;
    // M4_ARRAY_DESC("point_en", "u16", M4_SIZE(1,16),  M4_RANGE(1, 10), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,0,0,0]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char point_en[16];
    // M4_NUMBER_DESC("offsetx", "u8", M4_RANGE(0,100), "0", M4_DIGIT(0))
    int offsetx;
    // M4_NUMBER_DESC("offsety", "u8", M4_RANGE(0,100), "0", M4_DIGIT(0))
    int offsety;
    // M4_NUMBER_DESC("wrapx", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char wrapx;
    // M4_NUMBER_DESC("wrapy", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char wrapy;
    // M4_NUMBER_DESC("wrapx_num", "u8", M4_RANGE(0,1023), "0", M4_DIGIT(0))
    int wrapx_num;
    // M4_NUMBER_DESC("wrapy_num", "u8", M4_RANGE(0,1023), "0", M4_DIGIT(0))
    int wrapy_num;
    // M4_ARRAY_MARK_DESC("point_x", "u16", M4_SIZE(1,16),  M4_RANGE(1, 255), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,0,0,0]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char point_x[16];
    // M4_ARRAY_MARK_DESC("point_y", "u16", M4_SIZE(1,16),  M4_RANGE(1, 255), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,0,0,0]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char point_y[16];
    // M4_NUMBER_DESC("forward_med", "u8", M4_RANGE(0,1), "0", M4_DIGIT(0))
    unsigned char forward_med;
} CalibDb_Dpcc_Pdaf_V20_t;

typedef struct SensorDpccData_s {
    // M4_ARRAY_DESC("ISO", "f32", M4_SIZE(1,100), M4_RANGE(50,10000000), "50",M4_DIGIT(4), M4_DYNAMIC(1))
    float* ISO;
    int ISO_len;
    // M4_ARRAY_DESC("level_single", "u32", M4_SIZE(1,100), M4_RANGE(1,10000000), "1",M4_DIGIT(0), M4_DYNAMIC(1))
    int* level_single;
    int level_single_len;
    // M4_ARRAY_DESC("level_multiple", "u32", M4_SIZE(1,100), M4_RANGE(1,10000000), "1",M4_DIGIT(0), M4_DYNAMIC(1))
    int* level_multiple;
    int level_multiple_len;
} SensorDpccData_t;

typedef struct CalibDb_Dpcc_Sensor_V20_s {
    // M4_BOOL_DESC("sensor_dpcc_auto_en", "1")
    
# 233 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 233 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
        sensor_dpcc_auto_en;
    // M4_NUMBER_DESC("max_level", "u8", M4_RANGE(0,100), "1", M4_DIGIT(0))
    int max_level;
    // M4_ARRAY_TABLE_DESC("SensorDpcc_Data", "array_table_ui", "none")
    SensorDpccData_t SensorDpcc_Data;
} CalibDb_Dpcc_Sensor_V20_t;

typedef struct CalibDbDpccV20_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 242 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h" 3 4
   _Bool 
# 242 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adpcc_head.h"
                               Enable;
    // M4_STRUCT_DESC("Fast_Mode", "normal_ui_style")
    CalibDb_Dpcc_Fast_Mode_V20_t Fast_Mode;
    // M4_STRUCT_DESC("Expert_Mode", "normal_ui_style")
    CalibDb_Dpcc_Expert_Mode_V20_t Expert_Mode;
    // M4_STRUCT_DESC("CalibDb_Dpcc_Pdaf_V20_t", "normal_ui_style")
    CalibDb_Dpcc_Pdaf_V20_t Dpcc_pdaf;
    // M4_STRUCT_DESC("Sensor_dpcc", "normal_ui_style")
    CalibDb_Dpcc_Sensor_V20_t Sensor_dpcc;
} CalibDbDpccV20_t;

typedef struct CalibDbV2_Dpcc_s {
    // M4_STRUCT_DESC("DpccTuningPara", "normal_ui_style")
    CalibDbDpccV20_t DpccTuningPara;
} CalibDbV2_Dpcc_t;


# 25 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h" 1
/*
 * adrc_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 1
/*
 * adehaze_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h" 2




// drc v10
typedef struct AdrcGain_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(3), M4_DYNAMIC(0), 0)
    float CtrlData[13];
    // M4_ARRAY_DESC("DrcGain", "f32", M4_SIZE(1,13), M4_RANGE(1,8), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]",M4_DIGIT(2), M4_DYNAMIC(0), 0)
    float DrcGain[13];
    // M4_ARRAY_DESC("Alpha", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2]",M4_DIGIT(2), M4_DYNAMIC(0), 0)
    float Alpha[13];
    // M4_ARRAY_DESC("Clip", "f32", M4_SIZE(1,13), M4_RANGE(0,64), "[16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16, 16]",M4_DIGIT(2), M4_DYNAMIC(0), 0)
    float Clip[13];
} AdrcGain_t;

typedef struct HighLight_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(3), M4_DYNAMIC(0), 0)
    float CtrlData[13];
    // M4_ARRAY_DESC("Strength", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]",M4_DIGIT(2), M4_DYNAMIC(0), 0)
    float Strength[13];
} HighLight_t;

typedef struct LocalData_s{
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(2), M4_DYNAMIC(0), 0)
    float CtrlData[13];
    // M4_ARRAY_DESC("LocalWeit", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]",M4_DIGIT(2), M4_DYNAMIC(0), 0)
    float LocalWeit[13];
    // M4_ARRAY_DESC("GlobalContrast", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]",M4_DIGIT(3), M4_DYNAMIC(0), 0)
    float GlobalContrast[13];
    // M4_ARRAY_DESC("LoLitContrast", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]",M4_DIGIT(3), M4_DYNAMIC(0), 0)
    float LoLitContrast[13];
} LocalData_t;

typedef struct local_s {
    // M4_ARRAY_TABLE_DESC("LocalTMOData", "array_table_ui", "none")
    LocalData_t LocalTMOData;
    // M4_NUMBER_DESC("curPixWeit", "f32", M4_RANGE(0,1), "0.37", M4_DIGIT(3))
    float curPixWeit;
    // M4_NUMBER_DESC("preFrameWeit", "f32", M4_RANGE(0,1), "1.0", M4_DIGIT(3))
    float preFrameWeit;
    // M4_NUMBER_DESC("Range_force_sgm", "f32", M4_RANGE(0,1), "0.0", M4_DIGIT(4))
    float Range_force_sgm;
    // M4_NUMBER_DESC("Range_sgm_cur", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_cur;
    // M4_NUMBER_DESC("Range_sgm_pre", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_pre;
    // M4_NUMBER_DESC("Space_sgm_cur", "u16", M4_RANGE(0,4095), "4068", M4_DIGIT(0))
    int Space_sgm_cur;
    // M4_NUMBER_DESC("Space_sgm_pre", "u16", M4_RANGE(0,4095), "3968", M4_DIGIT(0))
    int Space_sgm_pre;
} local_t;

typedef enum CompressMode_e {
    COMPRESS_AUTO = 0,
    COMPRESS_MANUAL = 1,
} CompressMode_t;

typedef struct Compress_s {
    // M4_ENUM_DESC("Mode", "CompressMode_t", "COMPRESS_AUTO")
    CompressMode_t Mode;
    // M4_ARRAY_MARK_DESC("Manual_curve", "u32", M4_SIZE(1,17),  M4_RANGE(0, 8192), "[0, 558, 1087, 1588, 2063, 2515, 2944, 3353, 3744, 4473, 5139, 5751, 6316, 6838, 7322, 7772, 8192]", M4_DIGIT(0), M4_DYNAMIC(0), "drc_compress_curve")
    uint16_t Manual_curve[17];
} Compress_t;

typedef struct CalibDbV2_Adrc_V10_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 91 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h" 3 4
   _Bool 
# 91 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h"
        Enable;
    // M4_ENUM_DESC("CtrlDataType", "CtrlDataType_t", "CTRLDATATYPE_ENVLV")
    CtrlDataType_t CtrlDataType;
    // M4_ARRAY_TABLE_DESC("DrcGain", "array_table_ui", "none")
    AdrcGain_t DrcGain;
    // M4_ARRAY_TABLE_DESC("HiLight", "array_table_ui", "none")
    HighLight_t HiLight;
    // M4_STRUCT_DESC("LocalTMOSetting", "normal_ui_style")
    local_t LocalTMOSetting;
    // M4_STRUCT_DESC("CompressSetting", "normal_ui_style")
    Compress_t CompressSetting;
    // M4_ARRAY_DESC("Scale_y", "u16", M4_SIZE(1,17),  M4_RANGE(0, 2048), "[0,2,20,76,193,381,631,772,919,1066,1211,1479,1700,1863,1968,2024,2048]", M4_DIGIT(0), M4_DYNAMIC(0))
    int Scale_y[17];
    // M4_NUMBER_DESC("ByPassThr", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float ByPassThr;
    // M4_NUMBER_DESC("Edge_Weit", "f32",  M4_RANGE(0,1), "1",M4_DIGIT(3))
    float Edge_Weit;
    // M4_BOOL_DESC("OutPutLongFrame", "0")
    
# 109 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h" 3 4
   _Bool 
# 109 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h"
         OutPutLongFrame;
    // M4_NUMBER_DESC("IIR_frame", "u8", M4_RANGE(1,1000), "2", M4_DIGIT(0))
    int IIR_frame;
    // M4_NUMBER_DESC("damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(3))
    float damp;
} CalibDbV2_Adrc_V10_t;

typedef struct CalibDbV2_drc_V10_s {
    // M4_STRUCT_DESC("DrcTuningPara", "normal_ui_style")
    CalibDbV2_Adrc_V10_t DrcTuningPara;
} CalibDbV2_drc_V10_t;

// drc v11
typedef struct LocalDataV2_s{
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(2), M4_DYNAMIC(0), 0)
    float CtrlData[13];
    // M4_ARRAY_DESC("LocalWeit", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]",M4_DIGIT(2), M4_DYNAMIC(0), 0)
    float LocalWeit[13];
    // M4_ARRAY_DESC("LocalAutoEnable", "u8", M4_SIZE(1,13), M4_RANGE(0,1), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]",M4_DIGIT(0), M4_DYNAMIC(0), 0)
    int LocalAutoEnable[13];
    // M4_ARRAY_DESC("LocalAutoWeit", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.037477, 0.037477, 0.037477, 0.037477, 0.037477, 0.037477, 0.037477, 0.037477, 0.037477, 0.037477, 0.037477, 0.037477, 0.037477]",M4_DIGIT(5), M4_DYNAMIC(0), 0)
    float LocalAutoWeit[13];
    // M4_ARRAY_DESC("GlobalContrast", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]",M4_DIGIT(3), M4_DYNAMIC(0), 0)
    float GlobalContrast[13];
    // M4_ARRAY_DESC("LoLitContrast", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]",M4_DIGIT(3), M4_DYNAMIC(0), 0)
    float LoLitContrast[13];
} LocalDataV2_t;

typedef struct localV11_s {
    // M4_ARRAY_TABLE_DESC("LocalData", "array_table_ui", "none")
    LocalDataV2_t LocalData;
    // M4_NUMBER_DESC("curPixWeit", "f32", M4_RANGE(0,1), "0.37", M4_DIGIT(3))
    float curPixWeit;
    // M4_NUMBER_DESC("preFrameWeit", "f32", M4_RANGE(0,1), "1.0", M4_DIGIT(3))
    float preFrameWeit;
    // M4_NUMBER_DESC("Range_force_sgm", "f32", M4_RANGE(0,1), "0.0", M4_DIGIT(4))
    float Range_force_sgm;
    // M4_NUMBER_DESC("Range_sgm_cur", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_cur;
    // M4_NUMBER_DESC("Range_sgm_pre", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_pre;
    // M4_NUMBER_DESC("Space_sgm_cur", "u16", M4_RANGE(0,4095), "4068", M4_DIGIT(0))
    int Space_sgm_cur;
    // M4_NUMBER_DESC("Space_sgm_pre", "u16", M4_RANGE(0,4095), "3968", M4_DIGIT(0))
    int Space_sgm_pre;
} localV11_t;

typedef struct CalibDbV2_Adrc_V11_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 158 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h" 3 4
   _Bool 
# 158 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h"
        Enable;
    // M4_ENUM_DESC("CtrlDataType", "CtrlDataType_t", "CTRLDATATYPE_ENVLV")
    CtrlDataType_t CtrlDataType;
    // M4_ARRAY_TABLE_DESC("DrcGain", "array_table_ui", "none")
    AdrcGain_t DrcGain;
    // M4_ARRAY_TABLE_DESC("HiLight", "array_table_ui", "none")
    HighLight_t HiLight;
    // M4_STRUCT_DESC("LocalSetting", "normal_ui_style")
    localV11_t LocalSetting;
    // M4_STRUCT_DESC("CompressSetting", "normal_ui_style")
    Compress_t CompressSetting;
    // M4_ARRAY_DESC("Scale_y", "u16", M4_SIZE(1,17),  M4_RANGE(0, 2048), "[0,2,20,76,193,381,631,772,919,1066,1211,1479,1700,1863,1968,2024,2048]", M4_DIGIT(0), M4_DYNAMIC(0))
    int Scale_y[17];
    // M4_NUMBER_DESC("ByPassThr", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float ByPassThr;
    // M4_NUMBER_DESC("Edge_Weit", "f32",  M4_RANGE(0,1), "1",M4_DIGIT(3))
    float Edge_Weit;
    // M4_BOOL_DESC("OutPutLongFrame", "0")
    
# 176 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h" 3 4
   _Bool 
# 176 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h"
         OutPutLongFrame;
    // M4_NUMBER_DESC("IIR_frame", "u8", M4_RANGE(1,1000), "2", M4_DIGIT(0))
    int IIR_frame;
    // M4_NUMBER_DESC("damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(3))
    float damp;
} CalibDbV2_Adrc_V11_t;

typedef struct CalibDbV2_drc_V11_s {
    // M4_STRUCT_DESC("DrcTuningPara", "normal_ui_style")
    CalibDbV2_Adrc_V11_t DrcTuningPara;
} CalibDbV2_drc_V11_t;

// drc v12
typedef struct MotionData_s {
    // M4_ARRAY_DESC("MotionCoef", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(2), M4_DYNAMIC(0), 0)
    float MotionCoef[13];
    // M4_ARRAY_DESC("MotionStr", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]",M4_DIGIT(3), M4_DYNAMIC(0), 0)
    float MotionStr[13];
} MotionData_t;

typedef struct localV12_s {
    // M4_ARRAY_TABLE_DESC("LocalData", "array_table_ui", "none")
    LocalDataV2_t LocalData;
    // M4_ARRAY_TABLE_DESC("MotionData", "array_table_ui", "none")
    MotionData_t MotionData;
    // M4_NUMBER_DESC("curPixWeit", "f32", M4_RANGE(0,1), "0.37", M4_DIGIT(3))
    float curPixWeit;
    // M4_NUMBER_DESC("preFrameWeit", "f32", M4_RANGE(0,1), "1.0", M4_DIGIT(3))
    float preFrameWeit;
    // M4_NUMBER_DESC("Range_force_sgm", "f32", M4_RANGE(0,1), "0.0", M4_DIGIT(4))
    float Range_force_sgm;
    // M4_NUMBER_DESC("Range_sgm_cur", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_cur;
    // M4_NUMBER_DESC("Range_sgm_pre", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_pre;
    // M4_NUMBER_DESC("Space_sgm_cur", "u16", M4_RANGE(0,4095), "4068", M4_DIGIT(0))
    int Space_sgm_cur;
    // M4_NUMBER_DESC("Space_sgm_pre", "u16", M4_RANGE(0,4095), "3968", M4_DIGIT(0))
    int Space_sgm_pre;
} localV12_t;

typedef struct HighLightDataV12_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(3), M4_DYNAMIC(0), 0)
    float CtrlData[13];
    // M4_ARRAY_DESC("Strength", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]",M4_DIGIT(2), M4_DYNAMIC(0), 0)
    float Strength[13];
    // M4_ARRAY_DESC("gas_t", "f32", M4_SIZE(1,13), M4_RANGE(0,2), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]",M4_DIGIT(3), M4_DYNAMIC(0), 0)
    float gas_t[13];
} HighLightDataV12_t;

typedef struct HighLightV12_s {
    // M4_ARRAY_TABLE_DESC("HiLightData", "array_table_ui", "none")
    HighLightDataV12_t HiLightData;
    // M4_NUMBER_DESC("gas_l0", "u8", M4_RANGE(0,64), "24", M4_DIGIT(0))
    int gas_l0;
    // M4_NUMBER_DESC("gas_l1", "u8", M4_RANGE(0,64), "10", M4_DIGIT(0))
    int gas_l1;
    // M4_NUMBER_DESC("gas_l2", "u8", M4_RANGE(0,64), "10", M4_DIGIT(0))
    int gas_l2;
    // M4_NUMBER_DESC("gas_l3", "u8", M4_RANGE(0,64), "5", M4_DIGIT(0))
    int gas_l3;
} HighLightV12_t;

typedef struct CalibDbV2_Adrc_V12_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 241 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h" 3 4
   _Bool 
# 241 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h"
        Enable;
    // M4_ENUM_DESC("CtrlDataType", "CtrlDataType_t", "CTRLDATATYPE_ENVLV")
    CtrlDataType_t CtrlDataType;
    // M4_ARRAY_TABLE_DESC("DrcGain", "array_table_ui", "none")
    AdrcGain_t DrcGain;
    // M4_ARRAY_TABLE_DESC("HiLight", "normal_ui_style")
    HighLightV12_t HiLight;
    // M4_STRUCT_DESC("LocalSetting", "normal_ui_style")
    localV12_t LocalSetting;
    // M4_STRUCT_DESC("CompressSetting", "normal_ui_style")
    Compress_t CompressSetting;
    // M4_ARRAY_DESC("Scale_y", "u16", M4_SIZE(1,17),  M4_RANGE(0, 2048), "[0,2,20,76,193,381,631,772,919,1066,1211,1479,1700,1863,1968,2024,2048]", M4_DIGIT(0), M4_DYNAMIC(0))
    int Scale_y[17];
    // M4_NUMBER_DESC("ByPassThr", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float ByPassThr;
    // M4_NUMBER_DESC("Edge_Weit", "f32",  M4_RANGE(0,1), "1",M4_DIGIT(3))
    float Edge_Weit;
    // M4_BOOL_DESC("OutPutLongFrame", "0")
    
# 259 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h" 3 4
   _Bool 
# 259 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h"
        OutPutLongFrame;
    // M4_NUMBER_DESC("IIR_frame", "u8", M4_RANGE(1,1000), "2", M4_DIGIT(0))
    int IIR_frame;
    // M4_NUMBER_DESC("damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(3))
    float damp;
} CalibDbV2_Adrc_V12_t;

typedef struct CalibDbV2_drc_V12_s {
    // M4_STRUCT_DESC("DrcTuningPara", "normal_ui_style")
    CalibDbV2_Adrc_V12_t DrcTuningPara;
} CalibDbV2_drc_V12_t;

typedef struct localV12Lite_s {
    // M4_ARRAY_TABLE_DESC("LocalData", "array_table_ui", "none")
    LocalDataV2_t LocalData;
    // M4_ARRAY_TABLE_DESC("MotionData", "array_table_ui", "none")
    MotionData_t MotionData;
    // M4_NUMBER_DESC("curPixWeit", "f32", M4_RANGE(0,1), "0.37", M4_DIGIT(3))
    float curPixWeit;
    // M4_NUMBER_DESC("Range_force_sgm", "f32", M4_RANGE(0,1), "0.0", M4_DIGIT(4))
    float Range_force_sgm;
    // M4_NUMBER_DESC("Range_sgm_cur", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_cur;
    // M4_NUMBER_DESC("Space_sgm_cur", "u16", M4_RANGE(0,4095), "4068", M4_DIGIT(0))
    int Space_sgm_cur;
} localV12Lite_t;

typedef struct CalibDbV2_Adrc_v12_lite_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 288 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h" 3 4
   _Bool 
# 288 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h"
        Enable;
    // M4_ENUM_DESC("CtrlDataType", "CtrlDataType_t", "CTRLDATATYPE_ENVLV")
    CtrlDataType_t CtrlDataType;
    // M4_ARRAY_TABLE_DESC("DrcGain", "array_table_ui", "none")
    AdrcGain_t DrcGain;
    // M4_ARRAY_TABLE_DESC("HiLight", "normal_ui_style")
    HighLightV12_t HiLight;
    // M4_STRUCT_DESC("LocalSetting", "normal_ui_style")
    localV12Lite_t LocalSetting;
    // M4_STRUCT_DESC("CompressSetting", "normal_ui_style")
    Compress_t CompressSetting;
    // M4_ARRAY_DESC("Scale_y", "u16", M4_SIZE(1,17),  M4_RANGE(0, 2048), "[0,2,20,76,193,381,631,772,919,1066,1211,1479,1700,1863,1968,2024,2048]", M4_DIGIT(0), M4_DYNAMIC(0))
    int Scale_y[17];
    // M4_NUMBER_DESC("ByPassThr", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float ByPassThr;
    // M4_NUMBER_DESC("Edge_Weit", "f32",  M4_RANGE(0,1), "1",M4_DIGIT(3))
    float Edge_Weit;
    // M4_BOOL_DESC("OutPutLongFrame", "0")
    
# 306 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h" 3 4
   _Bool 
# 306 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h"
        OutPutLongFrame;
    // M4_NUMBER_DESC("IIR_frame", "u8", M4_RANGE(1,1000), "2", M4_DIGIT(0))
    int IIR_frame;
    // M4_NUMBER_DESC("damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(3))
    float damp;
} CalibDbV2_Adrc_v12_lite_t;

typedef struct CalibDbV2_drc_v12_lite_s {
    // M4_STRUCT_DESC("DrcTuningPara", "normal_ui_style")
    CalibDbV2_Adrc_v12_lite_t DrcTuningPara;
} CalibDbV2_drc_v12_lite_t;
# 26 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 1
/*
 * aec_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 2



// #define M4_STRUCT_DESC(ALIAS, SIZE, UI_MODULE)
// #define M4_NUMBER_DESC(ALIAS, TYPE, SIZE, RANGE, DEFAULT)
// #define M4_STRING_DESC(ALIAS, SIZE, RANGE, DEFAULT)
// #define M4_ENUM_DESC(ALIAS, ENUM, DEFAULT)






/*****************************************************************************/
/**
 * @brief   ISP2.0 AEC enum Params
 */
/*****************************************************************************/
typedef enum _CalibDb_HdrAeRatioTypeV2_e {
    AECV2_HDR_RATIOTYPE_MODE_AUTO,
    AECV2_HDR_RATIOTYPE_MODE_FIX,
} CalibDb_HdrAeRatioTypeV2_t;

typedef enum _CalibDb_AeStrategyModeV2_e {
    AECV2_STRATEGY_MODE_LOWLIGHT,
    AECV2_STRATEGY_MODE_HIGHLIGHT,
} CalibDb_AeStrategyModeV2_t;

typedef enum _CalibDb_AeHdrLongFrmModeV2_e {
    AECV2_HDR_LONGFRMMODE_DISABLE = 0,
    AECV2_HDR_LONGFRMMODE_AUTO = 1,
    AECV2_HDR_LONGFRMMODE_ENABLE = 2,
} CalibDb_AeHdrLongFrmModeV2_t;

typedef enum _CalibDb_AecMeasAreaModeV2_e {
    AECV2_MEASURE_AREA_AUTO = 0,
    AECV2_MEASURE_AREA_UP,
    AECV2_MEASURE_AREA_BOTTOM,
    AECV2_MEASURE_AREA_LEFT,
    AECV2_MEASURE_AREA_RIGHT,
    AECV2_MEASURE_AREA_CENTER,
} CalibDb_AecMeasAreaModeV2_t;

typedef enum _CalibDb_FlickerFreqV2_e {
    AECV2_FLICKER_FREQUENCY_OFF = 0,
    AECV2_FLICKER_FREQUENCY_50HZ = 1,
    AECV2_FLICKER_FREQUENCY_60HZ = 2,
    AECV2_FLICKER_FREQUENCY_AUTO = 3,
} CalibDb_FlickerFreqV2_t;

typedef enum _CalibDb_AntiFlickerModeV2_e {
    AECV2_ANTIFLICKER_AUTO_MODE,
    AECV2_ANTIFLICKER_NORMAL_MODE,
} CalibDb_AntiFlickerModeV2_t;

typedef enum _CalibDb_IrisTypeV2_e {
    IRISV2_DC_TYPE = 0,
    IRISV2_P_TYPE = 1,
    IRISV2_HDC_TYPE = 2,
} CalibDb_IrisTypeV2_t;

typedef enum _CalibDb_DelayTypeV2_e {
    DELAY_TYPE_FRAME = 0,
    DELAY_TYPE_TIME = 1,
} CalibDb_DelayTypeV2_t;

typedef enum _CalibDb_CamYRangeModeV2_e {
    CAM_YRANGEV2_MODE_INVALID = 0, /**< invalid y range mode   */
    CAM_YRANGEV2_MODE_FULL, /**< Y = 0.299 * R + 0.587 * G + 0.114 * B,full range BT601*/
    CAM_YRANGEV2_MODE_LIMITED, /**< Y = 16 + 0.25R + 0.5G + 0.1094B,limited range*/
    CAM_YRANGEV2_MODE_MAX,
} CalibDb_CamYRangeModeV2_t;

typedef enum _CalibDb_CamRawStatsModeV2_e {
    CAM_RAWSTATSV2_MODE_INVALID = 0, /**< lower border (only for an internal evaluation) */
    CAM_RAWSTATSV2_MODE_R, /**< R channel */
    CAM_RAWSTATSV2_MODE_G, /**< G channel */
    CAM_RAWSTATSV2_MODE_B, /**< B channel */
    CAM_RAWSTATSV2_MODE_Y, /**< luminance channel */
    CAM_RAWSTATSV2_MODE_MAX, /**< upper border (only for an internal evaluation) */
} CalibDb_CamRawStatsModeV2_t;

typedef enum _CalibDb_CamHistStatsModeV2_e {
    CAM_HISTV2_MODE_INVALID = 0, /**< lower border (only for an internal evaluation) */
    CAM_HISTV2_MODE_RGB_COMBINED = 1, /**< RGB combined histogram, only available for SiHist */
    CAM_HISTV2_MODE_R = 2, /**< R histogram */
    CAM_HISTV2_MODE_G = 3, /**< G histogram */
    CAM_HISTV2_MODE_B = 4, /**< B histogram */
    CAM_HISTV2_MODE_Y = 5, /**< Y luminance histogram */
    CAM_HISTV2_MODE_MAX, /**< upper border (only for an internal evaluation) */
} CalibDb_CamHistStatsModeV2_t;

/*****************************************************************************/
/**
 * @brief   ISP2.0 AEC algo CommonCtrl Config Params
 */
/*****************************************************************************/
typedef struct CalibDb_AeDelayFrmNumV2_s {
    // M4_ENUM_DESC("DelayType", "CalibDb_DelayTypeV2_t","DELAY_TYPE_FRAME")
    CalibDb_DelayTypeV2_t DelayType;

    // M4_NUMBER_DESC("BlackDelay", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0),M4_HIDE(0))
    uint8_t BlackDelay;

    // M4_NUMBER_DESC("WhiteDelay", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0),M4_HIDE(0))
    uint8_t WhiteDelay;

} CalibDb_AeDelayFrmNumV2_t;

typedef struct CalibDb_AeDyDamp_s {
    // M4_BOOL_DESC("DyDampEn", "1")
    
# 135 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 135 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                           DyDampEn;

    // M4_ENUM_DESC("SlowOPType", "RKAiqOPMode_t","RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t SlowOPType;

    // M4_NUMBER_DESC("SlowRange", "f32", M4_RANGE(0,100), "15", M4_DIGIT(2),M4_HIDE(0))
    float SlowRange;

    // M4_NUMBER_DESC("SlowDamp", "f32", M4_RANGE(0,1), "0.95", M4_DIGIT(2),M4_HIDE(0))
    float SlowDamp;

} CalibDb_AeDyDamp_t;


typedef struct CalibDb_AeSpeedV2_s {
    // M4_BOOL_DESC("SmoothEn", "1")
    
# 151 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 151 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                           SmoothEn;

    // M4_NUMBER_DESC("DampOver", "f32", M4_RANGE(0,1.00), "0.15", M4_DIGIT(2),M4_HIDE(0))
    float DampOver;

    // M4_NUMBER_DESC("DampUnder", "f32", M4_RANGE(0,1.00), "0.45", M4_DIGIT(2),M4_HIDE(0))
    float DampUnder;

    // M4_NUMBER_DESC("DampDark2Bright", "f32", M4_RANGE(0,1.00), "0.15", M4_DIGIT(2),M4_HIDE(0))
    float DampDark2Bright;

    // M4_NUMBER_DESC("DampBright2Dark", "f32", M4_RANGE(0,1.00), "0.45", M4_DIGIT(2),M4_HIDE(0))
    float DampBright2Dark;

    // M4_STRUCT_DESC("DyDamp", "normal_ui_style")
    CalibDb_AeDyDamp_t DyDamp;
} CalibDb_AeSpeedV2_t;

typedef struct CalibDb_AeFrmRateAttrV2_s {
    // M4_BOOL_DESC("isFpsFix", "1")
    
# 171 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 171 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                           isFpsFix;

    // M4_NUMBER_DESC("FpsValue", "f32", M4_RANGE(0,1024), "0", M4_DIGIT(1),M4_HIDE(0))
    float FpsValue;

} CalibDb_AeFrmRateAttrV2_t;

typedef struct CalibDb_AntiFlickerAttrV2_s {
    // M4_BOOL_DESC("enable", "1")
    
# 180 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 180 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                                  enable;

    // M4_ENUM_DESC("Frequency", "CalibDb_FlickerFreqV2_t","AECV2_FLICKER_FREQUENCY_50HZ")
    CalibDb_FlickerFreqV2_t Frequency;

    // M4_ENUM_DESC("Mode", "CalibDb_AntiFlickerModeV2_t","AECV2_ANTIFLICKER_AUTO_MODE")
    CalibDb_AntiFlickerModeV2_t Mode;
} CalibDb_AntiFlickerAttrV2_t;

//manual exposure
typedef struct CalibDb_LinMeAttrV2_s {
    // M4_BOOL_DESC("ManualTimeEn", "1")
    
# 192 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 192 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                        ManualTimeEn;

    // M4_BOOL_DESC("ManualGainEn", "1")
    
# 195 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 195 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                        ManualGainEn;

    // M4_BOOL_DESC("ManualIspDgainEn", "1")
    
# 198 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 198 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                        ManualIspDgainEn;

    // M4_NUMBER_DESC("TimeValue", "f32", M4_RANGE(0,1), "0.003", M4_DIGIT(6),M4_HIDE(0))
    float TimeValue; //unit: s = 10^6 us

    // M4_NUMBER_DESC("GainValue", "f32", M4_RANGE(1,4096), "1", M4_DIGIT(3),M4_HIDE(0))
    float GainValue;

    // M4_NUMBER_DESC("IspDGainValue", "f32", M4_RANGE(1,4096), "1", M4_DIGIT(3),M4_HIDE(0))
    float IspDGainValue;
} CalibDb_LinMeAttrV2_t;

typedef struct CalibDb_HdrMeAttrV2_s {
    // M4_BOOL_DESC("ManualTimeEn", "1")
    
# 212 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 212 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                           ManualTimeEn;

    // M4_BOOL_DESC("ManualGainEn", "1")
    
# 215 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 215 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                           ManualGainEn;

    // M4_BOOL_DESC("ManualIspDgainEn", "1")
    
# 218 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 218 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                           ManualIspDgainEn;

    // M4_ARRAY_DESC("TimeValue", "f32", M4_SIZE(1,3), M4_RANGE(0,1), "0.003", M4_DIGIT(6), M4_DYNAMIC(0))
    float TimeValue[(3)];

    // M4_ARRAY_DESC("GainValue", "f32", M4_SIZE(1,3), M4_RANGE(1,4096), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float GainValue[(3)];

    // M4_ARRAY_DESC("IspDGainValue", "f32", M4_SIZE(1,3), M4_RANGE(1,4096), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float IspDGainValue[(3)];
} CalibDb_HdrMeAttrV2_t;

typedef struct CalibDb_MeAttrV2_s {
    // M4_STRUCT_DESC("LinearAE", "normal_ui_style")
    CalibDb_LinMeAttrV2_t LinearAE;

    // M4_STRUCT_DESC("HdrAE", "normal_ui_style")
    CalibDb_HdrMeAttrV2_t HdrAE;
} CalibDb_MeAttrV2_t;

//win_scale = [h_off, v_off, h_size, v_size], range=[0,1]
typedef struct CalibDb_Aec_WinScale_s {
    // M4_NUMBER_DESC("h_offs", "f32", M4_RANGE(0,1), "0", M4_DIGIT(2),M4_HIDE(0))
    float h_offs;

    // M4_NUMBER_DESC("v_offs", "f32", M4_RANGE(0,1), "0", M4_DIGIT(2),M4_HIDE(0))
    float v_offs;

    // M4_NUMBER_DESC("h_size", "f32", M4_RANGE(0,1), "1", M4_DIGIT(2),M4_HIDE(0))
    float h_size;

    // M4_NUMBER_DESC("v_size", "f32", M4_RANGE(0,1), "1", M4_DIGIT(2),M4_HIDE(0))
    float v_size;
} CalibDb_Aec_WinScale_t;

typedef struct CalibDb_Aec_WinScaleV2_t {

    // M4_STRUCT_DESC("InRawWinScale", "normal_ui_style")
    CalibDb_Aec_WinScale_t InRawWinScale;

    // M4_STRUCT_DESC("TmoRawWinScale", "normal_ui_style")
    CalibDb_Aec_WinScale_t TmoRawWinScale;

    // M4_STRUCT_DESC("YuvWinScale", "normal_ui_style")
    CalibDb_Aec_WinScale_t YuvWinScale;
} CalibDb_Aec_WinScaleV2_t;

typedef struct CalibDb_AeEnvLvCalibV2_s {
    // M4_BOOL_DESC("Enable", "0")
    
# 267 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 267 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                Enable;

    // M4_NUMBER_DESC("CalibFNumber", "f32", M4_RANGE(0,256), "1.6", M4_DIGIT(2),M4_HIDE(0))
    float CalibFNumber;

    // M4_ARRAY_DESC("CurveCoeff", "f32", M4_SIZE(1,2), M4_RANGE(-1024,1024), "1.0", M4_DIGIT(5), M4_DYNAMIC(0))
    float CurveCoeff[2];//y=ax+b, Coeff=[a,b]
} CalibDb_AeEnvLvCalibV2_t;

typedef struct CalibDb_AecCommon_AttrV2_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 278 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 278 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                                     Enable;

    // M4_NUMBER_DESC("AecRunInterval", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0),M4_HIDE(0))
    uint8_t AecRunInterval;

    // M4_ENUM_DESC("AecOpType", "RKAiqOPMode_t","RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t AecOpType;

    // M4_ENUM_DESC("HistStatsMode", "CalibDb_CamHistStatsModeV2_t","CAM_HISTV2_MODE_G")
    CalibDb_CamHistStatsModeV2_t HistStatsMode;

    // M4_ENUM_DESC("RawStatsMode", "CalibDb_CamRawStatsModeV2_t","CAM_RAWSTATSV2_MODE_G")
    CalibDb_CamRawStatsModeV2_t RawStatsMode;

    // M4_ENUM_DESC("YRangeMode", "CalibDb_CamYRangeModeV2_t","CAM_YRANGEV2_MODE_FULL")
    CalibDb_CamYRangeModeV2_t YRangeMode;

    // M4_ARRAY_DESC("AecGridWeight", "u8", M4_SIZE(15,15), M4_RANGE(0,32), "1", M4_DIGIT(0), M4_DYNAMIC(0))
    uint8_t AecGridWeight[(225)];

    // M4_STRUCT_DESC("AecManualCtrl", "normal_ui_style")
    CalibDb_MeAttrV2_t AecManualCtrl;

    // M4_STRUCT_DESC("AecSpeed", "normal_ui_style")
    CalibDb_AeSpeedV2_t AecSpeed;

    // M4_STRUCT_DESC("AecDelay", "normal_ui_style")
    CalibDb_AeDelayFrmNumV2_t AecDelay;

    // M4_STRUCT_DESC("AecFrameRateMode", "normal_ui_style")
    CalibDb_AeFrmRateAttrV2_t AecFrameRateMode;

    // M4_STRUCT_DESC("AecAntiFlicker", "normal_ui_style")
    CalibDb_AntiFlickerAttrV2_t AecAntiFlicker;

    // M4_STRUCT_DESC("AecEnvLvCalib", "normal_ui_style")
    CalibDb_AeEnvLvCalibV2_t AecEnvLvCalib;

    // M4_STRUCT_DESC("AecWinScale", "normal_ui_style")
    CalibDb_Aec_WinScaleV2_t AecWinScale;
} CalibDb_AecCommon_AttrV2_t;

/*****************************************************************************/
/**
 * @brief   ISP2.0 AEC algo LinAE Config Params
 */
/*****************************************************************************/
typedef struct CalibDb_LinExpInitExpV2_s {
    // M4_NUMBER_DESC("InitTimeValue", "f32", M4_RANGE(0,1), "0.003", M4_DIGIT(6),M4_HIDE(0))
    float InitTimeValue;

    // M4_NUMBER_DESC("InitGainValue", "f32", M4_RANGE(1,4096), "1", M4_DIGIT(3),M4_HIDE(0))
    float InitGainValue;

    // M4_NUMBER_DESC("InitIspDGainValue", "f32", M4_RANGE(1,4096), "1", M4_DIGIT(3),M4_HIDE(0))
    float InitIspDGainValue;

    // M4_NUMBER_DESC("InitPIrisGainValue", "s32", M4_RANGE(1,4096), "1024", M4_DIGIT(0),M4_HIDE(0))
    int InitPIrisGainValue;

    // M4_NUMBER_DESC("InitDCIrisDutyValue", "s32", M4_RANGE(0,100), "100", M4_DIGIT(0),M4_HIDE(0))
    int InitDCIrisDutyValue;

    // M4_NUMBER_DESC("InitHDCIrisTargetValue", "s32", M4_RANGE(0,1023), "1023", M4_DIGIT(0),M4_HIDE(0))
    int InitHDCIrisTargetValue;
} CalibDb_LinExpInitExpV2_t;

typedef struct CalibDb_LinAeRoute_AttrV2_s {
    // M4_ARRAY_DESC("TimeDot", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "0", M4_DIGIT(6), M4_DYNAMIC(1))
    float* TimeDot;
    int TimeDot_len;
    // M4_ARRAY_DESC("GainDot", "f32", M4_SIZE(1,6), M4_RANGE(1,4096), "1", M4_DIGIT(3), M4_DYNAMIC(1))
    float* GainDot;
    int GainDot_len;
    // M4_ARRAY_DESC("IspDGainDot", "f32", M4_SIZE(1,6), M4_RANGE(1,4096), "1", M4_DIGIT(3), M4_DYNAMIC(1))
    float* IspDGainDot;
    int IspDGainDot_len;
    // M4_ARRAY_DESC("PIrisDot", "s32", M4_SIZE(1,6), M4_RANGE(1,4096), "1024", M4_DIGIT(0), M4_DYNAMIC(1))
    int* PIrisDot;
    int PIrisDot_len;
} CalibDb_LinAeRoute_AttrV2_t;

typedef struct CalibDb_AecDynamicSetpointV2_s {
    // M4_ARRAY_DESC("ExpLevel", "f32", M4_SIZE(1,6), M4_RANGE(0,4096), "0", M4_DIGIT(5), M4_DYNAMIC(1))
    float* ExpLevel;
    int ExpLevel_len;
    // M4_ARRAY_DESC("DySetpoint", "f32", M4_SIZE(1,6), M4_RANGE(0,255), "40", M4_DIGIT(2), M4_DYNAMIC(1))
    float* DySetpoint;
    int DySetpoint_len;
} CalibDb_AecDynamicSetpointV2_t;

typedef struct CalibDb_BacklitSetPointV2_s {
    // M4_ARRAY_DESC("ExpLevel", "f32", M4_SIZE(1,6), M4_RANGE(0,4096), "0", M4_DIGIT(5), M4_DYNAMIC(1))
    float* ExpLevel;
    int ExpLevel_len;
    // M4_ARRAY_DESC("NonOEPdfTh", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "0.4", M4_DIGIT(2), M4_DYNAMIC(1))
    float* NonOEPdfTh;
    int NonOEPdfTh_len;
    // M4_ARRAY_DESC("LowLightPdfTh", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "0.2", M4_DIGIT(2), M4_DYNAMIC(1))
    float* LowLightPdfTh;
    int LowLightPdfTh_len;
    // M4_ARRAY_DESC("TargetLLLuma", "f32", M4_SIZE(1,6), M4_RANGE(0,255), "20", M4_DIGIT(2), M4_DYNAMIC(1))
    float* TargetLLLuma;
    int TargetLLLuma_len;
} CalibDb_BacklitSetPointV2_t;

typedef struct CalibDb_AecBacklightV2_s {
    // M4_BOOL_DESC("Enable", "0")
    
# 386 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 386 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                               Enable;

    // M4_NUMBER_DESC("StrBias", "f32", M4_RANGE(-500,500), "0", M4_DIGIT(2),M4_HIDE(1))
    float StrBias;//uint: %

    // M4_ENUM_DESC("MeasArea", "CalibDb_AecMeasAreaModeV2_t","AECV2_MEASURE_AREA_AUTO")
    CalibDb_AecMeasAreaModeV2_t MeasArea;

    // M4_NUMBER_DESC("OEROILowTh", "f32", M4_RANGE(0,255), "150", M4_DIGIT(2),M4_HIDE(0))
    float OEROILowTh;

    // M4_NUMBER_DESC("LumaDistTh", "f32", M4_RANGE(0,100), "10", M4_DIGIT(2),M4_HIDE(0))
    float LumaDistTh;//uint: %

    // M4_NUMBER_DESC("LvLowTh", "f32", M4_RANGE(0,100), "0.3125", M4_DIGIT(4),M4_HIDE(0))
    float LvLowTh;

    // M4_NUMBER_DESC("LvHighTh", "f32", M4_RANGE(0,100), "7.5", M4_DIGIT(4),M4_HIDE(0))
    float LvHighTh;

    // M4_ARRAY_TABLE_DESC("BacklitSetPoint", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDb_BacklitSetPointV2_t BacklitSetPoint;
} CalibDb_AecBacklightV2_t;

typedef struct CalibDb_OverExpSetPointV2_s {
    // M4_ARRAY_DESC("OEpdf", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "0", M4_DIGIT(2), M4_DYNAMIC(1))
    float* OEpdf;
    int OEpdf_len;
    // M4_ARRAY_DESC("LowLightWeight", "f32", M4_SIZE(1,6), M4_RANGE(0,20), "1", M4_DIGIT(2), M4_DYNAMIC(1))
    float* LowLightWeight;
    int LowLightWeight_len;
    // M4_ARRAY_DESC("HighLightWeight", "f32", M4_SIZE(1,6), M4_RANGE(0,20), "2", M4_DIGIT(2), M4_DYNAMIC(1))
    float* HighLightWeight;
    int HighLightWeight_len;
} CalibDb_OverExpSetPointV2_t;

typedef struct CalibDb_AecOverExpCtrlV2_s {
    // M4_BOOL_DESC("Enable", "0")
    
# 424 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 424 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                              Enable;

    // M4_NUMBER_DESC("StrBias", "f32", M4_RANGE(-500,500), "0", M4_DIGIT(2),M4_HIDE(1))
    float StrBias; //uint: %

    // M4_NUMBER_DESC("MaxWeight", "f32", M4_RANGE(0,20), "8", M4_DIGIT(2),M4_HIDE(0))
    float MaxWeight;

    // M4_NUMBER_DESC("HighLightTh", "f32", M4_RANGE(0,255), "150", M4_DIGIT(2),M4_HIDE(0))
    float HighLightTh;

    // M4_NUMBER_DESC("LowLightTh", "f32", M4_RANGE(0,255), "30", M4_DIGIT(2),M4_HIDE(0))
    float LowLightTh;

    // M4_ARRAY_TABLE_DESC("OverExpSetPoint", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDb_OverExpSetPointV2_t OverExpSetPoint;
} CalibDb_AecOverExpCtrlV2_t;

typedef struct CalibDb_LinearAE_AttrV2_s {
    // M4_BOOL_DESC("RawStatsEn", "1")
    
# 444 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 444 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                                   RawStatsEn;

    // M4_NUMBER_DESC("ToleranceIn", "f32", M4_RANGE(0,100), "10", M4_DIGIT(2),M4_HIDE(0))
    float ToleranceIn;//uint: %

    // M4_NUMBER_DESC("ToleranceOut", "f32", M4_RANGE(0,100), "15", M4_DIGIT(2),M4_HIDE(0))
    float ToleranceOut;//uint: %

    // M4_NUMBER_DESC("Evbias", "f32", M4_RANGE(-500,500), "0", M4_DIGIT(2),M4_HIDE(1))
    float Evbias; //uint: %

    // M4_ENUM_DESC("StrategyMode", "CalibDb_AeStrategyModeV2_t","AECV2_STRATEGY_MODE_LOWLIGHT")
    CalibDb_AeStrategyModeV2_t StrategyMode;

    // M4_STRUCT_DESC("InitExp", "normal_ui_style")
    CalibDb_LinExpInitExpV2_t InitExp;

    // M4_ARRAY_TABLE_DESC("Route", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDb_LinAeRoute_AttrV2_t Route;

    // M4_ARRAY_TABLE_DESC("DySetpoint", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDb_AecDynamicSetpointV2_t DySetpoint;

    // M4_STRUCT_DESC("BackLightCtrl", "normal_ui_style")
    CalibDb_AecBacklightV2_t BackLightCtrl;

    // M4_STRUCT_DESC("OverExpCtrl", "normal_ui_style")
    CalibDb_AecOverExpCtrlV2_t OverExpCtrl;
} CalibDb_LinearAE_AttrV2_t;

/*****************************************************************************/
/**
 * @brief   ISP2.0 AEC algo HdrAE Config Params
 */
/*****************************************************************************/
typedef struct CalibDb_HdrExpInitExpV2_s {
    // M4_ARRAY_DESC("InitTimeValue", "f32", M4_SIZE(1,3), M4_RANGE(0,1), "0.01", M4_DIGIT(6), M4_DYNAMIC(0))
    float InitTimeValue[(3)];

    // M4_ARRAY_DESC("InitGainValue", "f32", M4_SIZE(1,3), M4_RANGE(1,4096), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float InitGainValue[(3)];

    // M4_ARRAY_DESC("InitIspDGainValue", "f32", M4_SIZE(1,3), M4_RANGE(1,4096), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float InitIspDGainValue[(3)];

    // M4_NUMBER_DESC("InitPIrisGainValue", "s32", M4_RANGE(1,4096), "1024", M4_DIGIT(0),M4_HIDE(0))
    int InitPIrisGainValue;

    // M4_NUMBER_DESC("InitDCIrisDutyValue", "s32", M4_RANGE(0,100), "100", M4_DIGIT(0),M4_HIDE(0))
    int InitDCIrisDutyValue;

    // M4_NUMBER_DESC("InitHDCIrisTargetValue", "s32", M4_RANGE(0,1023), "1023", M4_DIGIT(0),M4_HIDE(0))
    int InitHDCIrisTargetValue;
} CalibDb_HdrExpInitExpV2_t;

typedef struct CalibDb_ExpRatioV2_s {
    // M4_ARRAY_DESC("RatioExpDot", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float* RatioExpDot;
    int RatioExpDot_len;
    // M4_ARRAY_DESC("M2SRatioFix", "f32", M4_SIZE(1,6), M4_RANGE(1,256), "8", M4_DIGIT(2), M4_DYNAMIC(1))
    float* M2SRatioFix;
    int M2SRatioFix_len;
    // M4_ARRAY_DESC("L2MRatioFix", "f32", M4_SIZE(1,6), M4_RANGE(1,256), "8", M4_DIGIT(2), M4_DYNAMIC(1))
    float* L2MRatioFix;
    int L2MRatioFix_len;
    // M4_ARRAY_DESC("M2SRatioMax", "f32", M4_SIZE(1,6), M4_RANGE(1,256), "64", M4_DIGIT(2), M4_DYNAMIC(1))
    float* M2SRatioMax;
    int M2SRatioMax_len;
    // M4_ARRAY_DESC("L2MRatioMax", "f32", M4_SIZE(1,6), M4_RANGE(1,256), "64", M4_DIGIT(2), M4_DYNAMIC(1))
    float* L2MRatioMax;
    int L2MRatioMax_len;
} CalibDb_ExpRatioV2_t;

typedef struct CalibDb_ExpRatioCtrlV2_s {
    // M4_ENUM_DESC("ExpRatioType", "CalibDb_HdrAeRatioTypeV2_t","AECV2_HDR_RATIOTYPE_MODE_AUTO")
    CalibDb_HdrAeRatioTypeV2_t ExpRatioType;

    // M4_ARRAY_TABLE_DESC("ExpRatio", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDb_ExpRatioV2_t ExpRatio;
} CalibDb_ExpRatioCtrlV2_t;

typedef struct CalibDb_HdrAeRoute_AttrV2_s {
    // M4_ARRAY_DESC("Frm0TimeDot", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "0", M4_DIGIT(6), M4_DYNAMIC(1))
    float* Frm0TimeDot;
    int Frm0TimeDot_len;
    // M4_ARRAY_DESC("Frm0GainDot", "f32", M4_SIZE(1,6), M4_RANGE(1,4096), "1", M4_DIGIT(3), M4_DYNAMIC(1))
    float* Frm0GainDot;
    int Frm0GainDot_len;
    // M4_ARRAY_DESC("Frm0IspDGainDot", "f32", M4_SIZE(1,6), M4_RANGE(1,4096), "1", M4_DIGIT(3), M4_DYNAMIC(1))
    float* Frm0IspDGainDot;
    int Frm0IspDGainDot_len;
    // M4_ARRAY_DESC("Frm1TimeDot", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "0", M4_DIGIT(6), M4_DYNAMIC(1))
    float* Frm1TimeDot;
    int Frm1TimeDot_len;
    // M4_ARRAY_DESC("Frm1GainDot", "f32", M4_SIZE(1,6), M4_RANGE(1,4096), "1", M4_DIGIT(3), M4_DYNAMIC(1))
    float* Frm1GainDot;
    int Frm1GainDot_len;
    // M4_ARRAY_DESC("Frm1IspDGainDot", "f32", M4_SIZE(1,6), M4_RANGE(1,4096), "1", M4_DIGIT(3), M4_DYNAMIC(1))
    float* Frm1IspDGainDot;
    int Frm1IspDGainDot_len;
    // M4_ARRAY_DESC("Frm2TimeDot", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "0", M4_DIGIT(6), M4_DYNAMIC(1))
    float* Frm2TimeDot;
    int Frm2TimeDot_len;
    // M4_ARRAY_DESC("Frm2GainDot", "f32", M4_SIZE(1,6), M4_RANGE(1,4096), "1", M4_DIGIT(3), M4_DYNAMIC(1))
    float* Frm2GainDot;
    int Frm2GainDot_len;
    // M4_ARRAY_DESC("Frm2IspDGainDot", "f32", M4_SIZE(1,6), M4_RANGE(1,4096), "1", M4_DIGIT(3), M4_DYNAMIC(1))
    float* Frm2IspDGainDot;
    int Frm2IspDGainDot_len;
    // M4_ARRAY_DESC("PIrisDot", "s32", M4_SIZE(1,6), M4_RANGE(1,4096), "1024", M4_DIGIT(0), M4_DYNAMIC(1))
    int* PIrisDot;
    int PIrisDot_len;
} CalibDb_HdrAeRoute_AttrV2_t;

typedef struct CalibDb_LfrmSetPointV2_s
{
    // M4_ARRAY_DESC("LExpLevel", "f32", M4_SIZE(1,6), M4_RANGE(0,4096), "0", M4_DIGIT(5), M4_DYNAMIC(1))
    float* LExpLevel;
    int LExpLevel_len;
    // M4_ARRAY_DESC("NonOEPdfTh", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "0.4", M4_DIGIT(2), M4_DYNAMIC(1))
    float* NonOEPdfTh;
    int NonOEPdfTh_len;
    // M4_ARRAY_DESC("LowLightPdfTh", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "0.2", M4_DIGIT(2), M4_DYNAMIC(1))
    float* LowLightPdfTh;
    int LowLightPdfTh_len;
    // M4_ARRAY_DESC("LSetPoint", "f32", M4_SIZE(1,6), M4_RANGE(0,255), "40", M4_DIGIT(2), M4_DYNAMIC(1))
    float* LSetPoint;
    int LSetPoint_len;
    // M4_ARRAY_DESC("TargetLLLuma", "f32", M4_SIZE(1,6), M4_RANGE(0,255), "20", M4_DIGIT(2), M4_DYNAMIC(1))
    float* TargetLLLuma;
    int TargetLLLuma_len;
} CalibDb_LfrmSetPointV2_t;

typedef struct CalibDb_LfrmCtrlV2_s
{
    // M4_NUMBER_DESC("OEROILowTh", "f32", M4_RANGE(0,255), "150", M4_DIGIT(2),M4_HIDE(0))
    float OEROILowTh;

    // M4_NUMBER_DESC("LvLowTh", "f32", M4_RANGE(0,100), "0.3125", M4_DIGIT(4),M4_HIDE(0))
    float LvLowTh;

    // M4_NUMBER_DESC("LvHighTh", "f32", M4_RANGE(0,100), "7.5", M4_DIGIT(4),M4_HIDE(0))
    float LvHighTh;

    // M4_ARRAY_TABLE_DESC("LfrmSetPoint", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDb_LfrmSetPointV2_t LfrmSetPoint;
} CalibDb_LfrmCtrlV2_t;

typedef struct CalibDb_MfrmCtrlV2_s
{
    // M4_ARRAY_DESC("MExpLevel", "f32", M4_SIZE(1,6), M4_RANGE(0,4096), "0", M4_DIGIT(5), M4_DYNAMIC(1))
    float* MExpLevel;
    int MExpLevel_len;
    // M4_ARRAY_DESC("MSetPoint", "f32", M4_SIZE(1,6), M4_RANGE(0,255), "40", M4_DIGIT(2), M4_DYNAMIC(1))
    float* MSetPoint;
    int MSetPoint_len;
} CalibDb_MfrmCtrlV2_t;

typedef struct CalibDb_SfrmSetPointV2_s
{
    // M4_ARRAY_DESC("SExpLevel", "f32", M4_SIZE(1,6), M4_RANGE(0,4096), "0", M4_DIGIT(6), M4_DYNAMIC(1))
    float* SExpLevel;
    int SExpLevel_len;
    // M4_ARRAY_DESC("SSetPoint", "f32", M4_SIZE(1,6), M4_RANGE(0,255), "20", M4_DIGIT(2), M4_DYNAMIC(1))
    float* SSetPoint;
    int SSetPoint_len;
    // M4_ARRAY_DESC("TargetHLLuma", "f32", M4_SIZE(1,6), M4_RANGE(0,255), "150", M4_DIGIT(2), M4_DYNAMIC(1))
    float* TargetHLLuma;
    int TargetHLLuma_len;
} CalibDb_SfrmSetPointV2_t;

typedef struct CalibDb_SfrmCtrlV2_s
{
    // M4_BOOL_DESC("HLROIExpandEn", "0")
    
# 618 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 618 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                               HLROIExpandEn;

    // M4_NUMBER_DESC("HLLumaTolerance", "f32", M4_RANGE(0,100), "12", M4_DIGIT(2),M4_HIDE(0))
    float HLLumaTolerance;//unit:%

    // M4_ARRAY_TABLE_DESC("SfrmSetPoint", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDb_SfrmSetPointV2_t SfrmSetPoint;
} CalibDb_SfrmCtrlV2_t;

typedef struct CalibDb_LongFrmCtrlV2_s {
    // M4_ENUM_DESC("mode", "CalibDb_AeHdrLongFrmModeV2_t","AECV2_HDR_LONGFRMMODE_DISABLE")
    CalibDb_AeHdrLongFrmModeV2_t mode;

    // M4_NUMBER_DESC("SfrmMinLine", "u16", M4_RANGE(0,1024), "2", M4_DIGIT(0),M4_HIDE(0))
    uint16_t SfrmMinLine;//uint:line

    // M4_NUMBER_DESC("LfrmModeExpTh", "f32", M4_RANGE(0,100), "0.62", M4_DIGIT(4),M4_HIDE(0))
    float LfrmModeExpTh;
} CalibDb_LongFrmCtrlV2_t;

typedef struct CalibDb_HdrAE_AttrV2_s {
    // M4_NUMBER_DESC("ToleranceIn", "f32", M4_RANGE(0,100), "10", M4_DIGIT(2),M4_HIDE(0))
    float ToleranceIn;//unit:%

    // M4_NUMBER_DESC("ToleranceOut", "f32", M4_RANGE(0,100), "15", M4_DIGIT(2),M4_HIDE(0))
    float ToleranceOut;//unit:%

    // M4_NUMBER_DESC("Evbias", "f32", M4_RANGE(-500,500), "0", M4_DIGIT(0),M4_HIDE(1))
    float Evbias;

    // M4_ENUM_DESC("StrategyMode", "CalibDb_AeStrategyModeV2_t","AECV2_STRATEGY_MODE_LOWLIGHT")
    CalibDb_AeStrategyModeV2_t StrategyMode;

    // M4_NUMBER_DESC("LumaDistTh", "f32", M4_RANGE(0,100), "10", M4_DIGIT(2),M4_HIDE(0))
    float LumaDistTh; //used for area-growing,unit:%

    // M4_STRUCT_DESC("InitExp", "normal_ui_style")
    CalibDb_HdrExpInitExpV2_t InitExp;

    // M4_ARRAY_TABLE_DESC("Route", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDb_HdrAeRoute_AttrV2_t Route;

    // M4_STRUCT_DESC("ExpRatioCtrl", "normal_ui_style")
    CalibDb_ExpRatioCtrlV2_t ExpRatioCtrl;

    // M4_STRUCT_DESC("LongFrmMode", "normal_ui_style")
    CalibDb_LongFrmCtrlV2_t LongFrmMode;

    // M4_STRUCT_DESC("LframeCtrl", "normal_ui_style")
    CalibDb_LfrmCtrlV2_t LframeCtrl;

    // M4_ARRAY_TABLE_DESC("MframeCtrl", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDb_MfrmCtrlV2_t MframeCtrl;

    // M4_STRUCT_DESC("SframeCtrl", "normal_ui_style")
    CalibDb_SfrmCtrlV2_t SframeCtrl;
} CalibDb_HdrAE_AttrV2_t;

/*****************************************************************************/
/**
 * @brief   ISP2.0 AEC algo SyncTest Config Params
 */
/*****************************************************************************/
typedef struct CalibDb_LinAlterExpV2_s {
    // M4_NUMBER_DESC("TimeValue", "f32", M4_RANGE(0,1), "0.01", M4_DIGIT(6),M4_HIDE(0))
    float TimeValue;

    // M4_NUMBER_DESC("GainValue", "f32", M4_RANGE(1,4096), "1", M4_DIGIT(3),M4_HIDE(0))
    float GainValue;

    // M4_NUMBER_DESC("IspDGainValue", "f32", M4_RANGE(1,4096), "1", M4_DIGIT(3),M4_HIDE(0))
    float IspDGainValue;

    // M4_NUMBER_DESC("PIrisGainValue", "s32", M4_RANGE(1,4096), "1024", M4_DIGIT(0),M4_HIDE(0))
    int PIrisGainValue;

    // M4_NUMBER_DESC("DcgMode", "s32", M4_RANGE(-1,1), "0", M4_DIGIT(0),M4_HIDE(0))
    int DcgMode;
} CalibDb_LinAlterExpV2_t;

typedef struct CalibDb_HdrAlterExpV2_s {
    // M4_ARRAY_DESC("TimeValue", "f32", M4_SIZE(1,3), M4_RANGE(0,1), "0.01", M4_DIGIT(6), M4_DYNAMIC(0))
    float TimeValue[(3)];

    // M4_ARRAY_DESC("GainValue", "f32", M4_SIZE(1,3), M4_RANGE(1,4096), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float GainValue[(3)];

    // M4_ARRAY_DESC("IspDGainValue", "f32", M4_SIZE(1,3), M4_RANGE(1,4096), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float IspDGainValue[(3)];

    // M4_NUMBER_DESC("PIrisGainValues", "s32", M4_RANGE(1,4096), "1024", M4_DIGIT(0),M4_HIDE(0))
    int PIrisGainValue;

    // M4_ARRAY_DESC("DcgMode", "s32", M4_SIZE(1,3), M4_RANGE(-1,1), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int DcgMode[(3)];
} CalibDb_HdrAlterExpV2_t;

typedef struct CalibDb_AlterExpV2_s {
    // M4_STRUCT_LIST_DESC("LinearAE", M4_SIZE_DYNAMIC,"normal_ui_style")
    CalibDb_LinAlterExpV2_t* LinearAE;
    int LinearAE_len;

    // M4_STRUCT_LIST_DESC("HdrAE", M4_SIZE_DYNAMIC,"normal_ui_style")
    CalibDb_HdrAlterExpV2_t* HdrAE;
    int HdrAE_len;
} CalibDb_AlterExpV2_t;

typedef struct CalibDb_AeSyncTestV2_s {
    // M4_BOOL_DESC("Enable", "0")
    
# 727 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 727 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                               Enable;

    // M4_NUMBER_DESC("IntervalFrm", "s32", M4_RANGE(0,1024), "5", M4_DIGIT(0),M4_HIDE(0))
    int IntervalFrm;

    // M4_STRUCT_DESC("AlterExp", "normal_ui_style")
    CalibDb_AlterExpV2_t AlterExp;
} CalibDb_AeSyncTestV2_t;

/*****************************************************************************/
/**
 * @brief   ISP2.0 AEC algo IrisCtrl Config Params
 */
/*****************************************************************************/
typedef struct CalibDb_MIris_AttrV2_s {
    // M4_NUMBER_DESC("PIrisGainValue", "s32", M4_RANGE(1,4096), "1024", M4_DIGIT(0),M4_HIDE(0))
    int PIrisGainValue;

    // M4_NUMBER_DESC("DCIrisHoldValue", "s32", M4_RANGE(0,100), "50", M4_DIGIT(0),M4_HIDE(0))
    int DCIrisHoldValue;

    // M4_NUMBER_DESC("HDCIrisTargetValue", "s32", M4_RANGE(0,1023), "1023", M4_DIGIT(0),M4_HIDE(0))
    int HDCIrisTargetValue;
} CalibDb_MIris_AttrV2_t;

typedef struct CalibDb_PIris_AttrV2_s {
    // M4_NUMBER_DESC("TotalStep", "u16", M4_RANGE(0,1024), "81", M4_DIGIT(0),M4_HIDE(0))
    uint16_t TotalStep;

    // M4_NUMBER_DESC("EffcStep", "u16", M4_RANGE(0,1024), "64", M4_DIGIT(0),M4_HIDE(0))
    uint16_t EffcStep;

    // M4_BOOL_DESC("ZeroIsMax", "1")
    
# 760 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 760 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                        ZeroIsMax;

    // M4_ARRAY_DESC("StepTable", "u16", M4_SIZE(1,1024), M4_RANGE(1,4096), "1024", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t StepTable[(1024)];
} CalibDb_PIris_AttrV2_t;

typedef struct CalibDb_DCIris_AttrV2_s {
    // M4_NUMBER_DESC("Kp", "f32", M4_RANGE(0,10), "1", M4_DIGIT(2),M4_HIDE(0))
    float Kp;
    // M4_NUMBER_DESC("Ki", "f32", M4_RANGE(0,10), "0.2", M4_DIGIT(2),M4_HIDE(0))
    float Ki;
    // M4_NUMBER_DESC("Kd", "f32", M4_RANGE(0,10), "0.5", M4_DIGIT(2),M4_HIDE(0))
    float Kd;
    // M4_NUMBER_DESC("MinPwmDuty", "s32", M4_RANGE(0,100), "0", M4_DIGIT(0),M4_HIDE(0))
    int MinPwmDuty;
    // M4_NUMBER_DESC("MaxPwmDuty", "s32", M4_RANGE(0,100), "100", M4_DIGIT(0),M4_HIDE(0))
    int MaxPwmDuty;
    // M4_NUMBER_DESC("OpenPwmDuty", "s32", M4_RANGE(0,100), "50", M4_DIGIT(0),M4_HIDE(0))
    int OpenPwmDuty;
    // M4_NUMBER_DESC("ClosePwmDuty", "s32", M4_RANGE(0,100), "60", M4_DIGIT(0),M4_HIDE(0))
    int ClosePwmDuty;
} CalibDb_DCIris_AttrV2_t;

typedef struct CalibDb_HDCIris_AttrV2_s {
    // M4_NUMBER_DESC("DampOver", "f32", M4_RANGE(0,1), "0.15", M4_DIGIT(2),M4_HIDE(0))
    float DampOver;

    // M4_NUMBER_DESC("DampUnder", "f32", M4_RANGE(0,1), "0.45", M4_DIGIT(2),M4_HIDE(0))
    float DampUnder;

    // M4_BOOL_DESC("ZeroIsMax", "0")
    
# 791 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 791 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
               ZeroIsMax;

    // M4_NUMBER_DESC("MinTarget", "s32", M4_RANGE(0,1023), "0", M4_DIGIT(0),M4_HIDE(0))
    int MinTarget;

    // M4_NUMBER_DESC("MaxTarget", "s32", M4_RANGE(0,1023), "1023", M4_DIGIT(0),M4_HIDE(0))
    int MaxTarget;

    // M4_ARRAY_DESC("ZoomTargetDot", "s32", M4_SIZE(1,256), M4_RANGE(0,1023), "1023", M4_DIGIT(0), M4_DYNAMIC(1),M4_HIDE(0))
    int ZoomTargetDot[(256)];

    // M4_ARRAY_DESC("ZoomDot", "s32", M4_SIZE(1,256), M4_RANGE(-32768,32767), "0", M4_DIGIT(0), M4_DYNAMIC(1),M4_HIDE(0))
    int ZoomDot[(256)];

    // M4_ARRAY_DESC("TargetDot", "s32", M4_SIZE(1,256), M4_RANGE(0,1023), "1023", M4_DIGIT(0), M4_DYNAMIC(1),M4_HIDE(0))
    int IrisTargetDot[(256)];

    // M4_ARRAY_DESC("GainDot", "s32", M4_SIZE(1,256), M4_RANGE(1,512), "512", M4_DIGIT(0), M4_DYNAMIC(1),M4_HIDE(0))
    int GainDot[(256)];

    // M4_NUMBER_DESC("ZoomTargetDot_len", "s32", M4_RANGE(1,256), "12", M4_DIGIT(0),M4_HIDE(0))
    int ZoomTargetDot_len;

    // M4_NUMBER_DESC("IrisTargetDot_len", "s32", M4_RANGE(1,256), "12", M4_DIGIT(0),M4_HIDE(0))
    int IrisTargetDot_len;
} CalibDb_HDCIris_AttrV2_t;

typedef struct CalibDb_AecIrisCtrlV2_s {
    // M4_BOOL_DESC("Enable", "0")
    
# 820 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 820 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                                Enable;

    // M4_ENUM_DESC("IrisType", "CalibDb_IrisTypeV2_t","IRISV2_DC_TYPE")
    CalibDb_IrisTypeV2_t IrisType;

    // M4_BOOL_DESC("ManualEn", "0")
    
# 826 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 3 4
   _Bool 
# 826 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h"
                                ManualEn;

    // M4_STRUCT_DESC("ManualAttr", "normal_ui_style")
    CalibDb_MIris_AttrV2_t ManualAttr;

    // M4_STRUCT_DESC("InitAttr", "normal_ui_style")
    CalibDb_MIris_AttrV2_t InitAttr;

    // M4_STRUCT_DESC("PIrisAttr", "normal_ui_style")
    CalibDb_PIris_AttrV2_t PIrisAttr;

    // M4_STRUCT_DESC("DCIrisAttr", "normal_ui_style")
    CalibDb_DCIris_AttrV2_t DCIrisAttr;

    // M4_STRUCT_DESC("HDCIrisAttr", "normal_ui_style")
    CalibDb_HDCIris_AttrV2_t HDCIrisAttr;
} CalibDb_AecIrisCtrlV2_t;

/*****************************************************************************/
/**
 * @brief   Global AEC tuning structure of isp2.0
 */
/*****************************************************************************/
typedef struct CalibDb_Aec_ParaV2_s {
    // M4_STRUCT_DESC("CommCtrl", "normal_ui_style")
    CalibDb_AecCommon_AttrV2_t CommCtrl;

    // M4_STRUCT_DESC("LinearAeCtrl", "normal_ui_style")
    CalibDb_LinearAE_AttrV2_t LinearAeCtrl;

    // M4_STRUCT_DESC("HdrAeCtrl", "normal_ui_style")
    CalibDb_HdrAE_AttrV2_t HdrAeCtrl;

    // M4_STRUCT_DESC("IrisCtrl", "normal_ui_style")
    CalibDb_AecIrisCtrlV2_t IrisCtrl;

    // M4_STRUCT_DESC("SyncTest", "normal_ui_style")
    CalibDb_AeSyncTestV2_t SyncTest; //special module for debug
} CalibDb_Aec_ParaV2_t;


# 27 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 1
/*
 * af_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 2








typedef enum CalibDbV2_Af_SearchDir_s {
    CalibDbV2_AF_POSITIVE_SEARCH = 0,
    CalibDbV2_AF_NEGATIVE_SEARCH = 1,
    CalibDbV2_AF_ADAPTIVE_SEARCH = 2
} CalibDbV2_Af_SearchDir_t;

typedef enum CalibDbV2_Af_SS_s {
    CalibDbV2_AFSS_INVALID = 0,
    CalibDbV2_AFSS_FULLRANGE = 1, /**< scan the full focus range to find the point of best focus */
    CalibDbV2_AFSS_HILLCLIMBING = 2, /**< use hillclimbing search */
    CalibDbV2_AFSS_ADAPTIVE_RANGE = 3, /**< similar to full range search, but with multiple subsequent scans
                                                with decreasing range and step size will be performed. */
    CalibDbV2_AFSS_MUTIWINDOW = 4, /**< search by muti-window statistics */
    CalibDbV2_AFSS_MAX
} CalibDbV2_Af_SS_t;

typedef enum CalibDbV2_AF_MODE_s
{
    CalibDbV2_AFMODE_NOT_SET = -1,
    CalibDbV2_AFMODE_AUTO,
    CalibDbV2_AFMODE_MACRO,
    CalibDbV2_AFMODE_INFINITY,
    CalibDbV2_AFMODE_FIXED,
    CalibDbV2_AFMODE_EDOF,
    CalibDbV2_AFMODE_CONT_VIDEO,
    CalibDbV2_AFMODE_CONT_PICTURE,
    CalibDbV2_AFMODE_ZOOM_ONESHOT,
} CalibDbV2_AF_MODE_t;

typedef enum CalibDbV2_PDAF_DATA_DIR_s {
    CalibDbV2_PDAF_DIR_INVAL = 0,
    CalibDbV2_PDAF_DIR_LEFT = 1,
    CalibDbV2_PDAF_DIR_RIGHT = 2,
    CalibDbV2_PDAF_DIR_TOP = 3,
    CalibDbV2_PDAF_DIR_DOWN = 4
} CalibDbV2_PDAF_DATA_DIR_t;

typedef struct CalibDbV2_Af_ContrastZoom_s {
    // M4_ARRAY_DESC("QuickFoundThersZoomIdx", "u16", M4_SIZE(1,32), M4_RANGE(0,65535), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *QuickFoundThersZoomIdx;
    int QuickFoundThersZoomIdx_len;
    // M4_ARRAY_DESC("QuickFoundThers", "f32", M4_SIZE(1,32), M4_RANGE(0,1), "0.2", M4_DIGIT(3), M4_DYNAMIC(1))
    float *QuickFoundThers;
    int QuickFoundThers_len;
    // M4_ARRAY_DESC("SearchStepZoomIdx", "u16", M4_SIZE(1,32), M4_RANGE(0,65535), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *SearchStepZoomIdx;
    int SearchStepZoomIdx_len;
    // M4_ARRAY_DESC("SearchStep", "u16", M4_SIZE(1,32), M4_RANGE(0,65535), "16", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *SearchStep;
    int SearchStep_len;
    // M4_ARRAY_DESC("StopStepZoomIdx", "u16", M4_SIZE(1,32), M4_RANGE(0,65535), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *StopStepZoomIdx;
    int StopStepZoomIdx_len;
    // M4_ARRAY_DESC("StopStep", "u16", M4_SIZE(1,32), M4_RANGE(0,65535), "4", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *StopStep;
    int StopStep_len;
    // M4_NUMBER_DESC("SkipHighPassZoomIdx", "u16", M4_RANGE(0, 65535), "10000", M4_DIGIT(0))
    unsigned short SkipHighPassZoomIdx;
    // M4_NUMBER_DESC("SkipHighPassGain", "f32", M4_RANGE(0, 1000), "1000", M4_DIGIT(3))
    float SkipHighPassGain;
    // M4_NUMBER_DESC("SwitchDirZoomIdx", "u16", M4_RANGE(0, 65535), "0", M4_DIGIT(0))
    unsigned short SwitchDirZoomIdx;

    // M4_NUMBER_DESC("Spotlight HighlightRatio", "f32", M4_RANGE(0, 1), "0.014", M4_DIGIT(3))
    float SpotlightHighlightRatio;
    // M4_ARRAY_DESC("Spotlight LumaRatio", "f32", M4_SIZE(1,3), M4_RANGE(0,1), "[0.3, 0.5, 0.8]", M4_DIGIT(3), M4_DYNAMIC(0))
    float SpotlightLumaRatio[3];
    // M4_ARRAY_DESC("Spotlight BlkCnt", "f32", M4_SIZE(1,3), M4_RANGE(0,1), "[0.2, 0.5, 0.25]", M4_DIGIT(3), M4_DYNAMIC(0))
    float SpotlightBlkCnt[3];
} CalibDbV2_Af_ContrastZoom_t;

typedef struct CalibDbV2_Af_Contrast_s {
    // M4_BOOL_DESC("enable", "1")
    
# 105 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 105 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        enable;
    // M4_ENUM_DESC("SearchStrategy", "CalibDbV2_Af_SS_t", "CalibDbV2_AFSS_ADAPTIVE_RANGE")
    CalibDbV2_Af_SS_t Afss; /**< enumeration type for search strategy */
    // M4_ENUM_DESC("FullDir", "CalibDbV2_Af_SearchDir_t", "CalibDbV2_AF_ADAPTIVE_SEARCH")
    CalibDbV2_Af_SearchDir_t FullDir;
    // M4_ARRAY_DESC("FullRangeTbl", "s16", M4_SIZE(1,3), M4_RANGE(-1023,1023), "[0,1,64]", M4_DIGIT(0), M4_DYNAMIC(0))
    short FullRangeTbl[3];
    // M4_ENUM_DESC("AdaptiveDir", "CalibDbV2_Af_SearchDir_t", "CalibDbV2_AF_ADAPTIVE_SEARCH")
    CalibDbV2_Af_SearchDir_t AdaptiveDir;
    // M4_ARRAY_DESC("AdaptRangeTbl", "u16", M4_SIZE(1,65), M4_RANGE(0,1023), "[0,8,16,24,32,40,48,56,64]", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *AdaptRangeTbl; /**< adaptive range search table*/
    int AdaptRangeTbl_len;
    // M4_ARRAY_DESC("FineSearchStep", "u16", M4_SIZE(1,65), M4_RANGE(0,1023), "[4,4,4,4,4,4,4,4,4]", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *FineSearchStep;
    int FineSearchStep_len;
    // M4_NUMBER_DESC("SkipCurveFitGain", "f32", M4_RANGE(0, 1000), "0", M4_DIGIT(3))
    float SkipCurveFitGain;
    // M4_ARRAY_DESC("TrigThers", "f32", M4_SIZE(1,32), M4_RANGE(0,1), "0.075", M4_DIGIT(3), M4_DYNAMIC(1))
    float *TrigThers; /**< AF trigger threshold */
    int TrigThers_len;
    // M4_ARRAY_DESC("TrigThersFv", "f32", M4_SIZE(1,32), M4_RANGE(0,100000000000), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    float *TrigThersFv; /**< AF trigger threshold */
    int TrigThersFv_len;
    // M4_NUMBER_DESC("LumaTrigThers", "f32", M4_RANGE(0,1), "1", M4_DIGIT(3),M4_HIDE(0))
    float LumaTrigThers;
    // M4_NUMBER_DESC("ExpTrigThers", "f32", M4_RANGE(0,1), "1", M4_DIGIT(3),M4_HIDE(0))
    float ExpTrigThers;
    // M4_NUMBER_DESC("ChangedFrames", "u16", M4_RANGE(0,1000), "10", M4_DIGIT(0),M4_HIDE(0))
    unsigned short ChangedFrames;

    // M4_NUMBER_DESC("StableThers", "f32", M4_RANGE(0,1), "0.02", M4_DIGIT(3),M4_HIDE(0))
    float StableThers; /**< AF stable threshold */
    // M4_NUMBER_DESC("StableFrames", "u16", M4_RANGE(0,65535), "3", M4_DIGIT(0),M4_HIDE(0))
    unsigned short StableFrames; /**< AF stable  status must hold frames */
    // M4_NUMBER_DESC("StableTime", "u16", M4_RANGE(0,65535), "200", M4_DIGIT(3),M4_HIDE(0))
    unsigned short StableTime; /**< AF stable status must hold time */

    // M4_NUMBER_DESC("SceneDiffEnable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned char SceneDiffEnable;
    // M4_NUMBER_DESC("SceneDiffThers", "f32", M4_RANGE(0,1), "0", M4_DIGIT(3),M4_HIDE(0))
    float SceneDiffThers;
    // M4_NUMBER_DESC("SceneDiffBlkThers", "u16", M4_RANGE(0,225), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short SceneDiffBlkThers;
    // M4_NUMBER_DESC("CenterSceneDiffThers", "f32", M4_RANGE(0,1), "0", M4_DIGIT(3),M4_HIDE(0))
    float CenterSceneDiffThers;

    // M4_NUMBER_DESC("ValidMaxMinRatio", "f32", M4_RANGE(0,1), "0", M4_DIGIT(3),M4_HIDE(0))
    float ValidMaxMinRatio;
    // M4_NUMBER_DESC("ValidValueThers", "f32", M4_RANGE(0,1000000), "0", M4_DIGIT(0),M4_HIDE(0))
    float ValidValueThers;

    // M4_NUMBER_DESC("OutFocusValue", "f32", M4_RANGE(0,1000000), "50", M4_DIGIT(3),M4_HIDE(0))
    float OutFocusValue; /**< out of focus vlaue*/
    // M4_NUMBER_DESC("OutFocusPos", "u16", M4_RANGE(0,65), "32", M4_DIGIT(0),M4_HIDE(0))
    unsigned short OutFocusPos; /**< out of focus position*/

    // M4_NUMBER_DESC("LowLumaValue", "f32", M4_RANGE(0,4095), "0", M4_DIGIT(3),M4_HIDE(0))
    float LowLumaValue; /**< low luma thr vlaue*/
    // M4_NUMBER_DESC("LowLumaPos", "u16", M4_RANGE(0,1023), "64", M4_DIGIT(0),M4_HIDE(0))
    unsigned short LowLumaPos; /**< low luma focus position*/

    // M4_NUMBER_DESC("WeightEnable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned char WeightEnable;
    // M4_ARRAY_DESC("Weight", "u16", M4_SIZE(15,15), M4_RANGE(0,65535), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short Weight[225]; /**< weight */

    // M4_NUMBER_DESC("SearchPauseLumaEnable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned char SearchPauseLumaEnable;
    // M4_NUMBER_DESC("SearchPauseLumaThers", "f32", M4_RANGE(0,1), "0", M4_DIGIT(3),M4_HIDE(0))
    float SearchPauseLumaThers;
    // M4_NUMBER_DESC("StableFrames", "u16", M4_RANGE(0,65535), "0", M4_DIGIT(3),M4_HIDE(0))
    unsigned short SearchLumaStableFrames;
    // M4_NUMBER_DESC("SearchLumaStableThers", "f32", M4_RANGE(0,1), "0", M4_DIGIT(3),M4_HIDE(0))
    float SearchLumaStableThers;

    // M4_NUMBER_DESC("Stage1QuickFoundThers", "f32", M4_RANGE(0,1), "0.01", M4_DIGIT(3),M4_HIDE(0))
    float Stage1QuickFoundThers;
    // M4_NUMBER_DESC("Stage2QuickFoundThers", "f32", M4_RANGE(0,1), "0.2", M4_DIGIT(3),M4_HIDE(0))
    float Stage2QuickFoundThers;

    // M4_NUMBER_DESC("FlatValue", "f32", M4_RANGE(0,65535), "0", M4_DIGIT(3),M4_HIDE(0))
    float FlatValue;

    // M4_NUMBER_DESC("PointLightLumaTh", "u16", M4_RANGE(0,65535), "4095", M4_DIGIT(0),M4_HIDE(0))
    unsigned short PointLightLumaTh; /**< point light luma threshold */
    // M4_NUMBER_DESC("PointLightCntTh", "u16", M4_RANGE(0,65535), "225", M4_DIGIT(0),M4_HIDE(0))
    unsigned short PointLightCntTh; /**< point light count threshold */

    // M4_STRUCT_DESC("ZoomConfig", "normal_ui_style")
    CalibDbV2_Af_ContrastZoom_t ZoomCfg;
} CalibDbV2_Af_Contrast_t;

typedef struct CalibDbV2_Af_Laser_s {
    // M4_BOOL_DESC("enable", "0")
    
# 199 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 199 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        enable;
    // M4_ARRAY_DESC("vcmDot", "f32", M4_SIZE(1,7), M4_RANGE(0,64), "[0, 16, 32, 40, 48, 56, 64]", M4_DIGIT(0), M4_DYNAMIC(0))
    float vcmDot[7];
    // M4_ARRAY_DESC("distanceDot", "f32", M4_SIZE(1,7), M4_RANGE(0,65535), "[0.2, 0.24, 0.34, 0.4, 0.66, 1, 3]", M4_DIGIT(4), M4_DYNAMIC(0))
    float distanceDot[7];
} CalibDbV2_Af_Laser_t;

typedef struct CalibDbV2_Af_Pdaf_fineSearch_s {
    // M4_NUMBER_DESC("confidence", "f32", M4_RANGE(0,1), "0.5", M4_DIGIT(3),M4_HIDE(0))
    float confidence;
    // M4_NUMBER_DESC("range", "s32", M4_RANGE(0,1023), "0", M4_DIGIT(0))
    int range;
    // M4_NUMBER_DESC("stepPos", "s32", M4_RANGE(1,1023), "1", M4_DIGIT(0))
    int stepPos;
} CalibDbV2_Af_Pdaf_fineSearch_t;

typedef struct CalibDbV2_Af_PdafIsoPara_s {
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 1000000), "50", M4_DIGIT(0))
    int iso;
    // M4_NUMBER_DESC("pdConfdRatio0", "f32", M4_RANGE(0,1), "1", M4_DIGIT(3),M4_HIDE(0))
    float pdConfdRatio0;
    // M4_NUMBER_DESC("pdConfdRatio1", "f32", M4_RANGE(0,1), "1", M4_DIGIT(3),M4_HIDE(0))
    float pdConfdRatio1;
    // M4_NUMBER_DESC("pdConfdRatio2", "f32", M4_RANGE(0,1), "1", M4_DIGIT(3),M4_HIDE(0))
    float pdConfdRatio2;
    // M4_NUMBER_DESC("pdConfdRatio3", "f32", M4_RANGE(0,1), "1", M4_DIGIT(3),M4_HIDE(0))
    float pdConfdRatio3;
    // M4_NUMBER_DESC("pdConfdRhresh", "f32", M4_RANGE(0,1), "0.4", M4_DIGIT(3),M4_HIDE(0))
    float pdConfdThresh;
    // M4_NUMBER_DESC("convergedInfPdThresh", "u16", M4_RANGE(0,1023), "12", M4_DIGIT(0),M4_HIDE(0))
    unsigned short convergedInfPdThresh;
    // M4_NUMBER_DESC("convergedMacPdThresh", "u16", M4_RANGE(0,1023), "12", M4_DIGIT(0),M4_HIDE(0))
    unsigned short convergedMacPdThresh;
    // M4_NUMBER_DESC("defocusInfPdThresh", "u16", M4_RANGE(0,1023), "12", M4_DIGIT(0),M4_HIDE(0))
    unsigned short defocusInfPdThresh;
    // M4_NUMBER_DESC("defocusMacPdThresh", "u16", M4_RANGE(0,1023), "12", M4_DIGIT(0),M4_HIDE(0))
    unsigned short defocusMacPdThresh;
    // M4_NUMBER_DESC("stablePdRatio", "f32", M4_RANGE(0,255), "0.125", M4_DIGIT(3),M4_HIDE(0))
    float stablePdRatio;
    // M4_NUMBER_DESC("stablePdOffset", "u16", M4_RANGE(0,1023), "8", M4_DIGIT(3),M4_HIDE(0))
    unsigned short stablePdOffset;
    // M4_NUMBER_DESC("stableCntRatio", "f32", M4_RANGE(0,1023), "1.5", M4_DIGIT(3),M4_HIDE(0))
    float stableCntRatio;
    // M4_NUMBER_DESC("noconfCntThresh", "u16", M4_RANGE(0,255), "4", M4_DIGIT(0),M4_HIDE(0))
    unsigned short noconfCntThresh;
    // M4_NUMBER_DESC("roiBlkCntW", "u8", M4_RANGE(1, 10), "3", M4_DIGIT(0))
    unsigned char roiBlkCntW;
    // M4_NUMBER_DESC("roiBlkCntH", "u8", M4_RANGE(1, 10), "3", M4_DIGIT(0))
    unsigned char roiBlkCntH;
    // M4_STRUCT_LIST_DESC("fineSearchTbl", M4_SIZE(1,10), "normal_ui_style")
    CalibDbV2_Af_Pdaf_fineSearch_t* fineSearchTbl;
    int fineSearchTbl_len;
} CalibDbV2_Af_PdafIsoPara_t;

typedef struct CalibDbV2_Af_PdafCalibInf_s {
    // M4_NUMBER_DESC("pdGainMapW", "u16", M4_RANGE(1,1000), "32", M4_DIGIT(0),M4_HIDE(0))
    unsigned short pdGainMapW;
    // M4_NUMBER_DESC("pdGainMapH", "u16", M4_RANGE(1,1000), "32", M4_DIGIT(0),M4_HIDE(0))
    unsigned short pdGainMapH;
    // M4_NUMBER_DESC("pdDccMapW", "u16", M4_RANGE(1,1000), "32", M4_DIGIT(0),M4_HIDE(0))
    unsigned short pdDccMapW;
    // M4_NUMBER_DESC("pdDccMapH", "u16", M4_RANGE(1,1000), "32", M4_DIGIT(0),M4_HIDE(0))
    unsigned short pdDccMapH;
} CalibDbV2_Af_PdafCalibInf_t;

typedef struct CalibDbV2_Af_PdafResolution_s {
    // M4_NUMBER_DESC("imageWidth", "u16", M4_RANGE(0, 65535), "508", M4_DIGIT(0))
    unsigned short imageWidth;
    // M4_NUMBER_DESC("imageHeight", "u16", M4_RANGE(0, 65535), "760", M4_DIGIT(0))
    unsigned short imageHeight;
    // M4_NUMBER_DESC("pdOutWidth", "u16", M4_RANGE(0, 65535), "508", M4_DIGIT(0))
    unsigned short pdOutWidth;
    // M4_NUMBER_DESC("pdOutHeight", "u16", M4_RANGE(0, 65535), "760", M4_DIGIT(0))
    unsigned short pdOutHeight;
    // M4_NUMBER_DESC("pdCropX", "u16", M4_RANGE(0, 65535), "508", M4_DIGIT(0))
    unsigned short pdCropX;
    // M4_NUMBER_DESC("pdCropY", "u16", M4_RANGE(0, 65535), "760", M4_DIGIT(0))
    unsigned short pdCropY;
    // M4_NUMBER_DESC("pdBaseWidth", "u16", M4_RANGE(0, 65535), "508", M4_DIGIT(0))
    unsigned short pdBaseWidth;
    // M4_NUMBER_DESC("pdBaseHeight", "u16", M4_RANGE(0, 65535), "760", M4_DIGIT(0))
    unsigned short pdBaseHeight;
} CalibDbV2_Af_PdafResolution_t;

typedef struct CalibDbV2_Af_Pdaf_s {
    // M4_BOOL_DESC("enable", "0")
    
# 285 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 285 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        enable;
    // M4_NUMBER_DESC("pdVsCdDebug", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char pdVsCdDebug;
    // M4_NUMBER_DESC("pdDumpDebug", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char pdDumpDebug;
    // M4_NUMBER_DESC("pdDumpMaxFrm", "u16", M4_RANGE(1,10000), "300", M4_DIGIT(0),M4_HIDE(0))
    unsigned short pdDumpMaxFrm;
    // M4_NUMBER_DESC("pdDataBit", "u16", M4_RANGE(1,16), "10", M4_DIGIT(0),M4_HIDE(0))
    unsigned short pdDataBit;
    // M4_NUMBER_DESC("pdBlkLevel", "u16", M4_RANGE(1,1023), "64", M4_DIGIT(0),M4_HIDE(0))
    unsigned short pdBlkLevel;
    // M4_NUMBER_DESC("pdSearchRadius", "u16", M4_RANGE(0,32), "3", M4_DIGIT(0),M4_HIDE(0))
    unsigned short pdSearchRadius;
    // M4_NUMBER_DESC("pdMirrorInCalib", "u8", M4_RANGE(0, 3), "1", M4_DIGIT(0))
    unsigned char pdMirrorInCalib;
    // M4_NUMBER_DESC("pdChangeLeftRight", "u8", M4_RANGE(0, 1), "1", M4_DIGIT(0))
    unsigned char pdChangeLeftRight;
    // M4_NUMBER_DESC("pdVsImgoutMirror", "u8", M4_RANGE(0, 3), "0", M4_DIGIT(0))
    unsigned char pdVsImgoutMirror;
    // M4_NUMBER_DESC("pdLRInDiffLine", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char pdLRInDiffLine;
    // M4_NUMBER_DESC("pdWidth", "u16", M4_RANGE(0, 65535), "508", M4_DIGIT(0))
    unsigned short pdWidth;
    // M4_NUMBER_DESC("pdHeight", "u16", M4_RANGE(0, 65535), "760", M4_DIGIT(0))
    unsigned short pdHeight;
    // M4_NUMBER_DESC("pdMaxWidth", "u16", M4_RANGE(0, 65535), "508", M4_DIGIT(0))
    unsigned short pdMaxWidth;
    // M4_NUMBER_DESC("pdMaxHeight", "u16", M4_RANGE(0, 65535), "760", M4_DIGIT(0))
    unsigned short pdMaxHeight;
    // M4_NUMBER_DESC("pdVerBinning", "u8", M4_RANGE(0, 255), "0", M4_DIGIT(0))
    unsigned char pdVerBinning;
    // M4_NUMBER_DESC("pdFrmInValid", "u8", M4_RANGE(0, 4), "1", M4_DIGIT(0))
    unsigned char pdFrmInValid;
    // M4_NUMBER_DESC("pdDgainValid", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char pdDgainValid;
    // M4_NUMBER_DESC("pdGainMapNormEn", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char pdGainMapNormEn;
    // M4_NUMBER_DESC("pdConfdMode", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char pdConfdMode;
    // M4_NUMBER_DESC("pdNoiseSn", "f32", M4_RANGE(0,100), "0.207", M4_DIGIT(3),M4_HIDE(0))
    float pdNoiseSn;
    // M4_ARRAY_DESC("pdNoiseRn", "f32", M4_SIZE(1,2), M4_RANGE(0,100), "[0.14, 2.8]", M4_DIGIT(3), M4_DYNAMIC(0))
    float pdNoiseRn[2];
    // M4_NUMBER_DESC("pdNoisePn", "f32", M4_RANGE(0,100), "0.25", M4_DIGIT(3),M4_HIDE(0))
    float pdNoisePn;
    // M4_NUMBER_DESC("pdSatValRatio", "f32", M4_RANGE(0,1), "0.92", M4_DIGIT(3),M4_HIDE(0))
    float pdSatValRatio;
    // M4_NUMBER_DESC("pdSatCntRatio", "f32", M4_RANGE(0,1), "0.06", M4_DIGIT(3),M4_HIDE(0))
    float pdSatCntRatio;
    // M4_NUMBER_DESC("pdDiscardRegionEn", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char pdDiscardRegionEn;
    // M4_NUMBER_DESC("pdLessTextureRatio", "f32", M4_RANGE(0,5), "0.25", M4_DIGIT(3),M4_HIDE(0))
    float pdLessTextureRatio;
    // M4_NUMBER_DESC("pdTargetOffset", "s16", M4_RANGE(-4096,4096), "0", M4_DIGIT(0),M4_HIDE(0))
    short pdTargetOffset;
    // M4_STRUCT_DESC("pdCalibInf", "normal_ui_style")
    CalibDbV2_Af_PdafCalibInf_t pdCalibInf;
    // M4_NUMBER_DESC("pdConfdMwinFactor", "u16", M4_RANGE(0,225), "3", M4_DIGIT(0),M4_HIDE(0))
    unsigned short pdConfdMwinFactor;
    // M4_NUMBER_DESC("pdCenterMinFv", "u32", M4_RANGE(0,100000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned int pdCenterMinFv;
    // M4_NUMBER_DESC("pdCenterMinRatio", "f32", M4_RANGE(0,1), "0", M4_DIGIT(3),M4_HIDE(0))
    float pdCenterMinRatio;
    // M4_NUMBER_DESC("pdHighlightRatio", "f32", M4_RANGE(0,1), "0.1", M4_DIGIT(3),M4_HIDE(0))
    float pdHighlightRatio;
    // M4_ARRAY_DESC("pdStepRatio", "f32", M4_SIZE(1,7), M4_RANGE(0,1), "[1.0, 1.0, 1.0, 0.9, 0.8, 0.7, 0.7]", M4_DIGIT(3), M4_DYNAMIC(0))
    float pdStepRatio[7];
    // M4_ARRAY_DESC("pdStepDefocus", "u16", M4_SIZE(1,7), M4_RANGE(0,1023), "[32, 64, 96, 128, 160, 192, 224]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short pdStepDefocus[7];
    // M4_STRUCT_LIST_DESC("pdIsoPara", M4_SIZE(1,16), "normal_ui_style")
    CalibDbV2_Af_PdafIsoPara_t* pdIsoPara;
    int pdIsoPara_len;
    // M4_STRUCT_LIST_DESC("pdResoInf", M4_SIZE(1,16), "normal_ui_style")
    CalibDbV2_Af_PdafResolution_t* pdResoInf;
    int pdResoInf_len;
} CalibDbV2_Af_Pdaf_t;

typedef struct CalibDbV2_Af_VcmCfg_s {
    // M4_NUMBER_DESC("max logical pos", "u32", M4_RANGE(0,4095), "64", M4_DIGIT(0))
    unsigned int max_logical_pos;
    // M4_NUMBER_DESC("start current", "s32", M4_RANGE(-1, 2048), "-1", M4_DIGIT(0))
    int start_current;
    // M4_NUMBER_DESC("rated current", "s32", M4_RANGE(-1, 2048), "-1", M4_DIGIT(0))
    int rated_current;
    // M4_NUMBER_DESC("step mode", "s32", M4_RANGE(-1, 1000), "-1", M4_DIGIT(0))
    int step_mode;
    // M4_NUMBER_DESC("extra delay", "s32", M4_RANGE(-10000,10000), "0", M4_DIGIT(0))
    int extra_delay;
    // M4_NUMBER_DESC("posture diff", "f32", M4_RANGE(0,1), "0", M4_DIGIT(3))
    float posture_diff;
} CalibDbV2_Af_VcmCfg_t;

typedef struct CalibDbV2_Af_MeasIsoCfg_s {
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 1000000), "0", M4_DIGIT(0))
    int iso;
    // M4_NUMBER_DESC("afmThres", "u16", M4_RANGE(0, 255), "4", M4_DIGIT(0))
    unsigned short afmThres;
    // M4_ARRAY_MARK_DESC("Gamma_curve", "u16", M4_SIZE(1,17),  M4_RANGE(0, 1023), "[0,45,108,179,245,344,409,459,500,567,622,676,759,833,896,962,1023]", M4_DIGIT(0), M4_DYNAMIC(0), "curve_table")
    unsigned short gammaY[17];
    // M4_ARRAY_DESC("gaussWeight", "u8", M4_SIZE(1,3), M4_RANGE(0,128), "[32,16,8]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char gaussWeight[3];
} CalibDbV2_Af_MeasIsoCfg_t;

typedef struct CalibDbV2_Af_DefCode_s {
    // M4_NUMBER_DESC("code", "u8", M4_RANGE(0, 64), "32", M4_DIGIT(0))
    unsigned char code;
} CalibDbV2_Af_DefCode_t;

typedef struct CalibDbV2_Af_FocusCode_s {
    // M4_NUMBER_DESC("focus position", "f32", M4_RANGE(0, 1000000), "0", M4_DIGIT(3), M4_HIDE(1))
    float pos;
    // M4_ARRAY_DESC("focus code", "s16", M4_SIZE(1,5000), M4_RANGE(-32768,32767), "0", M4_DIGIT(0), M4_DYNAMIC(1), M4_HIDE(1))
    short *code;
    int code_len;
} CalibDbV2_Af_FocusCode_t;

typedef struct CalibDbV2_Af_ZoomFocusTbl_s {
    // M4_NUMBER_DESC("widemod deviate", "u32", M4_RANGE(0, 1000), "0", M4_DIGIT(0))
    int widemod_deviate;
    // M4_NUMBER_DESC("telemod deviate", "u32", M4_RANGE(0, 1000), "0", M4_DIGIT(0))
    int telemod_deviate;
    // M4_NUMBER_DESC("focus backward value", "u32", M4_RANGE(0, 1000), "0", M4_DIGIT(0))
    int focus_backval;
    // M4_ARRAY_DESC("zoom move dot", "u32", M4_SIZE(1,32), M4_RANGE(0,1000000), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    int *zoom_move_dot;
    int zoom_move_dot_len;
    // M4_ARRAY_DESC("zoom move step", "u32", M4_SIZE(1,32), M4_RANGE(0,1000000), "16", M4_DIGIT(0), M4_DYNAMIC(1))
    int *zoom_move_step;
    int zoom_move_step_len;
    // M4_ARRAY_DESC("focal length", "f32", M4_SIZE(1,5000), M4_RANGE(0,10000), "0", M4_DIGIT(3), M4_DYNAMIC(1), M4_HIDE(1))
    float *focal_length;
    int focal_length_len;
    // M4_ARRAY_DESC("zoom code", "s16", M4_SIZE(1,5000), M4_RANGE(-32768,32767), "0", M4_DIGIT(0), M4_DYNAMIC(1), M4_HIDE(1))
    short *zoomcode;
    int zoomcode_len;
    // M4_STRUCT_LIST_DESC("focus code", M4_SIZE_DYNAMIC, "normal_ui_style", "0", M4_HIDE(1))
    CalibDbV2_Af_FocusCode_t *focuscode;
    int focuscode_len;

    // M4_ARRAY_DESC("zoom search table", "s32", M4_SIZE(1,32), M4_RANGE(-32768,32767), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    int *ZoomSearchTbl;
    // M4_NUMBER_DESC("zoom search table number", "u32", M4_RANGE(0, 100), "0", M4_DIGIT(0))
    int ZoomSearchTbl_len;
    // M4_NUMBER_DESC("zoom search reference curve", "u32", M4_RANGE(0, 32), "0", M4_DIGIT(0))
    int ZoomSearchRefCurveIdx;
    // M4_NUMBER_DESC("zoom search margin", "u32", M4_RANGE(0, 100000), "50", M4_DIGIT(0))
    int FocusSearchMargin;
    // M4_ARRAY_DESC("zoom search plus range", "u32", M4_SIZE(1,32), M4_RANGE(0,32767), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    int *FocusSearchPlusRange;
    int FocusSearchPlusRange_len;
    // M4_NUMBER_DESC("focus stage1 step", "u32", M4_RANGE(0, 100), "0", M4_DIGIT(0))
    int FocusStage1Step;
    // M4_NUMBER_DESC("quickFndRate", "f32", M4_RANGE(0,1), "0.2", M4_DIGIT(3),M4_HIDE(0))
    float QuickFndRate;
    // M4_NUMBER_DESC("quickFndMinFv", "f32", M4_RANGE(0,2147483647), "1000", M4_DIGIT(0),M4_HIDE(0))
    float QuickFndMinFv;
    // M4_NUMBER_DESC("search zoom range", "u32", M4_RANGE(0, 100000), "100", M4_DIGIT(0))
    int searchZoomRange;
    // M4_NUMBER_DESC("search focus range", "u32", M4_RANGE(0, 100000), "100", M4_DIGIT(0))
    int searchFocusRange;
    // M4_NUMBER_DESC("search emax", "f32", M4_RANGE(0,100000), "100", M4_DIGIT(3),M4_HIDE(0))
    float searchEmax;
    // M4_NUMBER_DESC("search eavg", "f32", M4_RANGE(0,100000), "100", M4_DIGIT(3),M4_HIDE(0))
    float searchEavg;

    // M4_NUMBER_DESC("IsZoomFocusRec", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char IsZoomFocusRec;
    // M4_STRING_DESC("ZoomInfoDir", M4_SIZE(1,1), M4_RANGE(0, 64), "/data/", M4_DYNAMIC(0))
    char *ZoomInfoDir;
    // M4_NUMBER_DESC("zoom init Index", "u32", M4_RANGE(0, 100000), "0", M4_DIGIT(0))
    int ZoomInitIndex;
} CalibDbV2_Af_ZoomFocusTbl_t;

typedef struct CalibDb_Af_LdgParam_s {
    // M4_NUMBER_DESC("enable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char enable;
    // M4_NUMBER_DESC("ldg xl", "u32", M4_RANGE(0, 255), "10", M4_DIGIT(0))
    int ldg_xl;
    // M4_NUMBER_DESC("ldg yl", "u32", M4_RANGE(0, 255), "28", M4_DIGIT(0))
    int ldg_yl;
    // M4_NUMBER_DESC("ldg kl", "u32", M4_RANGE(0, 2147483647), "1286", M4_DIGIT(0))
    int ldg_kl;
    // M4_NUMBER_DESC("ldg xh", "u32", M4_RANGE(0, 255), "118", M4_DIGIT(0))
    int ldg_xh;
    // M4_NUMBER_DESC("ldg yh", "u32", M4_RANGE(0, 255), "8", M4_DIGIT(0))
    int ldg_yh;
    // M4_NUMBER_DESC("ldg kh", "u32", M4_RANGE(0, 2147483647), "1340", M4_DIGIT(0))
    int ldg_kh;
} CalibDbV2_Af_LdgParam_t;

typedef struct CalibDb_Af_HighLightParam_s {
    // M4_NUMBER_DESC("ther0", "u32", M4_RANGE(0, 255), "245", M4_DIGIT(0))
    int ther0;
    // M4_NUMBER_DESC("ther1", "u32", M4_RANGE(0, 255), "200", M4_DIGIT(0))
    int ther1;
} CalibDbV2_Af_HighLightParam_t;

typedef struct CalibDbV2_AF_Tuning_Para_s {
    // M4_ENUM_DESC("mode", "CalibDbV2_AF_MODE_t", "CalibDbV2_AFMODE_CONT_PICTURE")
    CalibDbV2_AF_MODE_t af_mode;
    // M4_NUMBER_DESC("win_h_offs", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_h_offs;
    // M4_NUMBER_DESC("win_v_offs", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_v_offs;
    // M4_NUMBER_DESC("win_h_size", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_h_size;
    // M4_NUMBER_DESC("win_v_size", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_v_size;
    // M4_NUMBER_DESC("win_h_offs in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_h_offs;
    // M4_NUMBER_DESC("win_v_offs in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_v_offs;
    // M4_NUMBER_DESC("win_h_size in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_h_size;
    // M4_NUMBER_DESC("win_v_size in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_v_size;
    // M4_STRUCT_DESC("fixed mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t fixed_mode;
    // M4_STRUCT_DESC("macro mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t macro_mode;
    // M4_STRUCT_DESC("infinity mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t infinity_mode;
    // M4_STRUCT_DESC("ldg param", "normal_ui_style")
    CalibDbV2_Af_LdgParam_t ldg_param;
    // M4_STRUCT_DESC("high light", "normal_ui_style")
    CalibDbV2_Af_HighLightParam_t highlight;
    // M4_STRUCT_DESC("contrast af", "normal_ui_style")
    CalibDbV2_Af_Contrast_t contrast_af;
    // M4_STRUCT_DESC("video contrast af", "normal_ui_style")
    CalibDbV2_Af_Contrast_t video_contrast_af;
    // M4_STRUCT_DESC("laser af", "normal_ui_style")
    CalibDbV2_Af_Laser_t laser_af;
    // M4_STRUCT_DESC("vcmcfg", "normal_ui_style")
    CalibDbV2_Af_VcmCfg_t vcmcfg;
    // M4_STRUCT_DESC("zoomfocus_tbl", "normal_ui_style")
    CalibDbV2_Af_ZoomFocusTbl_t zoomfocus_tbl;
    // M4_STRUCT_LIST_DESC("meas iso config", M4_SIZE(1,13), "normal_ui_style")
    CalibDbV2_Af_MeasIsoCfg_t measiso_cfg[13];
} CalibDbV2_AF_Tuning_Para_t;

typedef struct {
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_AF_Tuning_Para_t TuningPara;
} CalibDbV2_AF_t;

typedef struct CalibDbV2_AfV30_MeasCfg_s {
    // M4_NUMBER_DESC("table index", "u32", M4_RANGE(0, 1000000), "0", M4_DIGIT(0))
    unsigned int tbl_idx;
    // M4_NUMBER_DESC("afmThres", "u16", M4_RANGE(0, 255), "4", M4_DIGIT(0))
    unsigned short afmThres;
    // M4_ARRAY_MARK_DESC("Gamma Curve", "u16", M4_SIZE(1,17),  M4_RANGE(0, 1023), "[0,45,108,179,245,344,409,459,500,567,622,676,759,833,896,962,1023]", M4_DIGIT(0), M4_DYNAMIC(0), "curve_table")
    unsigned short gammaY[17];
    // M4_NUMBER_DESC("v1fv reliable", "f32", M4_RANGE(0, 1), "0.2", M4_DIGIT(3))
    float v1fv_reliable;
    // M4_NUMBER_DESC("v2fv reliable", "f32", M4_RANGE(0, 1), "0.2", M4_DIGIT(3))
    float v2fv_reliable;
    // M4_NUMBER_DESC("v1 fir sel", "u8", M4_RANGE(0, 1), "1", M4_DIGIT(0))
    unsigned char v1_fir_sel;
    // M4_ARRAY_DESC("v1 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.04, 0.14]", M4_DIGIT(3), M4_DYNAMIC(0))
    float v1_band[2];
    // M4_ARRAY_DESC("vertical first iir filter", "s16", M4_SIZE(1,9), M4_RANGE(-2047,2047), "[0, 483, 0, 0, 27, 0, 0, 28, 0]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v1_iir_coe[9];
    // M4_ARRAY_DESC("vertical first fir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "[-1212, 0, 1212]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v1_fir_coe[3];
    // M4_ARRAY_DESC("v2 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.04, 0.14]", M4_DIGIT(3), M4_DYNAMIC(0))
    float v2_band[2];
    // M4_ARRAY_DESC("vertical second iir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "[483, 27, 28]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v2_iir_coe[3];
    // M4_ARRAY_DESC("vertical second fir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "[-1212, 0, 1212]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v2_fir_coe[3];
    // M4_ARRAY_DESC("h1 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.04, 0.14]", M4_DIGIT(3), M4_DYNAMIC(0))
    float h1_band[2];
    // M4_ARRAY_DESC("horizontal first iir1 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[512, 553, -271, 471, 0, -471]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h1_iir1_coe[6];
    // M4_ARRAY_DESC("horizontal first iir2 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[97, 875, -400, 199, 0, -199]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h1_iir2_coe[6];
    // M4_ARRAY_DESC("h2 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.04, 0.14]", M4_DIGIT(3), M4_DYNAMIC(0))
    float h2_band[2];
    // M4_ARRAY_DESC("horizontal second iir1 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[512, 553, -271, 471, 0, -471]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h2_iir1_coe[6];
    // M4_ARRAY_DESC("horizontal second iir2 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[97, 875, -400, 199, 0, -199]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h2_iir2_coe[6];
    // M4_NUMBER_DESC("ldg enable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char ldg_en;
    // M4_NUMBER_DESC("vertical minluma thresh", "u8", M4_RANGE(0, 255), "64", M4_DIGIT(0))
    unsigned char ve_ldg_lumth_l;
    // M4_NUMBER_DESC("vertical gain for minluma", "u8", M4_RANGE(0, 255), "28", M4_DIGIT(0))
    unsigned char ve_ldg_gain_l;
    // M4_NUMBER_DESC("vertical slope low", "u16", M4_RANGE(0, 8191), "1286", M4_DIGIT(0))
    unsigned short ve_ldg_gslp_l;
    // M4_NUMBER_DESC("vertical maxluma thresh", "u8", M4_RANGE(0, 255), "185", M4_DIGIT(0))
    unsigned char ve_ldg_lumth_h;
    // M4_NUMBER_DESC("vertical gain for maxluma", "u8", M4_RANGE(0, 255), "8", M4_DIGIT(0))
    unsigned char ve_ldg_gain_h;
    // M4_NUMBER_DESC("vertical slope high", "u16", M4_RANGE(0, 8191), "1400", M4_DIGIT(0))
    unsigned short ve_ldg_gslp_h;
    // M4_NUMBER_DESC("horizontal minluma thresh", "u8", M4_RANGE(0, 255), "64", M4_DIGIT(0))
    unsigned char ho_ldg_lumth_l;
    // M4_NUMBER_DESC("horizontal gain for minluma", "u8", M4_RANGE(0, 255), "28", M4_DIGIT(0))
    unsigned char ho_ldg_gain_l;
    // M4_NUMBER_DESC("horizontal slope low", "u16", M4_RANGE(0, 8191), "1286", M4_DIGIT(0))
    unsigned short ho_ldg_gslp_l;
    // M4_NUMBER_DESC("horizontal maxluma thresh", "u8", M4_RANGE(0, 255), "185", M4_DIGIT(0))
    unsigned char ho_ldg_lumth_h;
    // M4_NUMBER_DESC("horizontal gain for maxluma", "u8", M4_RANGE(0, 255), "8", M4_DIGIT(0))
    unsigned char ho_ldg_gain_h;
    // M4_NUMBER_DESC("horizontal slope high", "u16", M4_RANGE(0, 8191), "1400", M4_DIGIT(0))
    unsigned short ho_ldg_gslp_h;
    // M4_NUMBER_DESC("vertical fv thresh", "u16", M4_RANGE(0, 4095), "4", M4_DIGIT(0))
    unsigned short v_fv_thresh;
    // M4_NUMBER_DESC("horizontal fv thresh", "u16", M4_RANGE(0, 4095), "4", M4_DIGIT(0))
    unsigned short h_fv_thresh;
    // M4_NUMBER_DESC("highlight thresh", "u16", M4_RANGE(0, 4095), "912", M4_DIGIT(0))
    unsigned short highlit_thresh;
    // M4_NUMBER_DESC("vertical fv ratio", "f32", M4_RANGE(0, 1), "0.5", M4_DIGIT(3))
    float v_fv_ratio;
} CalibDbV2_AfV30_MeasCfg_t;

typedef struct CalibDbV2_AfV30_IsoMeasCfg_s {
    // M4_NUMBER_MARK_DESC("iso", "f32", M4_RANGE(50, 204800), "50", M4_DIGIT(0), "index2", "0", M4_DYNAMIC(1))
    float iso;
    // M4_NUMBER_DESC("meas table index", "u32", M4_RANGE(0, 100), "0", M4_DIGIT(0))
    int idx;
    // M4_NUMBER_DESC("spotlight scene meas table index", "u32", M4_RANGE(0, 100), "0", M4_DIGIT(0))
    int spotlt_scene_idx;
} CalibDbV2_AfV30_IsoMeasCfg_t;

typedef struct CalibDbV2_AfV30_ZoomMeas_s {
    // M4_NUMBER_MARK_DESC("zoom index", "u32", M4_RANGE(0, 100000), "0", M4_DIGIT(0), "index1", "0", M4_DYNAMIC(1))
    int zoom_idx;
    // M4_STRUCT_LIST_DESC("meas iso config", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_AfV30_IsoMeasCfg_t *measiso;
    int measiso_len;
} CalibDbV2_AfV30_ZoomMeas_t;

typedef struct CalibDbV2_AFV30_Tuning_Para_s {
    // M4_ENUM_DESC("mode", "CalibDbV2_AF_MODE_t", "CalibDbV2_AFMODE_CONT_PICTURE")
    CalibDbV2_AF_MODE_t af_mode;
    // M4_NUMBER_DESC("win_h_offs", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_h_offs;
    // M4_NUMBER_DESC("win_v_offs", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_v_offs;
    // M4_NUMBER_DESC("win_h_size", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_h_size;
    // M4_NUMBER_DESC("win_v_size", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_v_size;
    // M4_NUMBER_DESC("win_h_offs in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_h_offs;
    // M4_NUMBER_DESC("win_v_offs in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_v_offs;
    // M4_NUMBER_DESC("win_h_size in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_h_size;
    // M4_NUMBER_DESC("win_v_size in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_v_size;
    // M4_STRUCT_DESC("fixed mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t fixed_mode;
    // M4_STRUCT_DESC("macro mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t macro_mode;
    // M4_STRUCT_DESC("infinity mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t infinity_mode;
    // M4_STRUCT_DESC("contrast af", "normal_ui_style")
    CalibDbV2_Af_Contrast_t contrast_af;
    // M4_STRUCT_DESC("video contrast af", "normal_ui_style")
    CalibDbV2_Af_Contrast_t video_contrast_af;
    // M4_STRUCT_DESC("laser af", "normal_ui_style")
    CalibDbV2_Af_Laser_t laser_af;
    // M4_STRUCT_DESC("pdaf", "normal_ui_style")
    CalibDbV2_Af_Pdaf_t pdaf;
    // M4_STRUCT_DESC("vcmcfg", "normal_ui_style")
    CalibDbV2_Af_VcmCfg_t vcmcfg;
    // M4_STRUCT_DESC("zoomfocus_tbl", "normal_ui_style")
    CalibDbV2_Af_ZoomFocusTbl_t zoomfocus_tbl;
    // M4_STRUCT_LIST_DESC("zoom meas", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_AfV30_ZoomMeas_t *zoom_meas;
    int zoom_meas_len;
    // M4_STRUCT_LIST_DESC("meas config table", M4_SIZE_DYNAMIC, "normal_ui_style")
    CalibDbV2_AfV30_MeasCfg_t *meascfg_tbl;
    int meascfg_tbl_len;
} CalibDbV2_AFV30_Tuning_Para_t;

typedef struct {
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_AFV30_Tuning_Para_t TuningPara;
} CalibDbV2_AFV30_t;

typedef enum CalibDbV2_AF_DNSCL_MODE_s {
    CalibDbV2_AF_DNSCL_0 = 0,
    CalibDbV2_AF_DNSCL_1 = 1,
    CalibDbV2_AF_DNSCL_2 = 2
} CalibDbV2_AF_DNSCL_MODE_t;

typedef struct CalibDbV2_AfV31_MeasCfg_s {
    // M4_NUMBER_DESC("table index", "u32", M4_RANGE(0, 1000000), "0", M4_DIGIT(0))
    unsigned int tbl_idx;
    // M4_BOOL_DESC("from awb", "0")
    
# 680 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 680 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        from_awb;
    // M4_BOOL_DESC("from ynr", "0")
    
# 682 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 682 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        from_ynr;
    // M4_NUMBER_DESC("afmThres", "u16", M4_RANGE(0, 255), "4", M4_DIGIT(0))
    unsigned short afmThres;
    // M4_ARRAY_MARK_DESC("Gamma Curve", "u16", M4_SIZE(1,17),  M4_RANGE(0, 1023), "[0,45,108,179,245,344,409,459,500,567,622,676,759,833,896,962,1023]", M4_DIGIT(0), M4_DYNAMIC(0), "curve_table")
    unsigned short gammaY[17];
    // M4_ARRAY_DESC("gaus coe", "s16", M4_SIZE(3,3), M4_RANGE(-128, 127), "[0,64,0,0,64,0,0,0,0]", M4_DIGIT(0), M4_DYNAMIC(0))
    short gaus_coe[9];
    // M4_ENUM_DESC("downscale mode", "CalibDbV2_AF_DNSCL_MODE_t", "CalibDbV2_AF_DNSCL_1")
    CalibDbV2_AF_DNSCL_MODE_t dnscl_mode;
    // M4_NUMBER_DESC("v1fv reliable", "f32", M4_RANGE(0, 1), "0.5", M4_DIGIT(3))
    float v1fv_reliable;
    // M4_NUMBER_DESC("v2fv reliable", "f32", M4_RANGE(0, 1), "0.5", M4_DIGIT(3))
    float v2fv_reliable;
    // M4_NUMBER_DESC("v1 fir sel", "u8", M4_RANGE(0, 1), "1", M4_DIGIT(0))
    unsigned char v1_fir_sel;
    // M4_ARRAY_DESC("v1 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.042,0.140]", M4_DIGIT(3), M4_DYNAMIC(0))
    float v1_band[2];
    // M4_ARRAY_DESC("vertical first iir filter", "s16", M4_SIZE(1,3), M4_RANGE(-255,255), "[-265, 686, 512]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v1_iir_coe[3];
    // M4_ARRAY_DESC("vertical first fir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "[-124, 0, 124]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v1_fir_coe[3];
    // M4_ARRAY_DESC("v2 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.055, 0.125]", M4_DIGIT(3), M4_DYNAMIC(0))
    float v2_band[2];
    // M4_ARRAY_DESC("vertical second iir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "[-325, 724, 512]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v2_iir_coe[3];
    // M4_ARRAY_DESC("vertical second fir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "[-94, 0, 94]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v2_fir_coe[3];
    // M4_ARRAY_DESC("h1 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.042, 0.14]", M4_DIGIT(3), M4_DYNAMIC(0))
    float h1_band[2];
    // M4_ARRAY_DESC("horizontal first iir1 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[512, 557, -276, 460, 0, -460]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h1_iir1_coe[6];
    // M4_ARRAY_DESC("horizontal first iir2 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[100, 870, -399, 191, 0, -191]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h1_iir2_coe[6];
    // M4_ARRAY_DESC("h2 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.055, 0.125]", M4_DIGIT(3), M4_DYNAMIC(0))
    float h2_band[2];
    // M4_ARRAY_DESC("horizontal second iir1 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[415, 648, -344, 403, 0, -403]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h2_iir1_coe[6];
    // M4_ARRAY_DESC("horizontal second iir2 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[96, 854, -409, 156, 0, -156]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h2_iir2_coe[6];
    // M4_NUMBER_DESC("ldg enable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char ldg_en;
    // M4_NUMBER_DESC("vertical minluma thresh", "u8", M4_RANGE(0, 255), "64", M4_DIGIT(0))
    unsigned char ve_ldg_lumth_l;
    // M4_NUMBER_DESC("vertical gain for minluma", "u8", M4_RANGE(0, 255), "28", M4_DIGIT(0))
    unsigned char ve_ldg_gain_l;
    // M4_NUMBER_DESC("vertical slope low", "u16", M4_RANGE(0, 8191), "1286", M4_DIGIT(0))
    unsigned short ve_ldg_gslp_l;
    // M4_NUMBER_DESC("vertical maxluma thresh", "u8", M4_RANGE(0, 255), "185", M4_DIGIT(0))
    unsigned char ve_ldg_lumth_h;
    // M4_NUMBER_DESC("vertical gain for maxluma", "u8", M4_RANGE(0, 255), "8", M4_DIGIT(0))
    unsigned char ve_ldg_gain_h;
    // M4_NUMBER_DESC("vertical slope high", "u16", M4_RANGE(0, 8191), "1400", M4_DIGIT(0))
    unsigned short ve_ldg_gslp_h;
    // M4_NUMBER_DESC("horizontal minluma thresh", "u8", M4_RANGE(0, 255), "64", M4_DIGIT(0))
    unsigned char ho_ldg_lumth_l;
    // M4_NUMBER_DESC("horizontal gain for minluma", "u8", M4_RANGE(0, 255), "28", M4_DIGIT(0))
    unsigned char ho_ldg_gain_l;
    // M4_NUMBER_DESC("horizontal slope low", "u16", M4_RANGE(0, 8191), "1286", M4_DIGIT(0))
    unsigned short ho_ldg_gslp_l;
    // M4_NUMBER_DESC("horizontal maxluma thresh", "u8", M4_RANGE(0, 255), "185", M4_DIGIT(0))
    unsigned char ho_ldg_lumth_h;
    // M4_NUMBER_DESC("horizontal gain for maxluma", "u8", M4_RANGE(0, 255), "8", M4_DIGIT(0))
    unsigned char ho_ldg_gain_h;
    // M4_NUMBER_DESC("horizontal slope high", "u16", M4_RANGE(0, 8191), "1400", M4_DIGIT(0))
    unsigned short ho_ldg_gslp_h;
    // M4_NUMBER_DESC("vertical fv thresh", "u16", M4_RANGE(0, 4095), "4", M4_DIGIT(0))
    unsigned short v_fv_thresh;
    // M4_NUMBER_DESC("horizontal fv thresh", "u16", M4_RANGE(0, 4095), "4", M4_DIGIT(0))
    unsigned short h_fv_thresh;
    // M4_NUMBER_DESC("highlight thresh", "u16", M4_RANGE(0, 1023), "912", M4_DIGIT(0))
    unsigned short highlit_thresh;
    // M4_NUMBER_DESC("vertical fv ratio", "f32", M4_RANGE(0, 1), "0.5", M4_DIGIT(3))
    float v_fv_ratio;
} CalibDbV2_AfV31_MeasCfg_t;

typedef struct CalibDbV2_AFV31_Tuning_Para_s {
    // M4_ENUM_DESC("mode", "CalibDbV2_AF_MODE_t", "CalibDbV2_AFMODE_CONT_PICTURE")
    CalibDbV2_AF_MODE_t af_mode;
    // M4_NUMBER_DESC("win_h_offs", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_h_offs;
    // M4_NUMBER_DESC("win_v_offs", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_v_offs;
    // M4_NUMBER_DESC("win_h_size", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_h_size;
    // M4_NUMBER_DESC("win_v_size", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_v_size;
    // M4_NUMBER_DESC("win_h_offs in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_h_offs;
    // M4_NUMBER_DESC("win_v_offs in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_v_offs;
    // M4_NUMBER_DESC("win_h_size in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_h_size;
    // M4_NUMBER_DESC("win_v_size in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_v_size;
    // M4_STRUCT_DESC("fixed mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t fixed_mode;
    // M4_STRUCT_DESC("macro mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t macro_mode;
    // M4_STRUCT_DESC("infinity mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t infinity_mode;
    // M4_STRUCT_DESC("contrast af", "normal_ui_style")
    CalibDbV2_Af_Contrast_t contrast_af;
    // M4_STRUCT_DESC("video contrast af", "normal_ui_style")
    CalibDbV2_Af_Contrast_t video_contrast_af;
    // M4_STRUCT_DESC("laser af", "normal_ui_style")
    CalibDbV2_Af_Laser_t laser_af;
    // M4_STRUCT_DESC("vcmcfg", "normal_ui_style")
    CalibDbV2_Af_VcmCfg_t vcmcfg;
    // M4_STRUCT_DESC("zoomfocus_tbl", "normal_ui_style")
    CalibDbV2_Af_ZoomFocusTbl_t zoomfocus_tbl;
    // M4_STRUCT_LIST_DESC("zoom meas", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_AfV30_ZoomMeas_t *zoom_meas;
    int zoom_meas_len;
    // M4_STRUCT_LIST_DESC("meas config table", M4_SIZE_DYNAMIC, "normal_ui_style")
    CalibDbV2_AfV31_MeasCfg_t *meascfg_tbl;
    int meascfg_tbl_len;
} CalibDbV2_AFV31_Tuning_Para_t;

typedef struct {
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_AFV31_Tuning_Para_t TuningPara;
} CalibDbV2_AFV31_t;

typedef struct CalibDbV2_AfV32_MeasCfg_s {
    // M4_NUMBER_DESC("table index", "u32", M4_RANGE(0, 1000000), "0", M4_DIGIT(0))
    unsigned int tbl_idx;
    // M4_BOOL_DESC("from awb", "0")
    
# 809 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 809 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        from_awb;
    // M4_BOOL_DESC("from ynr", "0")
    
# 811 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 811 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        from_ynr;
    // M4_BOOL_DESC("from bnr", "0")
    
# 813 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 813 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        from_bnr;
    // M4_BOOL_DESC("bls en", "0")
    
# 815 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 815 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        bls_en;
    // M4_BOOL_DESC("avg ds en", "0")
    
# 817 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 817 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        avg_ds_en;
    // M4_BOOL_DESC("v1 max mode", "0")
    
# 819 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 819 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        v1_maxmode;
    // M4_BOOL_DESC("v2 max mode", "0")
    
# 821 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 821 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        v2_maxmode;
    // M4_BOOL_DESC("h1 max mode", "0")
    
# 823 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 823 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        h1_maxmode;
    // M4_BOOL_DESC("h2 max mode", "0")
    
# 825 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 825 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        h2_maxmode;
    // M4_BOOL_DESC("hiir left border mode", "0")
    
# 827 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h" 3 4
   _Bool 
# 827 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_head.h"
        hiir_left_border_mode;
    // M4_NUMBER_DESC("bnr in shift", "u8", M4_RANGE(0, 15), "0", M4_DIGIT(0))
    unsigned char bnr_in_shift;
    // M4_NUMBER_DESC("bls offset", "s16", M4_RANGE(-256, 255), "0", M4_DIGIT(0))
    short bls_offset;
    // M4_NUMBER_DESC("avg ds mode", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char avg_ds_mode;
    // M4_NUMBER_DESC("afmThres", "u16", M4_RANGE(0, 255), "4", M4_DIGIT(0))
    unsigned short afmThres;
    // M4_ARRAY_MARK_DESC("Gamma Curve", "u16", M4_SIZE(1,17),  M4_RANGE(0, 1023), "[0,45,108,179,245,344,409,459,500,567,622,676,759,833,896,962,1023]", M4_DIGIT(0), M4_DYNAMIC(0), "curve_table")
    unsigned short gammaY[17];
    // M4_ARRAY_DESC("gaus coe", "s16", M4_SIZE(3,3), M4_RANGE(-128, 127), "[0,64,0,0,64,0,0,0,0]", M4_DIGIT(0), M4_DYNAMIC(0))
    short gaus_coe[9];
    // M4_ENUM_DESC("downscale mode", "CalibDbV2_AF_DNSCL_MODE_t", "CalibDbV2_AF_DNSCL_1")
    CalibDbV2_AF_DNSCL_MODE_t dnscl_mode;
    // M4_NUMBER_DESC("v1fv reliable", "f32", M4_RANGE(0, 1), "0.5", M4_DIGIT(3))
    float v1fv_reliable;
    // M4_NUMBER_DESC("v2fv reliable", "f32", M4_RANGE(0, 1), "0.5", M4_DIGIT(3))
    float v2fv_reliable;
    // M4_NUMBER_DESC("v1 fir sel", "u8", M4_RANGE(0, 1), "1", M4_DIGIT(0))
    unsigned char v1_fir_sel;
    // M4_ARRAY_DESC("v1 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.042,0.140]", M4_DIGIT(3), M4_DYNAMIC(0))
    float v1_band[2];
    // M4_ARRAY_DESC("vertical first iir filter", "s16", M4_SIZE(1,3), M4_RANGE(-255,255), "[-265, 686, 512]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v1_iir_coe[3];
    // M4_ARRAY_DESC("vertical first fir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "[-124, 0, 124]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v1_fir_coe[3];
    // M4_ARRAY_DESC("v2 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.055, 0.125]", M4_DIGIT(3), M4_DYNAMIC(0))
    float v2_band[2];
    // M4_ARRAY_DESC("vertical second iir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "[-325, 724, 512]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v2_iir_coe[3];
    // M4_ARRAY_DESC("vertical second fir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "[-94, 0, 94]", M4_DIGIT(0), M4_DYNAMIC(0))
    short v2_fir_coe[3];
    // M4_ARRAY_DESC("h1 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.042, 0.14]", M4_DIGIT(3), M4_DYNAMIC(0))
    float h1_band[2];
    // M4_ARRAY_DESC("horizontal first iir1 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[512, 557, -276, 460, 0, -460]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h1_iir1_coe[6];
    // M4_ARRAY_DESC("horizontal first iir2 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[512, 870, -399, 37, 0, -37]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h1_iir2_coe[6];
    // M4_ARRAY_DESC("h2 band", "f32", M4_SIZE(1,2), M4_RANGE(0, 1), "[0.055, 0.125]", M4_DIGIT(3), M4_DYNAMIC(0))
    float h2_band[2];
    // M4_ARRAY_DESC("horizontal second iir1 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[512, 648, -344, 327, 0, -327]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h2_iir1_coe[6];
    // M4_ARRAY_DESC("horizontal second iir2 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "[512, 854, -409, 29, 0, -29]", M4_DIGIT(0), M4_DYNAMIC(0))
    short h2_iir2_coe[6];
    // M4_NUMBER_DESC("ldg enable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char ldg_en;
    // M4_NUMBER_DESC("vertical minluma thresh", "u8", M4_RANGE(0, 255), "64", M4_DIGIT(0))
    unsigned char ve_ldg_lumth_l;
    // M4_NUMBER_DESC("vertical gain for minluma", "u8", M4_RANGE(0, 255), "28", M4_DIGIT(0))
    unsigned char ve_ldg_gain_l;
    // M4_NUMBER_DESC("vertical slope low", "u16", M4_RANGE(0, 8191), "1286", M4_DIGIT(0))
    unsigned short ve_ldg_gslp_l;
    // M4_NUMBER_DESC("vertical maxluma thresh", "u8", M4_RANGE(0, 255), "185", M4_DIGIT(0))
    unsigned char ve_ldg_lumth_h;
    // M4_NUMBER_DESC("vertical gain for maxluma", "u8", M4_RANGE(0, 255), "8", M4_DIGIT(0))
    unsigned char ve_ldg_gain_h;
    // M4_NUMBER_DESC("vertical slope high", "u16", M4_RANGE(0, 8191), "1400", M4_DIGIT(0))
    unsigned short ve_ldg_gslp_h;
    // M4_NUMBER_DESC("horizontal minluma thresh", "u8", M4_RANGE(0, 255), "64", M4_DIGIT(0))
    unsigned char ho_ldg_lumth_l;
    // M4_NUMBER_DESC("horizontal gain for minluma", "u8", M4_RANGE(0, 255), "28", M4_DIGIT(0))
    unsigned char ho_ldg_gain_l;
    // M4_NUMBER_DESC("horizontal slope low", "u16", M4_RANGE(0, 8191), "1286", M4_DIGIT(0))
    unsigned short ho_ldg_gslp_l;
    // M4_NUMBER_DESC("horizontal maxluma thresh", "u8", M4_RANGE(0, 255), "185", M4_DIGIT(0))
    unsigned char ho_ldg_lumth_h;
    // M4_NUMBER_DESC("horizontal gain for maxluma", "u8", M4_RANGE(0, 255), "8", M4_DIGIT(0))
    unsigned char ho_ldg_gain_h;
    // M4_NUMBER_DESC("horizontal slope high", "u16", M4_RANGE(0, 8191), "1400", M4_DIGIT(0))
    unsigned short ho_ldg_gslp_h;
    // M4_NUMBER_DESC("horizontal dilate num", "u8", M4_RANGE(0, 7), "0", M4_DIGIT(0))
    unsigned char hldg_dilate_num;
    // M4_NUMBER_DESC("vertical fv thresh", "u16", M4_RANGE(0, 4095), "4", M4_DIGIT(0))
    unsigned short v_fv_thresh;
    // M4_NUMBER_DESC("vertical fv limit", "u16", M4_RANGE(0, 1023), "1023", M4_DIGIT(0))
    unsigned short v_fv_limit;
    // M4_NUMBER_DESC("vertical fv slope", "u16", M4_RANGE(0, 511), "256", M4_DIGIT(0))
    unsigned short v_fv_slope;
    // M4_NUMBER_DESC("horizontal fv thresh", "u16", M4_RANGE(0, 4095), "4", M4_DIGIT(0))
    unsigned short h_fv_thresh;
    // M4_NUMBER_DESC("horizontal fv limit", "u16", M4_RANGE(0, 1023), "1023", M4_DIGIT(0))
    unsigned short h_fv_limit;
    // M4_NUMBER_DESC("horizontal fv slope", "u16", M4_RANGE(0, 511), "256", M4_DIGIT(0))
    unsigned short h_fv_slope;
    // M4_NUMBER_DESC("highlight thresh", "u16", M4_RANGE(0, 1023), "912", M4_DIGIT(0))
    unsigned short highlit_thresh;
    // M4_NUMBER_DESC("vertical fv ratio", "f32", M4_RANGE(0, 1), "0.5", M4_DIGIT(3))
    float v_fv_ratio;
} CalibDbV2_AfV32_MeasCfg_t;

typedef struct CalibDbV2_AFV32_Tuning_Para_s {
    // M4_ENUM_DESC("mode", "CalibDbV2_AF_MODE_t", "CalibDbV2_AFMODE_CONT_PICTURE")
    CalibDbV2_AF_MODE_t af_mode;
    // M4_NUMBER_DESC("win_h_offs", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_h_offs;
    // M4_NUMBER_DESC("win_v_offs", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_v_offs;
    // M4_NUMBER_DESC("win_h_size", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_h_size;
    // M4_NUMBER_DESC("win_v_size", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short win_v_size;
    // M4_NUMBER_DESC("win_h_offs in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_h_offs;
    // M4_NUMBER_DESC("win_v_offs in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_v_offs;
    // M4_NUMBER_DESC("win_h_size in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_h_size;
    // M4_NUMBER_DESC("win_v_size in video", "u16", M4_RANGE(0,2000), "0", M4_DIGIT(0),M4_HIDE(0))
    unsigned short video_win_v_size;
    // M4_STRUCT_DESC("fixed mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t fixed_mode;
    // M4_STRUCT_DESC("macro mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t macro_mode;
    // M4_STRUCT_DESC("infinity mode", "normal_ui_style")
    CalibDbV2_Af_DefCode_t infinity_mode;
    // M4_STRUCT_DESC("contrast af", "normal_ui_style")
    CalibDbV2_Af_Contrast_t contrast_af;
    // M4_STRUCT_DESC("video contrast af", "normal_ui_style")
    CalibDbV2_Af_Contrast_t video_contrast_af;
    // M4_STRUCT_DESC("laser af", "normal_ui_style")
    CalibDbV2_Af_Laser_t laser_af;
    // M4_STRUCT_DESC("vcmcfg", "normal_ui_style")
    CalibDbV2_Af_VcmCfg_t vcmcfg;
    // M4_STRUCT_DESC("zoomfocus_tbl", "normal_ui_style")
    CalibDbV2_Af_ZoomFocusTbl_t zoomfocus_tbl;
    // M4_STRUCT_LIST_DESC("zoom meas", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_AfV30_ZoomMeas_t *zoom_meas;
    int zoom_meas_len;
    // M4_STRUCT_LIST_DESC("meas config table", M4_SIZE_DYNAMIC, "normal_ui_style")
    CalibDbV2_AfV32_MeasCfg_t *meascfg_tbl;
    int meascfg_tbl_len;
} CalibDbV2_AFV32_Tuning_Para_t;

typedef struct {
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_AFV32_Tuning_Para_t TuningPara;
} CalibDbV2_AFV32_t;


# 28 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_head.h" 1
/*
 * agamma_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_head.h" 2






typedef enum GammaType_e {
    GAMMATYPE_LOG = 0,
    GAMMATYPE_EQU = 1,
} GammaType_t;

// gamma v10
typedef struct CalibDbGammaV10_s {
    // M4_BOOL_DESC("Gamma_en", "1")
    
# 38 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_head.h" 3 4
   _Bool 
# 38 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_head.h"
        Gamma_en;
    // M4_ENUM_DESC("Gamma_out_segnum", "GammaType_t", "GAMMATYPE_LOG")
    GammaType_t Gamma_out_segnum;
    // M4_NUMBER_DESC("Gamma_out_offset", "u16", M4_RANGE(0,4095), "0", M4_DIGIT(0))
    uint16_t Gamma_out_offset;
    // M4_ARRAY_MARK_DESC("Gamma_curve", "u16", M4_SIZE(1,45),  M4_RANGE(0, 4095), "[0, 6, 11, 17, 22, 28, 33, 39, 44, 55, 66, 77, 88, 109, 130, 150, 170, 210, 248, 286, 323, 393, 460, 525, 586, 702, 809, 909, 1002, 1172, 1325, 1462, 1588, 1811, 2004, 2174, 2327, 2590, 2813, 3006, 3177, 3467, 3708, 3915, 4095]", M4_DIGIT(0), M4_DYNAMIC(0), "curve_table")
    uint16_t Gamma_curve[45];
} CalibDbGammaV10_t;

typedef struct CalibDbV2_gamma_v10_s {
    // M4_STRUCT_DESC("GammaTuningPara", "curve_ui_type_A")
    CalibDbGammaV10_t GammaTuningPara;
} CalibDbV2_gamma_v10_t;

// gamma v11
typedef struct CalibDbGammaV11_s {
    // M4_BOOL_DESC("Gamma_en", "1")
    
# 55 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_head.h" 3 4
   _Bool 
# 55 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_head.h"
        Gamma_en;
    // M4_NUMBER_DESC("Gamma_out_offset", "u16", M4_RANGE(0,4095), "0", M4_DIGIT(0))
    uint16_t Gamma_out_offset;
    // M4_ARRAY_MARK_DESC("Gamma_curve", "u16", M4_SIZE(1,49),  M4_RANGE(0, 4095), "[0, 93, 128, 154, 175, 194, 211, 226, 240, 266, 289, 310, 329, 365, 396, 425, 451, 499, 543, 582, 618, 684, 744, 798, 848, 938, 1019, 1093, 1161, 1285, 1396, 1498, 1592, 1761, 1914, 2052, 2181, 2414, 2622, 2813, 2989, 3153, 3308, 3454, 3593, 3727, 3854, 3977, 4095]", M4_DIGIT(0), M4_DYNAMIC(0), "curve_table")
    uint16_t Gamma_curve[49];
} CalibDbGammaV11_t;

typedef struct CalibDbV2_gamma_v11_s {
    // M4_STRUCT_DESC("GammaTuningPara", "curve_ui_type_A")
    CalibDbGammaV11_t GammaTuningPara;
} CalibDbV2_gamma_v11_t;


# 29 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_head.h" 1
/*
 * agic_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_head.h" 2



typedef struct Gic_setting_v20_s {
    // M4_ARRAY_DESC("ISO", "f32", M4_SIZE(1,100), M4_RANGE(0,10000000), "50",M4_DIGIT(4), M4_DYNAMIC(1))
    float* ISO;
    int ISO_len;
    // M4_ARRAY_DESC("min_busy_thre", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "160",M4_DIGIT(4), M4_DYNAMIC(1))
    float* min_busy_thre;
    int min_busy_thre_len;
    // M4_ARRAY_DESC("min_grad_thr1", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "32",M4_DIGIT(4), M4_DYNAMIC(1))
    float* min_grad_thr1;
    int min_grad_thr1_len;
    // M4_ARRAY_DESC("min_grad_thr2", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "32",M4_DIGIT(4), M4_DYNAMIC(1))
    float* min_grad_thr2;
    int min_grad_thr2_len;
    // M4_ARRAY_DESC("k_grad1", "f32", M4_SIZE(1,100), M4_RANGE(0,15), "5",M4_DIGIT(4), M4_DYNAMIC(1))
    float* k_grad1;
    int k_grad1_len;
    // M4_ARRAY_DESC("k_grad2", "f32", M4_SIZE(1,100), M4_RANGE(0,15), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* k_grad2;
    int k_grad2_len;
    // M4_ARRAY_DESC("gb_thre", "f32", M4_SIZE(1,100), M4_RANGE(0,15), "7",M4_DIGIT(4), M4_DYNAMIC(1))
    float* gb_thre;
    int gb_thre_len;
    // M4_ARRAY_DESC("maxCorV", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "40",M4_DIGIT(4), M4_DYNAMIC(1))
    float* maxCorV;
    int maxCorV_len;
    // M4_ARRAY_DESC("maxCorVboth", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "8",M4_DIGIT(4), M4_DYNAMIC(1))
    float* maxCorVboth;
    int maxCorVboth_len;
    // M4_ARRAY_DESC("dark_thre", "f32", M4_SIZE(1,100), M4_RANGE(0,2047), "120",M4_DIGIT(4), M4_DYNAMIC(1))
    float* dark_thre;
    int dark_thre_len;
    // M4_ARRAY_DESC("dark_threHi", "f32", M4_SIZE(1,100), M4_RANGE(0,2047), "240",M4_DIGIT(4), M4_DYNAMIC(1))
    float* dark_threHi;
    int dark_threHi_len;
    // M4_ARRAY_DESC("k_grad1_dark", "f32", M4_SIZE(1,100), M4_RANGE(0,15), "6",M4_DIGIT(4), M4_DYNAMIC(1))
    float* k_grad1_dark;
    int k_grad1_dark_len;
    // M4_ARRAY_DESC("k_grad2_dark", "f32", M4_SIZE(1,100), M4_RANGE(0,15), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* k_grad2_dark;
    int k_grad2_dark_len;
    // M4_ARRAY_DESC("min_grad_thr_dark1", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "64",M4_DIGIT(4), M4_DYNAMIC(1))
    float* min_grad_thr_dark1;
    int min_grad_thr_dark1_len;
    // M4_ARRAY_DESC("min_grad_thr_dark2", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "32",M4_DIGIT(4), M4_DYNAMIC(1))
    float* min_grad_thr_dark2;
    int min_grad_thr_dark2_len;
    // M4_ARRAY_DESC("noiseCurve_0", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* noiseCurve_0;
    int noiseCurve_0_len;
    // M4_ARRAY_DESC("noiseCurve_1", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* noiseCurve_1;
    int noiseCurve_1_len;
    // M4_ARRAY_DESC("GValueLimitLo", "f32", M4_SIZE(1,100), M4_RANGE(0,4095), "1280",M4_DIGIT(4), M4_DYNAMIC(1))
    float* GValueLimitLo;
    int GValueLimitLo_len;
    // M4_ARRAY_DESC("GValueLimitHi", "f32", M4_SIZE(1,100), M4_RANGE(0,4095), "1760",M4_DIGIT(4), M4_DYNAMIC(1))
    float* GValueLimitHi;
    int GValueLimitHi_len;
    // M4_ARRAY_DESC("textureStrength", "f32", M4_SIZE(1,100), M4_RANGE(0,2), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* textureStrength;
    int textureStrength_len;
    // M4_ARRAY_DESC("ScaleLo", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* ScaleLo;
    int ScaleLo_len;
    // M4_ARRAY_DESC("ScaleHi", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* ScaleHi;
    int ScaleHi_len;
    // M4_ARRAY_DESC("globalStrength", "f32", M4_SIZE(1,100), M4_RANGE(0,2), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* globalStrength;
    int globalStrength_len;
    // M4_ARRAY_DESC("noise_coea", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* noise_coea;
    int noise_coea_len;
    // M4_ARRAY_DESC("noise_coeb", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* noise_coeb;
    int noise_coeb_len;
    // M4_ARRAY_DESC("diff_clip", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* diff_clip;
    int diff_clip_len;
} Gic_setting_v20_t;

typedef struct Gic_setting_v21_s {
    // M4_ARRAY_DESC("ISO", "f32", M4_SIZE(1,100), M4_RANGE(0,10000000), "50",M4_DIGIT(4), M4_DYNAMIC(1))
    float* ISO;
    int ISO_len;
    // M4_ARRAY_DESC("min_busy_thre", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "160",M4_DIGIT(4), M4_DYNAMIC(1))
    float* min_busy_thre;
    int min_busy_thre_len;
    // M4_ARRAY_DESC("min_grad_thr1", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "32",M4_DIGIT(4), M4_DYNAMIC(1))
    float* min_grad_thr1;
    int min_grad_thr1_len;
    // M4_ARRAY_DESC("min_grad_thr2", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "32",M4_DIGIT(4), M4_DYNAMIC(1))
    float* min_grad_thr2;
    int min_grad_thr2_len;
    // M4_ARRAY_DESC("k_grad1", "f32", M4_SIZE(1,100), M4_RANGE(0,15), "5",M4_DIGIT(4), M4_DYNAMIC(1))
    float* k_grad1;
    int k_grad1_len;
    // M4_ARRAY_DESC("k_grad2", "f32", M4_SIZE(1,100), M4_RANGE(0,15), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* k_grad2;
    int k_grad2_len;
    // M4_ARRAY_DESC("gb_thre", "f32", M4_SIZE(1,100), M4_RANGE(0,15), "7",M4_DIGIT(4), M4_DYNAMIC(1))
    float* gb_thre;
    int gb_thre_len;
    // M4_ARRAY_DESC("maxCorV", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "40",M4_DIGIT(4), M4_DYNAMIC(1))
    float* maxCorV;
    int maxCorV_len;
    // M4_ARRAY_DESC("maxCorVboth", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "8",M4_DIGIT(4), M4_DYNAMIC(1))
    float* maxCorVboth;
    int maxCorVboth_len;
    // M4_ARRAY_DESC("dark_thre", "f32", M4_SIZE(1,100), M4_RANGE(0,2047), "120",M4_DIGIT(4), M4_DYNAMIC(1))
    float* dark_thre;
    int dark_thre_len;
    // M4_ARRAY_DESC("dark_threHi", "f32", M4_SIZE(1,100), M4_RANGE(0,2047), "240",M4_DIGIT(4), M4_DYNAMIC(1))
    float* dark_threHi;
    int dark_threHi_len;
    // M4_ARRAY_DESC("k_grad1_dark", "f32", M4_SIZE(1,100), M4_RANGE(0,15), "6",M4_DIGIT(4), M4_DYNAMIC(1))
    float* k_grad1_dark;
    int k_grad1_dark_len;
    // M4_ARRAY_DESC("k_grad2_dark", "f32", M4_SIZE(1,100), M4_RANGE(0,15), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* k_grad2_dark;
    int k_grad2_dark_len;
    // M4_ARRAY_DESC("min_grad_thr_dark1", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "64",M4_DIGIT(4), M4_DYNAMIC(1))
    float* min_grad_thr_dark1;
    int min_grad_thr_dark1_len;
    // M4_ARRAY_DESC("min_grad_thr_dark2", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "32",M4_DIGIT(4), M4_DYNAMIC(1))
    float* min_grad_thr_dark2;
    int min_grad_thr_dark2_len;
    // M4_ARRAY_DESC("noiseCurve_0", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* noiseCurve_0;
    int noiseCurve_0_len;
    // M4_ARRAY_DESC("noiseCurve_1", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* noiseCurve_1;
    int noiseCurve_1_len;
    // M4_ARRAY_DESC("NoiseScale", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* NoiseScale;
    int NoiseScale_len;
    // M4_ARRAY_DESC("NoiseBase", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* NoiseBase;
    int NoiseBase_len;
    // M4_ARRAY_DESC("globalStrength", "f32", M4_SIZE(1,100), M4_RANGE(0,2), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* globalStrength;
    int globalStrength_len;
    // M4_ARRAY_DESC("diff_clip", "f32", M4_SIZE(1,100), M4_RANGE(0,1023), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* diff_clip;
    int diff_clip_len;
} Gic_setting_v21_t;

typedef struct CalibDbGicV20_s {
    // M4_BOOL_DESC("enable", "0")
    
# 176 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_head.h" 3 4
   _Bool 
# 176 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_head.h"
                       enable;
    // M4_BOOL_DESC("edge_en", "0")
    
# 178 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_head.h" 3 4
   _Bool 
# 178 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_head.h"
                       edge_en;
    // M4_BOOL_DESC("noise_cut_en", "0")
    
# 180 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_head.h" 3 4
   _Bool 
# 180 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_head.h"
                       noise_cut_en;
    // M4_NUMBER_DESC("gr_ration", "u8", M4_RANGE(0,3), "0", M4_DIGIT(0))
    unsigned char gr_ration;
    // M4_ARRAY_TABLE_DESC("GicData", "array_table_ui","none")
    Gic_setting_v20_t GicData;
} CalibDbGicV20_t;

typedef struct CalibDbV2_Gic_V20_s {
    // M4_STRUCT_DESC("GicTuningPara", "normal_ui_style")
    CalibDbGicV20_t GicTuningPara;
} CalibDbV2_Gic_V20_t;

typedef struct CalibDbGicV21_s {
    // M4_BOOL_DESC("enable", "0")
    
# 194 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_head.h" 3 4
   _Bool 
# 194 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_head.h"
                       enable;
    // M4_NUMBER_DESC("gr_ration", "u8", M4_RANGE(0,3), "0", M4_DIGIT(0))
    unsigned char gr_ration;
    // M4_ARRAY_TABLE_DESC("GicData", "array_table_ui", "none")
    Gic_setting_v21_t GicData;
} CalibDbGicV21_t;

typedef struct CalibDbV2_Gic_V21_s {
    // M4_STRUCT_DESC("GicTuningPara", "normal_ui_style")
    CalibDbGicV21_t GicTuningPara;
} CalibDbV2_Gic_V21_t;



# 30 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aie_head.h" 1
/*
 * aie_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aie_head.h" 2



// #define M4_BOOL_DESC(ALIAS, DEFAULT, HIDE)

// #define M4_ARRAY_DESC(ALIAS, TYPE, SIZE, RANGE, DEFAULT,DIGIT,DYNAMIC, HIDE)

// #define M4_NUMBER_DESC(ALIAS, TYPE, RANGE, DEFAULT,DIGIT, HIDE)

typedef struct __ie_param {
    // M4_BOOL_DESC("enable", "1", 0)
    
# 35 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aie_head.h" 3 4
   _Bool 
# 35 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aie_head.h"
        enable;
    // M4_NUMBER_DESC("mode", "u8", M4_RANGE(0,6), "0", M4_DIGIT(0), 0)
    unsigned char mode;
}IE_Param_t;

typedef struct __ie {
    // M4_STRUCT_DESC("IETuningPara", "normal_ui_style")
    IE_Param_t param;
} CalibDbV2_IE_t;


# 31 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/alsc_head.h" 1
/*
 * alsc_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/alsc_head.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/alsc/rk_aiq_types_alsc_hw.h" 1
/*
 *rk_aiq_types_alsc_hw.h
 *
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/alsc/rk_aiq_types_alsc_hw.h" 2


//MEMO: rkisp2-config.h/rkisp3-config.h -> ISP2X_LSC_DATA_TBL_SIZE is 290







/**
 * @brief LSC config table to be set to hardware.
 * Remember, 4 channel data array must be in the head of struct,
 * and with the order of (r, gr, gb, b)!
*/
typedef struct rk_aiq_lsc_cfg_s {
    unsigned short r_data_tbl[289];
    unsigned short gr_data_tbl[289];
    unsigned short gb_data_tbl[289];
    unsigned short b_data_tbl[289];

    unsigned short x_grad_tbl[16];
    unsigned short y_grad_tbl[16];
    unsigned short x_size_tbl[16];
    unsigned short y_size_tbl[16];
    
# 49 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/alsc/rk_aiq_types_alsc_hw.h" 3 4
   _Bool 
# 49 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/alsc/rk_aiq_types_alsc_hw.h"
        lsc_en;
} rk_aiq_lsc_cfg_t;


# 25 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/alsc_head.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/alsc/rk_aiq_types_alsc_common.h" 1



# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 5 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/alsc/rk_aiq_types_alsc_common.h" 2
# 17 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/alsc/rk_aiq_types_alsc_common.h"
typedef struct lsc_name_s {
    // M4_STRING_DESC("name", M4_SIZE(1,1), M4_RANGE(0, 32), "default", M4_DYNAMIC(0))
    char name[(32U)];
} lsc_name_t;

typedef struct CalibDbV2_LscTableProfile_s {
    // M4_STRING_DESC("name", M4_SIZE(1,1), M4_RANGE(0, 32), "default", M4_DYNAMIC(0))
    char name[(32U)];
    // M4_STRING_DESC("resolution", M4_SIZE(1,1), M4_RANGE(0, 32), "default", M4_DYNAMIC(0))
    char resolution[(32U)];
    // M4_STRING_DESC("illumination", M4_SIZE(1,1), M4_RANGE(0, 32), "default", M4_DYNAMIC(0))
    char illumination[(32U)];
    // M4_NUMBER_DESC("vignetting", "f32", M4_RANGE(0,100), "100", M4_DIGIT(0))
    float vignetting;

    // M4_STRUCT_DESC("lsc_samples_red", "normal_ui_style")
    Cam17x17UShortMatrix_t lsc_samples_red;
    // M4_STRUCT_DESC("lsc_samples_greenR", "normal_ui_style")
    Cam17x17UShortMatrix_t lsc_samples_greenR;
    // M4_STRUCT_DESC("lsc_samples_greenB", "normal_ui_style")
    Cam17x17UShortMatrix_t lsc_samples_greenB;
    // M4_STRUCT_DESC("lsc_samples_blue", "normal_ui_style")
    Cam17x17UShortMatrix_t lsc_samples_blue;
} CalibDbV2_LscTableProfile_t;
# 26 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/alsc_head.h" 2


# 38 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/alsc_head.h"
typedef struct resolution_s {
    char name[(32U)];
    uint32_t width;
    uint32_t height;
} resolution_t;

/**
 * @brief illumination case in different <using case>, <resolution>, <color temperature>
*/
typedef struct CalibDbV2_AlscCof_ill_s {
    // M4_NUMBER_DESC("usedForCase", "u32", M4_RANGE(0,100), "0", M4_DIGIT(0))
    uint32_t usedForCase;
    // M4_STRING_DESC("name", M4_SIZE(1,1), M4_RANGE(0, 32), "default", M4_DYNAMIC(0))
    char name[(32U)];
    // M4_ARRAY_DESC("wbGain", "f32", M4_SIZE(1,2), M4_RANGE(0,10000), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGain[2];
    // M4_STRUCT_LIST_DESC("tableUsed", M4_SIZE_DYNAMIC, "normal_ui_style")
    lsc_name_t* tableUsed;
    int tableUsed_len;
    // M4_ARRAY_DESC("gains", "f32", M4_SIZE(1,100), M4_RANGE(0,10000), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float* gains;
    int gains_len;
    // M4_ARRAY_DESC("vig", "f32", M4_SIZE(1,100), M4_RANGE(0,100), "0", M4_DIGIT(2), M4_DYNAMIC(1))
    float* vig;
    int vig_len;
} CalibDbV2_AlscCof_ill_t;

typedef struct CalibDbV2_Lsc_Resolution_s {
    // M4_STRING_DESC("name", M4_SIZE(1,1), M4_RANGE(0, 32), "default", M4_DYNAMIC(0))
    char name[(32U)];






    // M4_ARRAY_DESC("lsc_sect_size_x", "u16", M4_SIZE(1,16), M4_RANGE(0,10000), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t lsc_sect_size_x[16];
    // M4_ARRAY_DESC("lsc_sect_size_y", "u16", M4_SIZE(1,16), M4_RANGE(0,10000), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t lsc_sect_size_y[16];



} CalibDbV2_Lsc_Resolution_t;

typedef struct CalibDbV2_Lsc_Common_s {
    // M4_BOOL_DESC("enable", "1")
    
# 85 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/alsc_head.h" 3 4
   _Bool 
# 85 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/alsc_head.h"
                                   enable;
    // M4_STRUCT_LIST_DESC("resolutionAll", M4_SIZE_DYNAMIC, "normal_ui_style")
    CalibDbV2_Lsc_Resolution_t* resolutionAll;
    int resolutionAll_len;
} CalibDbV2_Lsc_Common_t;

typedef struct CalibDbV2_AlscCof_s {
    // M4_BOOL_DESC("damp_enable", "1")
    
# 93 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/alsc_head.h" 3 4
   _Bool 
# 93 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/alsc_head.h"
                                   damp_enable;
    // M4_STRUCT_LIST_DESC("illAll", M4_SIZE_DYNAMIC, "normal_ui_style")
    CalibDbV2_AlscCof_ill_t* illAll;
    int illAll_len;
} CalibDbV2_AlscCof_t;

typedef struct CalibDbV2_LscTable {
    // M4_STRUCT_LIST_DESC("tableAll", M4_SIZE_DYNAMIC, "normal_ui_style")
    CalibDbV2_LscTableProfile_t* tableAll;
    int tableAll_len;
} CalibDbV2_LscTable_t;

typedef struct CalibDb_LscV2_s {
    // M4_STRUCT_DESC("common", "normal_ui_style")
    CalibDbV2_Lsc_Common_t common;
    // M4_STRUCT_DESC("alscCoef", "normal_ui_style")
    CalibDbV2_AlscCof_t alscCoef;
    // M4_STRUCT_DESC("table_list", "normal_ui_style")
    CalibDbV2_LscTable_t tbl;
} CalibDbV2_LSC_t;


# 32 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/amerge_head.h" 1
/*
 * amerge_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 1
/*
 * adehaze_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/amerge_head.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 25 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/amerge_head.h" 2





// merge V10
typedef struct MergeOECurveV10_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float CtrlData[13];
    // M4_ARRAY_DESC("Smooth", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float Smooth[13];
    // M4_ARRAY_DESC("Offset", "f32", M4_SIZE(1,13), M4_RANGE(108,300), "[210, 210, 210, 210, 210, 210, 210, 210, 210, 210, 210, 210, 210]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float Offset[13];
} MergeOECurveV10_t;

typedef struct MergeMDCurveV10_s {
    // M4_ARRAY_DESC("MoveCoef", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float MoveCoef[13];
    // M4_ARRAY_DESC("LM_smooth", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float LM_smooth[13];
    // M4_ARRAY_DESC("LM_offset", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float LM_offset[13];
    // M4_ARRAY_DESC("MS_smooth", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float MS_smooth[13];
    // M4_ARRAY_DESC("MS_offset", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float MS_offset[13];
} MergeMDCurveV10_t;

typedef struct MergeV10_s {
    // M4_ENUM_DESC("CtrlDataType", "CtrlDataType_t", "CTRLDATATYPE_ENVLV")
    CtrlDataType_t CtrlDataType;
    // M4_ARRAY_TABLE_DESC("OECurve", "array_table_ui", "none")
    MergeOECurveV10_t OECurve;
    // M4_ARRAY_TABLE_DESC("MDCurve", "array_table_ui", "none")
    MergeMDCurveV10_t MDCurve;
    // M4_NUMBER_DESC("ByPassThr", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float ByPassThr;
    // M4_NUMBER_DESC("OECurve_damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float OECurve_damp;
    // M4_NUMBER_DESC("MDCurveLM_damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float MDCurveLM_damp;
    // M4_NUMBER_DESC("MDCurveMS_damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float MDCurveMS_damp;
} MergeV10_t;

typedef struct CalibDbV2_merge_v10_s {
    // M4_STRUCT_DESC("MergeTuningPara", "normal_ui_style")
    MergeV10_t MergeTuningPara;
} CalibDbV2_merge_v10_t;

// merge V11
typedef enum MergeBaseFrame_e {
    BASEFRAME_LONG = 0,
    BASEFRAME_SHORT = 1,
} MergeBaseFrame_t;

typedef struct LongFrameModeData_s {
    // M4_ARRAY_TABLE_DESC("OECurve", "array_table_ui", "none")
    MergeOECurveV10_t OECurve;
    // M4_ARRAY_TABLE_DESC("MDCurve", "array_table_ui", "none")
    MergeMDCurveV10_t MDCurve;
    // M4_NUMBER_DESC("OECurve_damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float OECurve_damp;
    // M4_NUMBER_DESC("MDCurveLM_damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float MDCurveLM_damp;
    // M4_NUMBER_DESC("MDCurveMS_damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float MDCurveMS_damp;
} LongFrameModeData_t;

typedef struct MergeMDCurveV11Short_s {
    // M4_ARRAY_DESC("MoveCoef", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float MoveCoef[13];
    // M4_ARRAY_DESC("Coef", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float Coef[13];
    // M4_ARRAY_DESC("ms_thd0", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]",M4_DIGIT(1), M4_DYNAMIC(0), 0)
    float ms_thd0[13];
    // M4_ARRAY_DESC("lm_thd0", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]",M4_DIGIT(1), M4_DYNAMIC(0), 0)
    float lm_thd0[13];
} MergeMDCurveV11Short_t;

typedef struct ShortFrameModeData_s {
    // M4_ARRAY_TABLE_DESC("OECurve", "array_table_ui", "none")
    MergeOECurveV10_t OECurve;
    // M4_ARRAY_TABLE_DESC("MDCurve", "array_table_ui", "none")
    MergeMDCurveV11Short_t MDCurve;
    // M4_NUMBER_DESC("OECurve_damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float OECurve_damp;
    // M4_NUMBER_DESC("MDCurve_damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float MDCurve_damp;
} ShortFrameModeData_t;

typedef struct MergeV11_s {
    // M4_ENUM_DESC("BaseFrm", "MergeBaseFrame_t", "BASEFRAME_LONG")
    MergeBaseFrame_t BaseFrm;
    // M4_ENUM_DESC("CtrlDataType", "CtrlDataType_t", "CTRLDATATYPE_ENVLV")
    CtrlDataType_t CtrlDataType;
    // M4_NUMBER_DESC("ByPassThr", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float ByPassThr;
    // M4_STRUCT_DESC("LongFrmModeData", "normal_ui_style")
    LongFrameModeData_t LongFrmModeData;
    // M4_STRUCT_DESC("ShortFrmModeData", "normal_ui_style")
    ShortFrameModeData_t ShortFrmModeData;
} MergeV11_t;

typedef struct CalibDbV2_merge_v11_s {
    // M4_STRUCT_DESC("MergeTuningPara", "normal_ui_style")
    MergeV11_t MergeTuningPara;
} CalibDbV2_merge_v11_t;

// merge v12
typedef struct MergeEachChnCurveV12_s {
    // M4_ARRAY_DESC("CtrlData", "f32", M4_SIZE(1,13), M4_RANGE(0,10000000), "[0, 0.005, 0.01, 0.05, 0.1, 0.15, 0.2, 0.3, 0.4, 0.5, 0.6, 0.8, 1]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float CtrlData[13];
    // M4_ARRAY_DESC("Smooth", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4, 0.4]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float Smooth[13];
    // M4_ARRAY_DESC("Offset", "f32", M4_SIZE(1,13), M4_RANGE(0,1), "[0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38, 0.38]",M4_DIGIT(4), M4_DYNAMIC(0), 0)
    float Offset[13];
} MergeEachChnCurveV12_t;

typedef struct LongFrameModeDataV12_s {
    // M4_BOOL_DESC("EnableEachChn", "1")
    
# 146 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/amerge_head.h" 3 4
   _Bool 
# 146 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/amerge_head.h"
        EnableEachChn;
    // M4_ARRAY_TABLE_DESC("OECurve", "array_table_ui", "none")
    MergeOECurveV10_t OECurve;
    // M4_ARRAY_TABLE_DESC("MDCurve", "array_table_ui", "none")
    MergeMDCurveV10_t MDCurve;
    // M4_ARRAY_TABLE_DESC("EachChnCurve", "array_table_ui", "none")
    MergeEachChnCurveV12_t EachChnCurve;
    // M4_NUMBER_DESC("OECurve_damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float OECurve_damp;
    // M4_NUMBER_DESC("MDCurveLM_damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float MDCurveLM_damp;
    // M4_NUMBER_DESC("MDCurveMS_damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float MDCurveMS_damp;
} LongFrameModeDataV12_t;

typedef struct MergeV12_s {
    // M4_ENUM_DESC("BaseFrm", "MergeBaseFrame_t", "BASEFRAME_LONG")
    MergeBaseFrame_t BaseFrm;
    // M4_ENUM_DESC("CtrlDataType", "CtrlDataType_t", "CTRLDATATYPE_ENVLV")
    CtrlDataType_t CtrlDataType;
    // M4_NUMBER_DESC("ByPassThr", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float ByPassThr;
    // M4_STRUCT_DESC("LongFrmModeData", "normal_ui_style")
    LongFrameModeDataV12_t LongFrmModeData;
    // M4_STRUCT_DESC("ShortFrmModeData", "normal_ui_style")
    ShortFrameModeData_t ShortFrmModeData;
} MergeV12_t;

typedef struct CalibDbV2_merge_v12_s {
    // M4_STRUCT_DESC("MergeTuningPara", "normal_ui_style")
    MergeV12_t MergeTuningPara;
} CalibDbV2_merge_v12_t;


# 33 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/atmo_head.h" 1
/*
 * atmo_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/atmo_head.h" 2



typedef enum GlobalLumaMode_e {
    GLOBALLUMAMODE_ENVLV = 0,
    GLOBALLUMAMODE_ISO = 1,
} GlobalLumaMode_t;

typedef struct GlobalLumaData_s
{
    // M4_ARRAY_DESC("EnvLv", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* EnvLv;
    int EnvLv_len;
    // M4_ARRAY_DESC("ISO", "f32", M4_SIZE(1,100), M4_RANGE(0,10000000), "50",M4_DIGIT(4), M4_DYNAMIC(1))
    float* ISO;
    int ISO_len;
    // M4_ARRAY_DESC("Strength", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0.25",M4_DIGIT(4), M4_DYNAMIC(1))
    float* Strength;
    int Strength_len;
} GlobalLumaData_t;

typedef struct CalibDbGlobalLuma_s
{
    // M4_ENUM_DESC("Mode", "GlobalLumaMode_t", "GLOBALLUMAMODE_ENVLV")
    GlobalLumaMode_t Mode;
    // M4_ARRAY_TABLE_DESC("GlobalLumaData", "array_table_ui", "none")
    GlobalLumaData_t GlobalLumaData;
    // M4_NUMBER_DESC("Tolerance", "f32", M4_RANGE(0,0.2), "0", M4_DIGIT(4))
    float Tolerance;
} CalibDbGlobalLuma_t;

typedef enum DetailsHighLightMode_e {
    DETAILSHIGHLIGHTMODE_OEPDF = 0,
    DETAILSHIGHLIGHTMODE_ENVLV = 1,
} DetailsHighLightMode_t;

typedef struct HighLightData_s
{
    // M4_ARRAY_DESC("OEPdf", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* OEPdf;
    int OEPdf_len;
    // M4_ARRAY_DESC("EnvLv", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* EnvLv;
    int EnvLv_len;
    // M4_ARRAY_DESC("Strength", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0.5",M4_DIGIT(4), M4_DYNAMIC(1))
    float* Strength;
    int Strength_len;
} HighLightData_t;

typedef struct CalibDbDetailsHighLight_s
{
    // M4_ENUM_DESC("Mode", "DetailsHighLightMode_t", "DETAILSHIGHLIGHTMODE_ENVLV")
    DetailsHighLightMode_t Mode;
    // M4_ARRAY_TABLE_DESC("HighLightData", "array_table_ui", "none")
    HighLightData_t HighLightData;
    // M4_NUMBER_DESC("Tolerance", "f32", M4_RANGE(0,0.2), "0", M4_DIGIT(4))
    float Tolerance;
} CalibDbDetailsHighLight_t;

typedef enum DetailsLowLightMode_e {
    DETAILSLOWLIGHTMODE_FOCUSLUMA = 0,
    DETAILSLOWLIGHTMODE_DARKPDF = 1,
    DETAILSLOWLIGHTMODE_ISO = 2,
} DetailsLowLightMode_t;

typedef struct LowLightData_s
{
    // M4_ARRAY_DESC("FocusLuma", "f32", M4_SIZE(1,100), M4_RANGE(0,100), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* FocusLuma;
    int FocusLuma_len;
    // M4_ARRAY_DESC("DarkPdf", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* DarkPdf;
    int DarkPdf_len;
    // M4_ARRAY_DESC("ISO", "f32", M4_SIZE(1,100), M4_RANGE(0,10000000), "50",M4_DIGIT(4), M4_DYNAMIC(1))
    float* ISO;
    int ISO_len;
    // M4_ARRAY_DESC("Strength", "f32", M4_SIZE(1,100), M4_RANGE(1,4), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* Strength;
    int Strength_len;
} LowLightData_t;

typedef struct CalibDbDetailsLowLight_s
{
    // M4_ENUM_DESC("Mode", "DetailsLowLightMode_t", "DETAILSLOWLIGHTMODE_ISO")
    DetailsLowLightMode_t Mode;
    // M4_ARRAY_TABLE_DESC("LowLightData", "array_table_ui", "none")
    LowLightData_t LowLightData;
    // M4_NUMBER_DESC("Tolerance", "f32", M4_RANGE(0,0.2), "0", M4_DIGIT(4))
    float Tolerance;
} CalibDbDetailsLowLight_t;

typedef enum TmoTypeMode_e {
    TMOTYPEMODE_DYNAMICRANGE = 0,
    TMOTYPEMODE_ENVLV = 1,
} TmoTypeMode_t;

typedef struct TmoData_s
{
    // M4_ARRAY_DESC("DynamicRange", "f32", M4_SIZE(1,100), M4_RANGE(1,84), "1",M4_DIGIT(4), M4_DYNAMIC(1))
    float* DynamicRange;
    int DynamicRange_len;
    // M4_ARRAY_DESC("EnvLv", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* EnvLv;
    int EnvLv_len;
    // M4_ARRAY_DESC("Strength", "f32", M4_SIZE(1,100), M4_RANGE(0,1), "0.5",M4_DIGIT(4), M4_DYNAMIC(1))
    float* Strength;
    int Strength_len;
} TmoData_t;

typedef struct CalibDbLocalTMO_s
{
    // M4_ENUM_DESC("Mode", "TmoTypeMode_t", "TMOTYPEMODE_DYNAMICRANGE")
    TmoTypeMode_t Mode;
    // M4_ARRAY_TABLE_DESC("LocalTmoData", "array_table_ui", "none")
    TmoData_t LocalTmoData;
    // M4_NUMBER_DESC("Tolerance", "f32", M4_RANGE(0,0.2), "0", M4_DIGIT(4))
    float Tolerance;
} CalibDbLocalTMO_t;

typedef struct CalibDbGlobaTMO_s
{
    // M4_BOOL_DESC("Enable", "1")
    
# 146 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/atmo_head.h" 3 4
   _Bool 
# 146 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/atmo_head.h"
                Enable;
    // M4_NUMBER_DESC("IIR", "f32", M4_RANGE(1,1000), "64", M4_DIGIT(0))
    float IIR;
    // M4_ENUM_DESC("Mode", "TmoTypeMode_t", "TMOTYPEMODE_DYNAMICRANGE")
    TmoTypeMode_t Mode;
    // M4_ARRAY_TABLE_DESC("GlobalTmoData", "array_table_ui", "none")
    TmoData_t GlobalTmoData;
    // M4_NUMBER_DESC("Tolerance", "f32", M4_RANGE(0,0.2), "0", M4_DIGIT(4))
    float Tolerance;
} CalibDbGlobaTMO_t;

typedef struct CalibDbTmoV20_s
{
    // M4_BOOL_DESC("Enable", "1")
    
# 160 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/atmo_head.h" 3 4
   _Bool 
# 160 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/atmo_head.h"
                Enable;
    // M4_STRUCT_DESC("GlobalLuma", "normal_ui_style")
    CalibDbGlobalLuma_t GlobalLuma;
    // M4_STRUCT_DESC("DetailsHighLight", "normal_ui_style")
    CalibDbDetailsHighLight_t DetailsHighLight;
    // M4_STRUCT_DESC("DetailsLowLight", "normal_ui_style")
    CalibDbDetailsLowLight_t DetailsLowLight;
    // M4_STRUCT_DESC("LocalTMO", "normal_ui_style")
    CalibDbLocalTMO_t LocalTMO;
    // M4_STRUCT_DESC("GlobaTMO", "normal_ui_style")
    CalibDbGlobaTMO_t GlobaTMO;
    // M4_NUMBER_DESC("damp", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float damp;
} CalibDbTmoV20_t;

typedef struct CalibDbV2_tmo_s
{
    // M4_STRUCT_DESC("TmoTuningPara", "normal_ui_style")
    CalibDbTmoV20_t TmoTuningPara;
} CalibDbV2_tmo_t;



# 34 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 1
/*
 * awb_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 2


# 43 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
typedef enum CalibDbV2_Awb_Down_Scale_Mode_e {
    CALIB_AWB_DS_4X4 = 0,
    CALIB_AWB_DS_8X8 = 1,
} CalibDbV2_Awb_Down_Scale_Mode_t;


typedef enum CalibDbV2_Awb_Blk_Stat_V21_e {
    CALIB_AWB_BLK_STAT_MODE_AL_V201 = 0,
    CALIB_AWB_BLK_STAT_MODE_WP_V201 = 1,
} CalibDbV2_Awb_Blk_Stat_V21_t;

typedef enum CalibDbV2_Awb_Blk_Stat_V20_e {
    CALIB_AWB_BLK_STAT_MODE_AL_V200 = 1,
    CALIB_AWB_BLK_STAT_MODE_UV_V200 = 2,
    CALIB_AWB_BLK_STAT_MODE_XY_V200 = 3,
} CalibDbV2_Awb_Blk_Stat_V20_t;


typedef enum CalibDbV2_Awb_Ext_Range_Dom_e {
    CALIB_AWB_EXTRA_RANGE_DOMAIN_UV = 0,
    CALIB_AWB_EXTRA_RANGE_DOMAIN_XY = 1
} CalibDbV2_Awb_Ext_Range_Dom_t;

typedef enum CalibDbV2_Awb_Ext_Range_Mode_s {
    CALIB_AWB_EXCLUDE_WP_MODE = 1,
    CALIB_AWB_ETR_LIGHT_SOUR_MODE = 3,
} CalibDbV2_Awb_Ext_Range_Mode_t;

typedef struct CalibDbV2_ExtRange_s {
    // M4_ENUM_DESC("domain", "CalibDbV2_Awb_Ext_Range_Dom_t", "CALIB_AWB_EXTRA_RANGE_DOMAIN_UV")
    CalibDbV2_Awb_Ext_Range_Dom_t domain;/*0uv domain,1 xy domain*/
    // M4_ENUM_DESC("mode", "CalibDbV2_Awb_Ext_Range_Mode_t", "CALIB_AWB_EXCLUDE_WP_MODE")
    CalibDbV2_Awb_Ext_Range_Mode_t mode;
    // M4_ARRAY_DESC("region", "s32", M4_SIZE(1,4), M4_RANGE(-8192, 8191), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int region[4];
} CalibDbV2_ExtRange_t;

typedef struct CalibDbV2_Yuv3D_Range_Ill_s {
    // M4_NUMBER_DESC("b_uv", "s32", M4_RANGE(-65536,65535), "0", M4_DIGIT(0), M4_HIDE(1))
    int b_uv; //17+0 s
    // M4_NUMBER_DESC("slope_inv_neg_uv", "s32", M4_RANGE(-262144,262143), "0", M4_DIGIT(0))
    int slope_inv_neg_uv; //9+10s //-1/k
    // M4_NUMBER_DESC("slope_factor_uv", "s32", M4_RANGE(-16384,16383), "0", M4_DIGIT(0), M4_HIDE(1))
    int slope_factor_uv; //1+14s // 1/(-1/k+k)
    // M4_NUMBER_DESC("slope_ydis", "s32", M4_RANGE(-262144,262143), "0", M4_DIGIT(0), M4_HIDE(1))
    int slope_ydis; //9+10s //k
    // M4_NUMBER_DESC("b_ydis", "s32", M4_RANGE(-65536,65535), "0", M4_DIGIT(0), M4_HIDE(1))
    int b_ydis; //17+0s
    // M4_NUMBER_DESC("ref_v", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0), M4_HIDE(1))
    unsigned char ref_v;//8u
    // M4_ARRAY_DESC("dis", "u16", M4_SIZE(1,6), M4_RANGE(0,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short dis[6];//8+4 u
    // M4_ARRAY_DESC("th", "u8", M4_SIZE(1,6), M4_RANGE(0,255), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char th[6]; //8u
} CalibDbV2_Yuv3D_Range_Ill_t;

typedef struct CalibDbV2_Yuv3D_2_Range_Ill_s {
    // M4_ARRAY_DESC("thcurve_u", "f32", M4_SIZE(1,6), M4_RANGE(0,255), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    float thcurve_u[6];
    // M4_ARRAY_DESC("thcure_th", "f32", M4_SIZE(1,6), M4_RANGE(0,8), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float thcure_th[6];
    // M4_ARRAY_DESC("lineVector", "f32", M4_SIZE(1,6), M4_RANGE(0,255), "0", M4_DIGIT(4), M4_DYNAMIC(0), M4_HIDE(1))
    float lineVector[6];
    // M4_NUMBER_DESC("disP1P2", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0), M4_HIDE(1))
    unsigned char disP1P2;
} CalibDbV2_Yuv3D_2_Range_Ill_t;

typedef struct CalibDbV2_Tcs_Range_Ill_s {
    // M4_ARRAY_DESC("normal", "f32", M4_SIZE(1,4), M4_RANGE(-8,8), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float normal[4];
    // M4_ARRAY_DESC("big", "f32", M4_SIZE(1,4), M4_RANGE(-8,8), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float big[4];
    // M4_ARRAY_DESC("small", "f32", M4_SIZE(1,4), M4_RANGE(-8,8), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float small[4];
} CalibDbV2_Tcs_Range_Ill_t;

typedef struct CalibDbV2_Tcs_Range_Ill2_s {
    // M4_ARRAY_DESC("normal", "f32", M4_SIZE(1,4), M4_RANGE(-8,8), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float normal[4];
    // M4_ARRAY_DESC("big", "f32", M4_SIZE(1,4), M4_RANGE(-8,8), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float big[4];
} CalibDbV2_Tcs_Range_Ill2_t;

typedef struct CalibDbV2_Uv_Range_Ill_s {
    // M4_ARRAY_DESC("u", "f32", M4_SIZE(1,4), M4_RANGE(0,255), "0", M4_DIGIT(1), M4_DYNAMIC(0))
    float u[4];
    // M4_ARRAY_DESC("v", "f32", M4_SIZE(1,4), M4_RANGE(0,255), "0", M4_DIGIT(1), M4_DYNAMIC(0))
    float v[4];
} CalibDbV2_Uv_Range_Ill_t;

typedef enum CalibDbV2_Awb_DoorType_e {
    CALIB_AWB_DOOR_TYPE_INDOOR = 1,
    CALIB_AWB_DOOR_TYPE_AMBIGUITY = 2,
    CALIB_AWB_DOOR_TYPE_OUTDOOR = 3,
} CalibDbV2_Awb_DoorType_t;

typedef struct CalibDbV2_Awb_Light_V20_s {
    // M4_STRING_DESC("name", M4_SIZE(1,1), M4_RANGE(0, 16), "default", M4_DYNAMIC(0))
    char* name;
    // M4_ENUM_DESC("doorType", "CalibDbV2_Awb_DoorType_t", "CALIB_AWB_DOOR_TYPE_AMBIGUITY")
    CalibDbV2_Awb_DoorType_t doorType;
    // M4_ARRAY_DESC("standardGainValue", "f32", M4_SIZE(1,4), M4_RANGE(0,4), "1.0", M4_DIGIT(4), M4_DYNAMIC(0))
    float standardGainValue[4];
    // M4_ARRAY_TABLE_DESC("uvRegion", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Uv_Range_Ill_t uvRegion;
    // M4_ARRAY_TABLE_DESC("xyRegion", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Tcs_Range_Ill_t xyRegion;
    // M4_STRUCT_DESC("yuvRegion", "normal_ui_style")
    CalibDbV2_Yuv3D_Range_Ill_t yuvRegion;
    // M4_ARRAY_DESC("staWeight", "u8", M4_SIZE(1,16), M4_RANGE(0,100), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char staWeight[16];
    // M4_ARRAY_DESC("dayGainLvThSet", "u32", M4_SIZE(1,2), M4_RANGE(0,255000), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int dayGainLvThSet[2];
    // M4_ARRAY_DESC("defaultDayGainLow", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float defaultDayGainLow[4];//spatial gain
    // M4_ARRAY_DESC("defaultDayGainHigh", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float defaultDayGainHigh[4];
    // M4_BOOL_DESC("xyType2Enable", "1", M4_HIDE(1))
    
# 161 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 161 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
         xyType2Enable;
} CalibDbV2_Awb_Light_V20_t;

typedef enum CalibDb_Window_Mode_e {
    CALIB_AWB_WINDOW_CFG_AUTO = 0,
    CALIB_AWB_WINDOW_CFG_FIXED,
} CalibDb_Window_Mode_t;

typedef struct CalibDbV2_StatWindow_s {
    // M4_ENUM_DESC("mode", "CALIB_AWB_WINDOW_CFG_AUTO", "CALIB_AWB_WINDOW_CFG_AUTO")
    CalibDb_Window_Mode_t mode;
    // M4_ARRAY_DESC("window", "f32", M4_SIZE(1,4), M4_RANGE(0,100), "[0,0,1,1]", M4_DIGIT(2), M4_DYNAMIC(0))
    float window[4];//percent 100% ,between[0,100]
} CalibDbV2_StatWindow_t;

typedef struct CalibDbV2_Awb_Cct_Clip_Cfg_s {
    // M4_BOOL_DESC("enable", "0")
    
# 178 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 178 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        enable;
    // M4_ARRAY_DESC("cct", "f32", M4_SIZE(1,5), M4_RANGE(0,10000), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    float* cct;
    int cct_len;
    // M4_ARRAY_DESC("cri_bound_up", "f32", M4_SIZE(1,5), M4_RANGE(0,1), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float* cri_bound_up;
    int cri_bound_up_len;
    // M4_ARRAY_DESC("cri_bound_low", "f32", M4_SIZE(1,5), M4_RANGE(0,1), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float* cri_bound_low;
    int cri_bound_low_len;
} CalibDbV2_Awb_Cct_Clip_Cfg_t;

typedef struct CalibDbV2_Awb_DaylgtClip_Cfg_s {
    // M4_BOOL_DESC("enable", "0")
    
# 192 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 192 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
         enable;
    // M4_NUMBER_DESC("outdoor_cct_min", "f32", M4_RANGE(0,10000), "5000", M4_DIGIT(0))
    float outdoor_cct_min;
} CalibDbV2_Awb_DaylgtClip_Cfg_t;

typedef struct CalibDbV2_Awb_Limit_Range_s {
    // M4_ARRAY_DESC("lumaValue", "f32", M4_SIZE(1,5), M4_RANGE(0,255000), "0", M4_DIGIT(1), M4_DYNAMIC(1))
    float *lumaValue;
    int lumaValue_len;
    // M4_ARRAY_DESC("maxR", "u16", M4_SIZE(1,5), M4_RANGE(0,255), "230", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *maxR;
    int maxR_len;
    // M4_ARRAY_DESC("minR", "u16", M4_SIZE(1,5), M4_RANGE(0,255), "3", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *minR;
    int minR_len;
    // M4_ARRAY_DESC("maxG", "u16", M4_SIZE(1,5), M4_RANGE(0,255), "230", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *maxG;
    int maxG_len;
    // M4_ARRAY_DESC("minG", "u16", M4_SIZE(1,5), M4_RANGE(0,255), "3", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *minG;
    int minG_len;
    // M4_ARRAY_DESC("maxB", "u16", M4_SIZE(1,5), M4_RANGE(0,255), "230", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *maxB;
    int maxB_len;
    // M4_ARRAY_DESC("minB", "u16", M4_SIZE(1,5), M4_RANGE(0,255), "3", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *minB;
    int minB_len;
    // M4_ARRAY_DESC("maxY", "u16", M4_SIZE(1,5), M4_RANGE(0,255), "230", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *maxY;
    int maxY_len;
    // M4_ARRAY_DESC("minY", "u16", M4_SIZE(1,5), M4_RANGE(0,255), "3", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned short *minY;
    int minY_len;
} CalibDbV2_Awb_Limit_Range_t;

typedef struct CalibDbV2_Rgb2Tcs_s {
    // M4_ARRAY_DESC("pseudoLuminanceWeight", "f32", M4_SIZE(1,3), M4_RANGE(0,1), "0.3", M4_DIGIT(6), M4_DYNAMIC(0))
    float pseudoLuminanceWeight[3];
    // M4_ARRAY_DESC("rotationMat", "f32", M4_SIZE(3,3), M4_RANGE(0,1), "0.3", M4_DIGIT(6), M4_DYNAMIC(0))
    float rotationMat[9];
} CalibDbV2_Rgb2Tcs_t;

typedef struct CalibDbV2_Awb_Sgc_Cblk_s {
    // M4_NUMBER_DESC("index", "u16", M4_RANGE(1,24), "1", M4_DIGIT(0))
    unsigned short index;
    // M4_NUMBER_DESC("meanC", "f32", M4_RANGE(0,255), "0", M4_DIGIT(6))
    float meanC;
    // M4_NUMBER_DESC("meanH", "f32", M4_RANGE(-180,180), "0", M4_DIGIT(6))
    float meanH;
} CalibDbV2_Awb_Sgc_Cblk_t;

typedef struct CalibDbV2_Awb_Sgc_Ls_s {
    // M4_STRING_DESC("name", M4_SIZE(1,1), M4_RANGE(0, 16), "default", M4_DYNAMIC(0))
    char* name;
    // M4_NUMBER_DESC("RGain", "f32", M4_RANGE(0,8), "1", M4_DIGIT(6))
    float RGain;
    // M4_NUMBER_DESC("BGain", "f32", M4_RANGE(0,8), "1", M4_DIGIT(6))
    float BGain;
} CalibDbV2_Awb_Sgc_Ls_t;

typedef struct CalibDbV2_Awb_Sgc_s {
    // M4_BOOL_DESC("enable", "0")
    
# 254 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 254 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        enable;
    // M4_STRUCT_LIST_DESC("colorBlock", M4_SIZE(1,24), "normal_ui_style")
    CalibDbV2_Awb_Sgc_Cblk_t *colorBlock;
    int colorBlock_len;
    // M4_STRUCT_LIST_DESC("lsUsedForEstimation", M4_SIZE(1,7), "normal_ui_style")
    CalibDbV2_Awb_Sgc_Ls_t *lsUsedForEstimation;
    int lsUsedForEstimation_len;
    // M4_NUMBER_DESC("alpha", "f32", M4_RANGE(0,1), "1", M4_DIGIT(4))
    float alpha;
} CalibDbV2_Awb_Sgc_t;

typedef enum CalibDbV2_Awb_Hdr_Fr_Ch_Mode_e {
    CALIB_AWB_HDR_FR_CH_MANUAL = 0,
    CALIB_AWB_HDR_FR_CH_AUTO
} CalibDbV2_Awb_Hdr_Fr_Ch_Mode_t;

typedef struct CalibDbV2_Awb_Hdr_Fr_Ch_s {
    // M4_ENUM_DESC("frameChooseMode", "CalibDbV2_Awb_Hdr_Fr_Ch_Mode_t", "CALIB_AWB_HDR_FR_CH_AUTO")
    CalibDbV2_Awb_Hdr_Fr_Ch_Mode_t frameChooseMode;
    // M4_NUMBER_DESC("frameChoose", "u8", M4_RANGE(0,2), "1", M4_DIGIT(0))
    unsigned char frameChoose;
} CalibDbV2_Awb_Hdr_Fr_Ch_t;

typedef enum CalibDbV2_Awb_Mul_Win_Mode_e {
    CALIB_AWB_WIN_USELESS = 0,
    CALIB_AWB_WIN_EXTRAWP = 1,
    CALIB_AWB_WIN_WEIGHTWP = 2,
} CalibDbV2_Awb_Mul_Win_Mode_t;

typedef struct CalibDbV2_Awb_Mul_Win_s {
    // M4_BOOL_DESC("enable", "1")
    
# 285 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 285 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
         enable;
    // M4_ENUM_DESC("multiwindowMode", "CalibDbV2_Awb_Mul_Win_Mode_t", "CALIB_AWB_WIN_USELESS")
    CalibDbV2_Awb_Mul_Win_Mode_t multiwindowMode;
    // M4_ARRAY_DESC("window", "u16", M4_SIZE(8,4), M4_RANGE(0,8191), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    float window[8][4];//8  windows in pixel domain ,hOffset,vOffser,hSize,vSize;
    // M4_ARRAY_DESC("weight", "u16", M4_SIZE(8,4), M4_RANGE(0,10), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float weight;//weight for 8  windows;
} CalibDbV2_Awb_Mul_Win_t;

typedef struct CalibDbV2_Wb_Awb_Div_WpTh_s {
    //  M4_ARRAY_DESC("lumaValue", "f32", M4_SIZE(1,5), M4_RANGE(0,255000), "0", M4_DIGIT(1), M4_DYNAMIC(1))
    float *lumaValue;
    int lumaValue_len;
    // M4_ARRAY_DESC("low", "f32", M4_SIZE(1,5), M4_RANGE(0,100000), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    float *low;
    int low_len;
    // M4_ARRAY_DESC("high", "f32", M4_SIZE(1,5), M4_RANGE(0,100000), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    float *high;
    int high_len;
} CalibDbV2_Wb_Awb_Div_WpTh_t;

typedef struct CalibDbV2_Wb_Awb_Div_s {
    // M4_NUMBER_DESC("lumaValThLow", "u32", M4_RANGE(0, 255000), "0", M4_DIGIT(0))
    unsigned int lumaValThLow;
    // M4_NUMBER_DESC("lumaValThLow2", "u32", M4_RANGE(0, 255000), "0", M4_DIGIT(0))
    unsigned int lumaValThLow2;
    // M4_NUMBER_DESC("lumaValThHigh", "u32", M4_RANGE(0, 255000), "0", M4_DIGIT(0))
    unsigned int lumaValThHigh;
    // M4_NUMBER_DESC("lumaValThHigh2", "u32", M4_RANGE(0, 255000), "0", M4_DIGIT(0))
    unsigned int lumaValThHigh2;
    // M4_ARRAY_TABLE_DESC("wpNumTh", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Wb_Awb_Div_WpTh_t wpNumTh;
} CalibDbV2_Wb_Awb_Div_t;

typedef struct CalibDbV2_Wb_Awb_Caga_s {
    // M4_BOOL_DESC("enable", "1")
    
# 321 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 321 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        enable;
    // M4_ARRAY_DESC("targetGain", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float targetGain[4];//cagaTargetGain
    // M4_NUMBER_DESC("laCalcFactor", "f32", M4_RANGE(0, 255), "0", M4_DIGIT(4))
    float laCalcFactor;
} CalibDbV2_Wb_Awb_Caga_t;

typedef struct CalibDbV2_Wb_Awb_Prob_Calc_Dt_s {
    // M4_NUMBER_DESC("proDis_THH", "f32", M4_RANGE(0, 8), "0", M4_DIGIT(4))
    float proDis_THH; //threshold for distance probality calculation// rename to do
    // M4_NUMBER_DESC("proDis_THL", "f32", M4_RANGE(0, 8), "0", M4_DIGIT(4))
    float proDis_THL;
} CalibDbV2_Wb_Awb_Prob_Calc_Dt_t;

typedef struct CalibDbV2_Wb_Awb_Prob_Calc_Lv_s {
    // M4_NUMBER_DESC("outdoorLumaValThLow", "u32", M4_RANGE(0, 255000), "0", M4_DIGIT(0))
    unsigned int outdoorLumaValThLow;
    // M4_NUMBER_DESC("outdoorLumaValThHigh", "u32", M4_RANGE(0, 255000), "0", M4_DIGIT(0))
    unsigned int outdoorLumaValThHigh;// threshold for luminance probality calculation
} CalibDbV2_Wb_Awb_Prob_Calc_Lv_t;

typedef struct CalibDbV2_Wb_Awb_Prob_Calc_Wp_s {
    // M4_NUMBER_DESC("wpNumPercTh", "f32", M4_RANGE(0, 1), "0", M4_DIGIT(6))
    float wpNumPercTh;
    // M4_NUMBER_DESC("wpNumPercTh2", "f32", M4_RANGE(0, 1), "0", M4_DIGIT(6))
    float wpNumPercTh2;
} CalibDbV2_Wb_Awb_Prob_Calc_Wp_t;

typedef struct CalibDbV2_Wb_Awb_Convg_s {
    // M4_NUMBER_DESC("varThforUnDamp", "f32", M4_RANGE(0, 1), "0", M4_DIGIT(4))
    float varThforUnDamp;
    // M4_NUMBER_DESC("varThforDamp", "f32", M4_RANGE(0, 1), "0", M4_DIGIT(4))
    float varThforDamp;
} CalibDbV2_Wb_Awb_Convg_t;

typedef struct CalibDbV2_Awb_Tolerance_s {
    // M4_ARRAY_DESC("lumaValue", "f32", M4_SIZE(1,4), M4_RANGE(0,255000), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    float* lumaValue;
    int lumaValue_len;
    // M4_ARRAY_DESC("toleranceValue", "f32", M4_SIZE(1,4), M4_RANGE(0,1), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float* toleranceValue;
    int toleranceValue_len;
} CalibDbV2_Awb_Tolerance_t;

typedef struct CalibDbV2_Awb_runinterval_s {
    // M4_ARRAY_DESC("lumaValue", "f32", M4_SIZE(1,4), M4_RANGE(0,255000), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    float *lumaValue;
    int lumaValue_len;
    // M4_ARRAY_DESC("intervalValue", "f32", M4_SIZE(1,4), M4_RANGE(0,255), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    float *intervalValue;
    int intervalValue_len;
} CalibDbV2_Awb_runinterval_t;

typedef struct CalibDbV2_Awb_DampFactor_s {
    // M4_NUMBER_DESC("dFStep", "f32", M4_RANGE(0, 1), "0", M4_DIGIT(4))
    float dFStep;
    // M4_NUMBER_DESC("dFMin", "f32", M4_RANGE(0, 1), "0", M4_DIGIT(4))
    float dFMin;
    // M4_NUMBER_DESC("dFMax", "f32", M4_RANGE(0, 1), "0", M4_DIGIT(4))
    float dFMax;
    // M4_NUMBER_DESC("lvIIRsize", "u32", M4_RANGE(0, 128), "0", M4_DIGIT(0))
    int lvIIRsize;
    // M4_NUMBER_DESC("lvVarTh", "f32", M4_RANGE(0, 100), "0", M4_DIGIT(4))
    float lvVarTh;
} CalibDbV2_Awb_DampFactor_t;

typedef struct CalibDbV2_Awb_Cct_Lut_Cfg_Lv_s {
    // M4_NUMBER_DESC("lumaValue", "f32", M4_RANGE(0, 255000), "0", M4_DIGIT(0))
    float lumaValue;
    // M4_NUMBER_DESC("ct_grid_num", "s32", M4_RANGE(0, 32), "0", M4_DIGIT(0))
    int ct_grid_num;
    // M4_NUMBER_DESC("cri_grid_num", "s32", M4_RANGE(0, 32), "0", M4_DIGIT(0))
    int cri_grid_num;
    // M4_ARRAY_DESC("ct_in_range", "f32", M4_SIZE(1,2), M4_RANGE(0,10000), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    float ct_in_range[2];//min,max, equal distance sapmle
    // M4_ARRAY_DESC("cri_in_range", "f32", M4_SIZE(1,2), M4_RANGE(-2,2), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float cri_in_range[2];//min,max
    // M4_ARRAY_DESC("ct_lut_out", "f32", M4_SIZE(9,7), M4_RANGE(0,10000), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    float *ct_lut_out;
    int ct_lut_out_len;
    // M4_ARRAY_DESC("cri_lut_out", "f32", M4_SIZE(9,7), M4_RANGE(-2,2), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float *cri_lut_out;
    int cri_lut_out_len;
} CalibDbV2_Awb_Cct_Lut_Cfg_Lv_t;

typedef struct CalibDbV2_Awb_GainAdjust_s {
    // M4_BOOL_DESC("enable", "1")
    
# 408 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 408 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        enable;
    // M4_STRUCT_LIST_DESC("lutAll", M4_SIZE(1,8), "normal_ui_style")
    CalibDbV2_Awb_Cct_Lut_Cfg_Lv_t *lutAll;
    int lutAll_len;
} CalibDbV2_Awb_GainAdjust_t;


typedef struct CalibDbV2_Awb_Cct_Lut_Cfg_Lv2_s {
    // M4_NUMBER_DESC("ctlData", "f32", M4_RANGE(0, 255000), "0", M4_DIGIT(1))
    float ctlData;
    // M4_ARRAY_DESC("rgct_in_ds", "f32", M4_SIZE(1,9), M4_RANGE(0,10000), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float rgct_in_ds[9];//min,max
    // M4_ARRAY_DESC("bgcri_in_ds", "f32", M4_SIZE(1,11), M4_RANGE(-2,8), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float bgcri_in_ds[11];//max,min
    // M4_ARRAY_DESC("rgct_lut_out", "f32", M4_SIZE(11,9), M4_RANGE(0,10000), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float rgct_lut_out[9*11];
    // M4_ARRAY_DESC("bgcri_lut_out", "f32", M4_SIZE(11,9), M4_RANGE(-2,8), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float bgcri_lut_out[9*11];
} CalibDbV2_Awb_Cct_Lut_Cfg_Lv2_t;


typedef enum CalibDbV2_Awb_Ctrl_Dat_Selt_e{
    AWB_CTRL_DATA_ISO = 0,
    AWB_CTRL_DATA_LV = 1,
}CalibDbV2_Awb_Ctrl_Dat_Selt_t;

typedef enum CalibDbV2_Awb_Gain_Adj_Dat_Sl_e{
    AWB_GAIN_ADJ_DATA_GAIN = 0,
    AWB_GAIN_ADJ_DATA_CT = 1,
}CalibDbV2_Awb_Gain_Adj_Dat_Sl_t;

typedef struct CalibDbV2_Awb_GainAdjust2_s {
    // M4_BOOL_DESC("enable", "1")
    
# 441 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 441 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        enable;
    // M4_ENUM_DESC("ctrlDataSelt", "CalibDbV2_Awb_Ctrl_Dat_Selt_t", "AWB_CTRL_DATA_LV")
    CalibDbV2_Awb_Ctrl_Dat_Selt_t ctrlDataSelt;
    // M4_ENUM_DESC("adjDataSelt", "CalibDbV2_Awb_Gain_Adj_Dat_Sl_t", "AWB_GAIN_ADJ_DATA_GAIN")
    CalibDbV2_Awb_Gain_Adj_Dat_Sl_t adjDataSelt;
    // M4_STRUCT_LIST_DESC("lutAll", M4_SIZE(1,8), "normal_ui_style")
    CalibDbV2_Awb_Cct_Lut_Cfg_Lv2_t *lutAll;
    int lutAll_len;
} CalibDbV2_Awb_GainAdjust2_t;


typedef struct CalibDbV2_Awb_Remosaic_Para_s {
    // M4_BOOL_DESC("enable", "1")
    
# 454 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 454 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        enable;
    // M4_BOOL_DESC("applyInvWbGainEnable", "1")
    
# 456 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 456 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        applyInvWbGainEnable;
    // M4_ARRAY_DESC("sensorWbGain", "f32", M4_SIZE(1,4), M4_RANGE(0,4), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float sensorWbGain[4];
} CalibDbV2_Awb_Remosaic_Para_t;

typedef struct CalibDbV2_Awb_xyRg_stb_WpTh_s {
    // M4_ARRAY_DESC("lumaValue", "f32", M4_SIZE(1,5), M4_RANGE(0,255000), "0", M4_DIGIT(1), M4_DYNAMIC(1))
    float *lumaValue;
    int lumaValue_len;
    // M4_ARRAY_DESC("forBigType", "f32", M4_SIZE(1,5), M4_RANGE(0,100000), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    float *forBigType;
    int forBigType_len;
    // M4_ARRAY_DESC("forExtraType", "f32", M4_SIZE(1,5), M4_RANGE(0,100000), "0", M4_DIGIT(0), M4_DYNAMIC(1))
    float *forExtraType;
    int forExtraType_len;
} CalibDbV2_Awb_xyRg_stb_WpTh_t;

typedef struct CalibDbV2_Awb_xyRegion_stable_s {
    // M4_BOOL_DESC("enable", "1")
    
# 475 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 475 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        enable;
    //  M4_ARRAY_TABLE_DESC("wpNumTh", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Awb_xyRg_stb_WpTh_t wpNumTh;
    // M4_NUMBER_DESC("xyTypeListSize", "s32", M4_RANGE(0, 65535), "0", M4_DIGIT(0))
    int xyTypeListSize;// xyTypeListSize ==0 will disable this function
    // M4_NUMBER_DESC("varianceLumaTh", "f32", M4_RANGE(0, 100), "0", M4_DIGIT(4))
    float varianceLumaTh;
} CalibDbV2_Awb_xyRegion_stable_t;

typedef struct CalibDbV2_Awb_gain_offset_cfg_s {
    // M4_BOOL_DESC("enable", "1")
    
# 486 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 486 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        enable;
    // M4_ARRAY_DESC("offset", "f32", M4_SIZE(1,4), M4_RANGE(-8,8), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float offset[4];//rggb
} CalibDbV2_Awb_gain_offset_cfg_t;

typedef struct CalibDbV2_Awb_SmartRun_cfg_s {
    // M4_ARRAY_DESC("lumaValue", "f32", M4_SIZE(1,5), M4_RANGE(0,255000), "0", M4_DIGIT(1), M4_DYNAMIC(1))
    float *lumaValue;
    int lumaValue_len;
    // M4_ARRAY_DESC("lvVarTh", "f32", M4_SIZE(1,5), M4_RANGE(0,255), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float *lvVarTh;
    int lvVarTh_len;
    // M4_ARRAY_DESC("wbgainAlgDiffTh", "f32", M4_SIZE(1,5), M4_RANGE(0,1), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float *wbgainAlgDiffTh;
    int wbgainAlgDiffTh_len;
    // M4_ARRAY_DESC("wbgainHwDiffTh", "f32", M4_SIZE(1,5), M4_RANGE(0,1), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float *wbgainHwDiffTh;
    int wbgainHwDiffTh_len;
} CalibDbV2_Awb_SmartRun_cfg_t;

typedef struct CalibDbV2_Awb_SmartRun_s {
    // M4_BOOL_DESC("enable", "1")
    
# 508 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 508 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
         enable;
    // M4_ARRAY_TABLE_DESC("cfg", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Awb_SmartRun_cfg_t cfg;
} CalibDbV2_Awb_SmartRun_t;

typedef struct CalibDbV2_Wb_Awb_Ext_Com_Para_t {
    // M4_STRING_DESC("lightSourceForFirstFrame", M4_SIZE(1,1), M4_RANGE(-128, 127), "default", M4_DYNAMIC(0))
    char *lightSourceForFirstFrame;
    // M4_STRUCT_DESC("smartRun", "normal_ui_style")
    CalibDbV2_Awb_SmartRun_t smartRun;
    // M4_ARRAY_TABLE_DESC("tolerance", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Awb_Tolerance_t tolerance;//wb gain diff th for awb gain update, set 0 to disable this function
    // M4_ARRAY_TABLE_DESC("runInterval", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Awb_runinterval_t runInterval;
    // M4_STRUCT_DESC("dampFactor", "normal_ui_style")
    CalibDbV2_Awb_DampFactor_t dampFactor;
    // M4_STRUCT_DESC("wbGainAdjust", "normal_ui_style")
    CalibDbV2_Awb_GainAdjust_t wbGainAdjust;
    // M4_STRUCT_DESC("wbGainDaylightClip", "normal_ui_style")
    CalibDbV2_Awb_DaylgtClip_Cfg_t wbGainDaylightClip;
    // M4_STRUCT_DESC("wbGainClip", "normal_ui_style")
    CalibDbV2_Awb_Cct_Clip_Cfg_t wbGainClip;
    // M4_STRUCT_DESC("division", "normal_ui_style")
    CalibDbV2_Wb_Awb_Div_t division;
    // M4_ARRAY_DESC("defaultNightGain", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float defaultNightGain[4];
    // M4_ARRAY_DESC("lumaValueMatrix", "u32", M4_SIZE(1,16), M4_RANGE(0,255000), "1", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int lumaValueMatrix[16];
    // M4_ARRAY_DESC("defaultNightGainWeight", "u8", M4_SIZE(1,16), M4_RANGE(0,100), "1", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char defaultNightGainWeight[16];
    // M4_STRUCT_DESC("probCalcDis", "normal_ui_style")
    CalibDbV2_Wb_Awb_Prob_Calc_Dt_t probCalcDis;
    // M4_STRUCT_DESC("probCalcLv", "normal_ui_style")
    CalibDbV2_Wb_Awb_Prob_Calc_Lv_t probCalcLv;
    // M4_STRUCT_DESC("probCalcWp", "normal_ui_style")
    CalibDbV2_Wb_Awb_Prob_Calc_Wp_t probCalcWp;
    // M4_STRUCT_DESC("converged", "normal_ui_style")
    CalibDbV2_Wb_Awb_Convg_t converged;
    // M4_STRUCT_DESC("xyRegionStableSelection", "normal_ui_style")
    CalibDbV2_Awb_xyRegion_stable_t xyRegionStableSelection;
    // M4_ARRAY_DESC("weightForNightGainCalc", "u8", M4_SIZE(1,16), M4_RANGE(0,100), "1", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned char *weightForNightGainCalc;
    int weightForNightGainCalc_len;
    // M4_STRUCT_DESC("singleColorProces", "normal_ui_style")
    CalibDbV2_Awb_Sgc_t singleColorProces;
    // M4_ARRAY_DESC("lineRgBg", "f32", M4_SIZE(1,3), M4_RANGE(-2147483648,2147483647), "1", M4_DIGIT(6), M4_DYNAMIC(0), M4_HIDE(1))
    float lineRgBg[3];
    // M4_ARRAY_DESC("lineRgProjCCT", "f32", M4_SIZE(1,3), M4_RANGE(-2147483648,2147483647), "1", M4_DIGIT(6), M4_DYNAMIC(0), M4_HIDE(1))
    float lineRgProjCCT[3];
    // M4_STRUCT_DESC("chrAdpttAdj", "normal_ui_style", M4_HIDE(1))
    CalibDbV2_Wb_Awb_Caga_t chrAdpttAdj;
    // M4_STRUCT_DESC("remosaicCfg", "normal_ui_style")
    CalibDbV2_Awb_Remosaic_Para_t remosaicCfg;
    // M4_STRUCT_DESC("wbGainOffset", "normal_ui_style")
    CalibDbV2_Awb_gain_offset_cfg_t wbGainOffset;
} CalibDbV2_Wb_Awb_Ext_Com_Para_t;


typedef struct CalibDbV2_Awb_Ava_Site_Rec_s{
    // M4_BOOL_DESC("enable", "1")
    
# 568 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 568 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
         enable;
    // M4_ARRAY_DESC("frameNum", "u32", M4_SIZE(1,1), M4_RANGE(0,255), "3", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int frameNum;
    // M4_STRING_DESC("fullFileName", M4_SIZE(1,1), M4_RANGE(0, 255), "/tmp/avaSiteInfo", M4_DYNAMIC(0))
    char fullFileName[100];
    // M4_BOOL_DESC("avaEnable", "1")
    
# 574 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 574 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
         avaEnable;
    // M4_ARRAY_DESC("wbgainTh", "f32", M4_SIZE(1,1), M4_RANGE(0,8), "0.2", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbgainTh;
    // M4_ARRAY_DESC("wbgainTh", "f32", M4_SIZE(1,1), M4_RANGE(0,255), "2", M4_DIGIT(4), M4_DYNAMIC(0))
    float lvValueTh;
}CalibDbV2_Awb_Ava_Site_Rec_t;


typedef struct CalibDbV2_Wb_Awb_Ext_Para_V32_s {
    // M4_STRING_DESC("lightSourceForFirstFrame", M4_SIZE(1,1), M4_RANGE(-128, 127), "default", M4_DYNAMIC(0))
    char *lightSourceForFirstFrame;
    // M4_STRUCT_DESC("smartRun", "normal_ui_style")
    CalibDbV2_Awb_SmartRun_t smartRun;
    // M4_ARRAY_TABLE_DESC("tolerance", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Awb_Tolerance_t tolerance;//wb gain diff th for awb gain update, set 0 to disable this function
    // M4_ARRAY_TABLE_DESC("runInterval", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Awb_runinterval_t runInterval;
    // M4_STRUCT_DESC("dampFactor", "normal_ui_style")
    CalibDbV2_Awb_DampFactor_t dampFactor;
    // M4_STRUCT_DESC("wbGainAdjust", "normal_ui_style")
    CalibDbV2_Awb_GainAdjust2_t wbGainAdjust;
    // M4_STRUCT_DESC("wbGainDaylightClip", "normal_ui_style")
    CalibDbV2_Awb_DaylgtClip_Cfg_t wbGainDaylightClip;
    // M4_STRUCT_DESC("wbGainClip", "normal_ui_style")
    CalibDbV2_Awb_Cct_Clip_Cfg_t wbGainClip;
    // M4_STRUCT_DESC("division", "normal_ui_style")
    CalibDbV2_Wb_Awb_Div_t division;
    // M4_ARRAY_DESC("defaultNightGain", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float defaultNightGain[4];
    // M4_ARRAY_DESC("lumaValueMatrix", "u32", M4_SIZE(1,16), M4_RANGE(0,255000), "1", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int lumaValueMatrix[16];
    // M4_ARRAY_DESC("defaultNightGainWeight", "u8", M4_SIZE(1,16), M4_RANGE(0,100), "1", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char defaultNightGainWeight[16];
    // M4_STRUCT_DESC("probCalcDis", "normal_ui_style")
    CalibDbV2_Wb_Awb_Prob_Calc_Dt_t probCalcDis;
    // M4_STRUCT_DESC("probCalcLv", "normal_ui_style")
    CalibDbV2_Wb_Awb_Prob_Calc_Lv_t probCalcLv;
    // M4_STRUCT_DESC("probCalcWp", "normal_ui_style")
    CalibDbV2_Wb_Awb_Prob_Calc_Wp_t probCalcWp;
    // M4_STRUCT_DESC("converged", "normal_ui_style")
    CalibDbV2_Wb_Awb_Convg_t converged;
    // M4_STRUCT_DESC("xyRegionStableSelection", "normal_ui_style")
    CalibDbV2_Awb_xyRegion_stable_t xyRegionStableSelection;
    // M4_ARRAY_DESC("weightForNightGainCalc", "u8", M4_SIZE(1,16), M4_RANGE(0,100), "1", M4_DIGIT(0), M4_DYNAMIC(1))
    unsigned char *weightForNightGainCalc;
    int weightForNightGainCalc_len;
    // M4_STRUCT_DESC("singleColorProces", "normal_ui_style")
    CalibDbV2_Awb_Sgc_t singleColorProces;
    // M4_ARRAY_DESC("lineRgBg", "f32", M4_SIZE(1,3), M4_RANGE(-2147483648,2147483647), "1", M4_DIGIT(6), M4_DYNAMIC(0), M4_HIDE(1))
    float lineRgBg[3];
    // M4_ARRAY_DESC("lineRgProjCCT", "f32", M4_SIZE(1,3), M4_RANGE(-2147483648,2147483647), "1", M4_DIGIT(6), M4_DYNAMIC(0), M4_HIDE(1))
    float lineRgProjCCT[3];
    // M4_STRUCT_DESC("remosaicCfg", "normal_ui_style")
    CalibDbV2_Awb_Remosaic_Para_t remosaicCfg;
    // M4_STRUCT_DESC("wbGainOffset", "normal_ui_style")
    CalibDbV2_Awb_gain_offset_cfg_t wbGainOffset;
    // M4_STRUCT_DESC("avaSiteRec", "normal_ui_style")
    CalibDbV2_Awb_Ava_Site_Rec_t avaSiteRec;
} CalibDbV2_Wb_Awb_Ext_Para_V32_t;

typedef struct CalibDbV2_Wb_Awb_Para_V20_t {
    // M4_STRUCT_DESC("hdrPara", "normal_ui_style")
    CalibDbV2_Awb_Hdr_Fr_Ch_t hdrPara;
    // M4_BOOL_DESC("lscBypassEnable", "0");
    
# 638 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 638 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       lscBypassEnable;
    // M4_BOOL_DESC("uvDetectionEnable", "1");
    
# 640 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 640 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       uvDetectionEnable;
    // M4_BOOL_DESC("xyDetectionEnable", "1");
    
# 642 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 642 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       xyDetectionEnable;
    // M4_BOOL_DESC("yuvDetectionEnable", "1");
    
# 644 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 644 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       yuvDetectionEnable;
    // CXF CHECK
    // M4_STRING_DESC("lsUsedForYuvDet", M4_SIZE(1,7), M4_RANGE(-128,127), "light", M4_DYNAMIC(1), M4_HIDE(1));
    char** lsUsedForYuvDet;
    int lsUsedForYuvDet_len;
    // M4_NUMBER_DESC("yuvDetRef_u", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0), M4_HIDE(1))
    unsigned char yuvDetRef_u; //8u //cxf3333
    // M4_ENUM_DESC("downScaleMode", "CalibDbV2_Awb_Down_Scale_Mode_t","CALIB_AWB_DS_4X4");
    CalibDbV2_Awb_Down_Scale_Mode_t downScaleMode;
    // M4_ENUM_DESC("blkMeasureMode", "CalibDbV2_Awb_Blk_Stat_V20_t","CALIB_AWB_BLK_STAT_MODE_AL_V200");
    CalibDbV2_Awb_Blk_Stat_V20_t blkMeasureMode;
    // M4_STRUCT_DESC("mainWindow", "normal_ui_style")
    CalibDbV2_StatWindow_t mainWindow;
    // M4_ARRAY_TABLE_DESC("limitRange", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Awb_Limit_Range_t limitRange;
    // M4_STRUCT_DESC("rgb2TcsPara", "normal_ui_style", M4_HIDE(1))
    CalibDbV2_Rgb2Tcs_t rgb2TcsPara;
    // M4_STRUCT_DESC("multiWindow", "normal_ui_style")
    CalibDbV2_Awb_Mul_Win_t multiWindow;
    // M4_STRUCT_LIST_DESC("extraWpRange", M4_SIZE(1,7), "normal_ui_style")
    CalibDbV2_ExtRange_t extraWpRange[7];
    // M4_STRUCT_LIST_DESC("lightSources", M4_SIZE(1,7), "normal_ui_style")
    CalibDbV2_Awb_Light_V20_t* lightSources;
    int lightSources_len;
} CalibDbV2_Wb_Awb_Para_V20_t;

typedef struct CalibDbV2_Awb_Lu_Wgt_En_Th_s {
    // M4_NUMBER_DESC("wpDiffWeiNoTh", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float wpDiffWeiNoTh;
    // M4_NUMBER_DESC("wpDiffWeiLvValueTh", "u32", M4_RANGE(0,255000), "0", M4_DIGIT(0))
    unsigned int wpDiffWeiLvValueTh;
} CalibDbV2_Awb_Lu_Wgt_En_Th_t;

typedef struct CalibDbV2_Awb_Lum_Wgt_Lv_Rto_s {
    // M4_NUMBER_DESC("ratioValue", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float ratioValue;
    // M4_ARRAY_DESC("weight", "f32", M4_SIZE(1,9), M4_RANGE(0,1), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float weight[9] ;
} CalibDbV2_Awb_Lum_Wgt_Lv_Rto_t;

typedef struct CalibDbV2_Awb_Luma_Weight_Lv_s {
    // M4_NUMBER_DESC("LvValue", "f32", M4_RANGE(0,255000), "0", M4_DIGIT(0))
    float LvValue;
    // M4_STRUCT_LIST_DESC("ratioSet", M4_SIZE(1,4), "normal_ui_style")
    CalibDbV2_Awb_Lum_Wgt_Lv_Rto_t* ratioSet;
    int ratioSet_len;
} CalibDbV2_Awb_Luma_Weight_Lv_t;

typedef struct CalibDbV2_Awb_Luma_Weight_s {
    //with differernt luma ,the different weight in WP sum
    // M4_BOOL_DESC("enable", "0");
    
# 695 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 695 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        enable;
    // M4_STRUCT_DESC("wpDiffWeiEnableTh", "normal_ui_style")
    CalibDbV2_Awb_Lu_Wgt_En_Th_t wpDiffWeiEnableTh;
    // M4_ARRAY_DESC("wpDiffwei_y", "u8", M4_SIZE(1,9), M4_RANGE(0,255), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char wpDiffwei_y[9];
    // M4_ARRAY_DESC("perfectBin", "u8", M4_SIZE(1,8), M4_RANGE(0,1), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char perfectBin[8];// true means the luma is appropriate
    // M4_STRUCT_LIST_DESC("wpDiffWeightLvSet", M4_SIZE(1,4), "normal_ui_style")
    CalibDbV2_Awb_Luma_Weight_Lv_t* wpDiffWeightLvSet;
    int wpDiffWeightLvSet_len;
} CalibDbV2_Awb_Luma_Weight_t;


typedef struct CalibDbV2_ExtR_Wei_V32_s {
    // M4_ARRAY_DESC("lumaValue", "f32", M4_SIZE(1,5), M4_RANGE(0,255000), "0", M4_DIGIT(1), M4_DYNAMIC(1))
    float* lumaValue;
    int lumaValue_len;
    // M4_ARRAY_DESC("weight", "f32", M4_SIZE(1,5), M4_RANGE(0,5), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* weight;
    int weight_len;
} CalibDbV2_ExtR_Wei_V32_t;

typedef struct CalibDbV2_Awb_Light_V21_s {
    // M4_STRING_DESC("name", M4_SIZE(1,1), M4_RANGE(0, 32), "default", M4_DYNAMIC(0))
    char* name;
    // M4_ENUM_DESC("doorType", "CalibDbV2_Awb_DoorType_t", "CALIB_AWB_DOOR_TYPE_AMBIGUITY")
    CalibDbV2_Awb_DoorType_t doorType;
    // M4_ARRAY_DESC("standardGainValue", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float standardGainValue[4];
    // M4_ARRAY_TABLE_DESC("uvRegion", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Uv_Range_Ill_t uvRegion;
    // M4_ARRAY_TABLE_DESC("xyRegion", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Tcs_Range_Ill2_t xyRegion;
    // M4_STRUCT_DESC("rtYuvRegion", "normal_ui_style")
    CalibDbV2_Yuv3D_2_Range_Ill_t rtYuvRegion;
    // M4_ARRAY_DESC("staWeight", "u8", M4_SIZE(1,16), M4_RANGE(0,100), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char staWeight[16];
    // M4_ARRAY_DESC("dayGainLvThSet", "u8", M4_SIZE(1,2), M4_RANGE(0,255000), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int dayGainLvThSet[2];
    // M4_ARRAY_DESC("defaultDayGainLow", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float defaultDayGainLow[4];//spatial gain
    // M4_ARRAY_DESC("defaultDayGainHigh", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float defaultDayGainHigh[4];
    // M4_NUMBER_DESC("xyType2Enable", "u8", M4_RANGE(0,1), "1", M4_DIGIT(0), M4_HIDE(1))
    unsigned char xyType2Enable;
    // M4_ARRAY_TABLE_DESC("weight", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_ExtR_Wei_V32_t weight;
} CalibDbV2_Awb_Light_V21_t;

typedef struct CalibDbV2_Wb_Awb_Para_V21_t {
    // M4_STRUCT_DESC("hdrPara", "normal_ui_style")
    CalibDbV2_Awb_Hdr_Fr_Ch_t hdrPara;//hdrFrameChoose;
    // M4_BOOL_DESC("lscBypassEnable", "0");
    
# 748 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 748 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       lscBypassEnable;
    // M4_BOOL_DESC("uvDetectionEnable", "0");
    
# 750 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 750 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       uvDetectionEnable;
    // M4_BOOL_DESC("xyDetectionEnable", "0");
    
# 752 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 752 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       xyDetectionEnable;
    // M4_BOOL_DESC("yuvDetectionEnable", "0");
    
# 754 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 754 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       yuvDetectionEnable;
    // M4_STRING_DESC("lsUsedForYuvDet", M4_SIZE(1,7), M4_RANGE(0, 16), "default", M4_DYNAMIC(1), M4_HIDE(1))
    char** lsUsedForYuvDet;
    int lsUsedForYuvDet_len;
    // M4_BOOL_DESC("blkStatisticsEnable", "0");
    
# 759 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 759 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       blkStatisticsEnable;
    // M4_ENUM_DESC("downScaleMode", "CalibDbV2_Awb_Down_Scale_Mode_t", "CALIB_AWB_DS_8X8")
    CalibDbV2_Awb_Down_Scale_Mode_t downScaleMode;
    // M4_ENUM_DESC("blkMeasureMode", "CalibDbV2_Awb_Blk_Stat_V21_t", "CALIB_AWB_BLK_STAT_MODE_WP_V201")
    CalibDbV2_Awb_Blk_Stat_V21_t blkMeasureMode;
    // M4_STRUCT_DESC("mainWindow", "normal_ui_style")
    CalibDbV2_StatWindow_t mainWindow;
    // M4_ARRAY_TABLE_DESC("limitRange", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Awb_Limit_Range_t limitRange;
    // M4_STRUCT_DESC("rgb2TcsPara", "normal_ui_style", M4_HIDE(1))
    CalibDbV2_Rgb2Tcs_t rgb2TcsPara;
    // M4_ARRAY_DESC("rgb2RotationYuvMat", "f32", M4_SIZE(4,4), M4_RANGE(-255,255), "0", M4_DIGIT(6), M4_DYNAMIC(0), M4_HIDE(1))
    float rgb2RotationYuvMat[16];
    //several winow in uv or xy domain
    // M4_STRUCT_LIST_DESC("extraWpRange", M4_SIZE(1,7), "normal_ui_style")
    CalibDbV2_ExtRange_t extraWpRange[7];
    // M4_STRUCT_DESC("wpDiffLumaWeight", "normal_ui_style")
    CalibDbV2_Awb_Luma_Weight_t wpDiffLumaWeight;
    // M4_BOOL_DESC("wpDiffBlkWeiEnable", "0");
    
# 778 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 778 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                  wpDiffBlkWeiEnable;
    // M4_ARRAY_DESC("wpDiffBlkWeight", "u16", M4_SIZE(15,15), M4_RANGE(0,63), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short wpDiffBlkWeight[225];
    // M4_STRUCT_LIST_DESC("lightSources", M4_SIZE(1,7), "normal_ui_style")
    CalibDbV2_Awb_Light_V21_t* lightSources;
    int lightSources_len;
} CalibDbV2_Wb_Awb_Para_V21_t;

typedef enum CalibDbV2_Wb_Mwb_Mode_e {
    CALIB_MWB_MODE_CCT = 1, /**< run manual white balance by cct*/
    CALIB_MWB_MODE_WBGAIN = 2, /**< run manual white balance by wbgain*/
    CALIB_MWB_MODE_SCENE = 3, /**< run manual white balance by scene selection*/
} CalibDbV2_Wb_Mwb_Mode_t;

typedef enum CalibDbV2_Wb_Mwb_Scene_e {
    CALIB_WB_SCENE_INCANDESCENT = 0,
    CALIB_WB_SCENE_FLUORESCENT,
    CALIB_WB_SCENE_WARM_FLUORESCENT,
    CALIB_WB_SCENE_DAYLIGHT,
    CALIB_WB_SCENE_CLOUDY_DAYLIGHT,
    CALIB_WB_SCENE_TWILIGHT,
    CALIB_WB_SCENE_SHADE
} CalibDbV2_Wb_Mwb_Scene_t;

typedef struct CalibDbV2_Awb_Cct_s {
    // M4_NUMBER_DESC("CCT", "f32", M4_RANGE(0,10000), "5000", M4_DIGIT(0))
    float CCT;
    // CXF CHECK
    // M4_NUMBER_DESC("CCRI", "f32", M4_RANGE(-2,2), "0", M4_DIGIT(3))
    float CCRI;
} CalibDbV2_Awb_Cct_t;
typedef struct CalibDbV2_Wb_Mwb_Cfg_Para_s {
    // M4_ARRAY_DESC("mwbGain", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1.0", M4_DIGIT(4), M4_DYNAMIC(0))
    float mwbGain[4];
    // M4_ENUM_DESC("scene", "CalibDbV2_Wb_Mwb_Scene_t", "CALIB_WB_SCENE_DAYLIGHT");
    CalibDbV2_Wb_Mwb_Scene_t scene;
    // M4_STRUCT_DESC("cct", "normal_ui_style")
    CalibDbV2_Awb_Cct_t cct;
} CalibDbV2_Wb_Mwb_Cfg_Para_t;

typedef struct CalibDbV2_Wb_Mwb_Para_s {
    // M4_ENUM_DESC("mode", "CalibDbV2_Wb_Mwb_Mode_t", "CALIB_MWB_MODE_WBGAIN");
    CalibDbV2_Wb_Mwb_Mode_t mode;
    // M4_STRUCT_DESC("cfg", "normal_ui_style")
    CalibDbV2_Wb_Mwb_Cfg_Para_t cfg;
} CalibDbV2_Wb_Mwb_Para_t;

typedef enum CalibDbV2_Wb_Op_Mode_e {
    CALIB_WB_MODE_MANUAL = 0, /**< run manual white balance */
    CALIB_WB_MODE_AUTO = 1, /**< run auto white balance */
} CalibDbV2_Wb_Op_Mode_t;

typedef struct CalibDbV2_Wb_Para_t {
    // M4_BOOL_DESC("byPass", "0");
    
# 832 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 832 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        byPass;
    // M4_ENUM_DESC("mode", "CalibDbV2_Wb_Op_Mode_t", "CALIB_WB_MODE_AUTO");
    CalibDbV2_Wb_Op_Mode_t mode;//replace awbEnable
} CalibDbV2_Wb_Para_t;

typedef struct CalibDbV2_Wb_Para_V20_s {
    // M4_STRUCT_DESC("control", "normal_ui_style")
    CalibDbV2_Wb_Para_t control;
    // M4_STRUCT_DESC("manualPara", "normal_ui_style")
    CalibDbV2_Wb_Mwb_Para_t manualPara;
    // M4_STRUCT_DESC("autoPara", "normal_ui_style")
    CalibDbV2_Wb_Awb_Para_V20_t autoPara;
    // M4_STRUCT_DESC("autoExtPara", "normal_ui_style")
    CalibDbV2_Wb_Awb_Ext_Com_Para_t autoExtPara;
} CalibDbV2_Wb_Para_V20_t;

typedef struct CalibDbV2_Wb_Para_V21_s {
    // M4_STRUCT_DESC("control", "normal_ui_style")
    CalibDbV2_Wb_Para_t control;
    // M4_STRUCT_DESC("manualPara", "normal_ui_style")
    CalibDbV2_Wb_Mwb_Para_t manualPara;
    // M4_STRUCT_DESC("autoPara", "normal_ui_style")
    CalibDbV2_Wb_Awb_Para_V21_t autoPara;
    // M4_STRUCT_DESC("autoExtPara", "normal_ui_style")
    CalibDbV2_Wb_Awb_Ext_Com_Para_t autoExtPara;
} CalibDbV2_Wb_Para_V21_t;

typedef enum CalibDbV2_Awb_Raw_Select_Mode_s {
    CALIB_AWB_INPUT_RAW_FIXED = 0,
    CALIB_AWB_INPUT_RAW_AUTO = 1,
    CALIB_AWB_INPUT_BAYERNR = 3,
    CALIB_AWB_INPUT_DRC = 4,
} CalibDbV2_Awb_Raw_Select_Mode_e;

typedef struct CalibDbV2_Awb_Raw_Select_s {
    // M4_ENUM_DESC("frameChooseMode", "CalibDbV2_Awb_Raw_Select_Mode_e", "CALIB_AWB_INPUT_BAYERNR")
    CalibDbV2_Awb_Raw_Select_Mode_e frameChooseMode;
    // M4_NUMBER_DESC("frameChoose", "u8", M4_RANGE(0,2), "1", M4_DIGIT(0))
    unsigned char frameChoose;
} CalibDbV2_Awb_Raw_Select_t;


typedef struct CalibDbV2_ExtRange_V32_s {
    // M4_ENUM_DESC("domain", "CalibDbV2_Awb_Ext_Range_Dom_t", "CALIB_AWB_EXTRA_RANGE_DOMAIN_UV")
    CalibDbV2_Awb_Ext_Range_Dom_t domain;/*0uv domain,1 xy domain*/
    // M4_ENUM_DESC("mode", "CalibDbV2_Awb_Ext_Range_Mode_t", "CALIB_AWB_EXCLUDE_WP_MODE")
    CalibDbV2_Awb_Ext_Range_Mode_t mode;
    // M4_ARRAY_DESC("region", "s32", M4_SIZE(1,4), M4_RANGE(-8192, 8191), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int region[4];
    // M4_ARRAY_TABLE_DESC("weightInculde", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_ExtR_Wei_V32_t weightInculde;
} CalibDbV2_ExtRange_V32_t;

typedef struct CalibDbV2_Awb_offset_data_s {
    // M4_ARRAY_DESC("ISO", "f32", M4_SIZE(1,100), M4_RANGE(0,10000000), "50",M4_DIGIT(4), M4_DYNAMIC(1))
    float* ISO;
    int ISO_len;
    // M4_ARRAY_DESC("R_Channel", "f32", M4_SIZE(1,100), M4_RANGE(0,4095), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* R_Channel;
    int R_Channel_len;
    // M4_ARRAY_DESC("Gr_Channel", "f32", M4_SIZE(1,100), M4_RANGE(0,4095), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* Gr_Channel;
    int Gr_Channel_len;
    // M4_ARRAY_DESC("Gb_Channel", "f32", M4_SIZE(1,100), M4_RANGE(0,4095), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* Gb_Channel;
    int Gb_Channel_len;
    // M4_ARRAY_DESC("B_Channel", "f32", M4_SIZE(1,100), M4_RANGE(0,4095), "0",M4_DIGIT(4), M4_DYNAMIC(1))
    float* B_Channel;
    int B_Channel_len;
} CalibDbV2_Awb_offset_data_t;

typedef struct CalibDbV2_Awb_Blc_s {
    // M4_BOOL_DESC("enable", "0");
    
# 905 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 905 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        enable;
    // M4_ARRAY_TABLE_DESC("offset", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Awb_offset_data_t offset;//r gr gb b
} CalibDbV2_Awb_Blc_t;

typedef struct CalibDbV2_Awb_Limit_Range_V32_s {
    // M4_ARRAY_DESC("lumaValue", "f32", M4_SIZE(1,5), M4_RANGE(0,255000), "0", M4_DIGIT(1), M4_DYNAMIC(1))
    float* lumaValue;
    int lumaValue_len;
    // M4_ARRAY_DESC("maxR", "f32", M4_SIZE(1,5), M4_RANGE(0,255), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float* maxR;
    int maxR_len;
    // M4_ARRAY_DESC("minR", "f32", M4_SIZE(1,5), M4_RANGE(0,255), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float * minR;
    int minR_len;
    // M4_ARRAY_DESC("maxG", "f32", M4_SIZE(1,5), M4_RANGE(0,255), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float * maxG;
    int maxG_len;
    // M4_ARRAY_DESC("minG", "f32", M4_SIZE(1,5), M4_RANGE(0,255), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float * minG;
    int minG_len;
    // M4_ARRAY_DESC("maxB", "f32", M4_SIZE(1,5), M4_RANGE(0,255), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float *maxB;
    int maxB_len;
    // M4_ARRAY_DESC("minB", "f32", M4_SIZE(1,5), M4_RANGE(0,255), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float * minB;
    int minB_len;
    // M4_ARRAY_DESC("maxY", "f32", M4_SIZE(1,5), M4_RANGE(0,255), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float * maxY;
    int maxY_len;
    // M4_ARRAY_DESC("minY", "f32", M4_SIZE(1,5), M4_RANGE(0,255), "0", M4_DIGIT(4), M4_DYNAMIC(1))
    float *minY;
    int minY_len;
} CalibDbV2_Awb_Limit_Range_V32_t;

typedef enum CalibDbV2_Wb_Awb_EarlAct_mdoe_e {
    CALIB_AWB_EARLACT_XYREG_AUTO = 0,
    CALIB_AWB_EARLACT_XYREG_FIXED,
} CalibDbV2_Wb_Awb_EarlAct_mdoe_t;

typedef struct CalibDbV2_Tcs_Range_Ill3_s {
    // M4_ARRAY_DESC("normal", "s32", M4_SIZE(1,4), M4_RANGE(-8192,8192), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int normal[4];
    // M4_ARRAY_DESC("big", "s32", M4_SIZE(1,4), M4_RANGE(-8192,8192), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int big[4];
} CalibDbV2_Tcs_Range_Ill3_t;

typedef struct CalibDbV2_Wb_Awb_EarlAct_s {
    // M4_BOOL_DESC("enable", "1");
    
# 954 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 954 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
        enable;
    // M4_ENUM_DESC("mode", "CalibDbV2_Wb_Awb_EarlAct_mdoe_t", "CALIB_AWB_EARLACT_XYREG_AUTO")
    CalibDbV2_Wb_Awb_EarlAct_mdoe_t mode;
    // M4_STRUCT_LIST_DESC("xyRegion", M4_SIZE(1,4), "normal_ui_style")
    CalibDbV2_Tcs_Range_Ill3_t xyRegion[4];
} CalibDbV2_Wb_Awb_EarlAct_t;

typedef struct CalibDbV2_Awb_Light_V32_s {
    // M4_STRING_DESC("name", M4_SIZE(1,1), M4_RANGE(0, 32), "default", M4_DYNAMIC(0))
    char* name;
    // M4_ENUM_DESC("doorType", "CalibDbV2_Awb_DoorType_t", "CALIB_AWB_DOOR_TYPE_AMBIGUITY")
    CalibDbV2_Awb_DoorType_t doorType;
    // M4_ARRAY_DESC("standardGainValue", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float standardGainValue[4];
    // M4_ARRAY_TABLE_DESC("uvRegion", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Uv_Range_Ill_t uvRegion;
    // M4_ARRAY_TABLE_DESC("xyRegion", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Tcs_Range_Ill2_t xyRegion;
    // M4_STRUCT_DESC("rtYuvRegion", "normal_ui_style")
    CalibDbV2_Yuv3D_2_Range_Ill_t rtYuvRegion;
    // M4_ARRAY_DESC("staWeight", "u8", M4_SIZE(1,16), M4_RANGE(0,100), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char staWeight[16];
    // M4_ARRAY_DESC("dayGainLvThSet", "u8", M4_SIZE(1,2), M4_RANGE(0,255000), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int dayGainLvThSet[2];
    // M4_ARRAY_DESC("defaultDayGainLow", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float defaultDayGainLow[4]; // spatial gain
    // M4_ARRAY_DESC("defaultDayGainHigh", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float defaultDayGainHigh[4];
    // M4_ARRAY_TABLE_DESC("weight", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_ExtR_Wei_V32_t weight;

} CalibDbV2_Awb_Light_V32_t;

typedef struct CalibDbV2_Wb_Awb_Para_V32_t {
    // M4_STRUCT_DESC("rawSelectPara", "normal_ui_style")
    CalibDbV2_Awb_Raw_Select_t rawSelectPara;//hdrFrameChoose;
    // M4_STRUCT_DESC("blc2ForAwb", "normal_ui_style")
    CalibDbV2_Awb_Blc_t blc2ForAwb;
    // M4_BOOL_DESC("lscBypass", "0");
    
# 993 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 993 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       lscBypass;
    // M4_BOOL_DESC("uvDetectionEnable", "0");
    
# 995 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 995 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       uvDetectionEnable;
    // M4_BOOL_DESC("xyDetectionEnable", "0");
    
# 997 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 997 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       xyDetectionEnable;
    // M4_BOOL_DESC("yuvDetectionEnable", "0");
    
# 999 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 999 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       yuvDetectionEnable;
    // M4_BOOL_DESC("blkStatisticsEnable", "0");
    
# 1001 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 1001 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                       blkStatisticsEnable;
    // M4_ENUM_DESC("downScaleMode", "CalibDbV2_Awb_Down_Scale_Mode_t", "CALIB_AWB_DS_8X8")
    CalibDbV2_Awb_Down_Scale_Mode_t downScaleMode;
    // M4_ENUM_DESC("blkMeasureMode", "CalibDbV2_Awb_Blk_Stat_V21_t", "CALIB_AWB_BLK_STAT_MODE_WP_V201")
    CalibDbV2_Awb_Blk_Stat_V21_t blkMeasureMode;
    // M4_STRUCT_DESC("mainWindow", "normal_ui_style")
    CalibDbV2_StatWindow_t mainWindow;
    // M4_ARRAY_TABLE_DESC("limitRange", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Awb_Limit_Range_V32_t limitRange;
    // M4_STRUCT_DESC("rgb2TcsPara", "normal_ui_style", M4_HIDE(1))
    CalibDbV2_Rgb2Tcs_t rgb2TcsPara;
    // M4_ARRAY_DESC("rgb2RotationYuvMat", "f32", M4_SIZE(4,4), M4_RANGE(-255,255), "0", M4_DIGIT(6), M4_DYNAMIC(0), M4_HIDE(1))
    float rgb2RotationYuvMat[16];
    //several winow in uv or xy domain
    // M4_STRUCT_LIST_DESC("extraWpRange", M4_SIZE(1,7), "normal_ui_style")
    CalibDbV2_ExtRange_V32_t extraWpRange[7];
    // M4_STRUCT_DESC("wpDiffLumaWeight", "normal_ui_style")
    CalibDbV2_Awb_Luma_Weight_t wpDiffLumaWeight;
    // M4_BOOL_DESC("wpDiffBlkWeiEnable", "0");
    
# 1020 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h" 3 4
   _Bool 
# 1020 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_head.h"
                  wpDiffBlkWeiEnable;




    // M4_ARRAY_DESC("wpDiffBlkWeight", "u16", M4_SIZE(15,15), M4_RANGE(0,63), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short wpDiffBlkWeight[225];

    // M4_STRUCT_LIST_DESC("lightSources", M4_SIZE(1,7), "normal_ui_style")
    CalibDbV2_Awb_Light_V32_t* lightSources;
    int lightSources_len;
    // M4_STRUCT_DESC("earlierAwbAct", "normal_ui_style")
    CalibDbV2_Wb_Awb_EarlAct_t earlierAwbAct;

} CalibDbV2_Wb_Awb_Para_V32_t;




typedef struct CalibDbV2_Wb_Para_V32_s {
    // M4_STRUCT_DESC("control", "normal_ui_style")
    CalibDbV2_Wb_Para_t control;
    // M4_STRUCT_DESC("manualPara", "normal_ui_style")
    CalibDbV2_Wb_Mwb_Para_t manualPara;
    // M4_STRUCT_DESC("autoPara", "normal_ui_style")
    CalibDbV2_Wb_Awb_Para_V32_t autoPara;
    // M4_STRUCT_DESC("autoExtPara", "normal_ui_style")
    CalibDbV2_Wb_Awb_Ext_Para_V32_t autoExtPara;
} CalibDbV2_Wb_Para_V32_t;


# 35 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_head_v2.h" 1
/*
 * bayernr_head_v1.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_head_v2.h" 2



////////////////////////bayernr V2//////////////////////////////////////
typedef struct CalibDbV2_Bayer2dnrV2_C_ISO_s {
    // M4_NUMBER_MARK_DESC("iso", "f32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index2")
    float iso;

    // M4_ARRAY_DESC("lumapoint", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[512,1024,1536,2048,3072,4096,5120,6144,7168,8192,9216,10240,11264,12288,13312,14336]", M4_DIGIT(0), M4_DYNAMIC(0))
    int lumapoint[16];

    // M4_ARRAY_DESC("sigma", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[256,256,256,256,256,256,256,256,256,256,256,256,256,256,256,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    int sigma[16];

} CalibDbV2_Bayer2dnrV2_C_ISO_t;

typedef struct CalibDbV2_Bayer2dnrV2_C_Set_s {
    // M4_STRING_MARK_DESC("SNR_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "LSNR",M4_DYNAMIC(0), "index1")
    char *SNR_Mode;
    // M4_STRING_DESC("Sensor_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "lcg", M4_DYNAMIC(0))
    char *Sensor_Mode;
    // M4_STRUCT_LIST_DESC("Calib_ISO", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_Bayer2dnrV2_C_ISO_t *Calib_ISO;
    int Calib_ISO_len;

} CalibDbV2_Bayer2dnrV2_C_Set_t;

typedef struct CalibDbV2_Bayer2dnrV2_Calib_s {
    // M4_STRUCT_LIST_DESC("Setting", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_Bayer2dnrV2_C_Set_t *Setting;
    int Setting_len;
} CalibDbV2_Bayer2dnrV2_Calib_t;

typedef struct CalibDbV2_Bayer2dnrV2_T_ISO_s {
    // M4_NUMBER_MARK_DESC("iso", "f32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index2")
    float iso;

    // M4_BOOL_DESC("gauss_guide", "1")
    
# 62 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_head_v2.h" 3 4
   _Bool 
# 62 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_head_v2.h"
        gauss_guide;

    // M4_NUMBER_DESC("filter_strength", "f32", M4_RANGE(0, 16), "0.5", M4_DIGIT(2))
    float filter_strength;

    // M4_NUMBER_DESC("edgesofts", "f32", M4_RANGE(0, 16.0), "1.0", M4_DIGIT(2))
    float edgesofts;

    // M4_NUMBER_DESC("ratio", "f32", M4_RANGE(0, 1.0), "0.2", M4_DIGIT(2))
    float ratio;

    // M4_NUMBER_DESC("weight", "f32", M4_RANGE(0, 1.0), "1.0", M4_DIGIT(2))
    float weight;

    // M4_NUMBER_DESC("pix_diff", "s32", M4_RANGE(0, 16383), "16383", M4_DIGIT(0))
    int pix_diff;

    // M4_NUMBER_DESC("diff_thld", "s32", M4_RANGE(0, 1024), "1024", M4_DIGIT(0))
    int diff_thld;

    // M4_NUMBER_DESC("hdr_dgain_scale_s", "f32", M4_RANGE(0, 128.0), "1.0", M4_DIGIT(2))
    float hdr_dgain_scale_s;

    // M4_NUMBER_DESC("hdr_dgain_scale_m", "f32", M4_RANGE(0, 128.0), "1.0", M4_DIGIT(2))
    float hdr_dgain_scale_m;
} CalibDbV2_Bayer2dnrV2_T_ISO_t;

typedef struct CalibDbV2_Bayer2dnrV2_T_Set_s {
    // M4_STRING_MARK_DESC("SNR_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "LSNR",M4_DYNAMIC(0), "index1")
    char *SNR_Mode;
    // M4_STRING_DESC("Sensor_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "lcg", M4_DYNAMIC(0))
    char *Sensor_Mode;
    // M4_STRUCT_LIST_DESC("Tuning_ISO", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_Bayer2dnrV2_T_ISO_t *Tuning_ISO;
    int Tuning_ISO_len;
} CalibDbV2_Bayer2dnrV2_T_Set_t;

typedef struct CalibDbV2_Bayer2dnrV2_Tuning_s {
    // M4_BOOL_DESC("enable", "1")
    
# 101 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_head_v2.h" 3 4
   _Bool 
# 101 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_head_v2.h"
        enable;
    // M4_BOOL_DESC("hdrdgain_ctrl_en", "1")
    
# 103 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_head_v2.h" 3 4
   _Bool 
# 103 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_head_v2.h"
        hdrdgain_ctrl_en;
    // M4_STRUCT_LIST_DESC("Setting", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_Bayer2dnrV2_T_Set_t *Setting;
    int Setting_len;
} CalibDbV2_Bayer2dnrV2_Tuning_t;



typedef struct CalibDbV2_Bayer2dnrV2_s {
    // M4_STRING_DESC("Version", M4_SIZE(1,1), M4_RANGE(0, 64), "V2", M4_DYNAMIC(0))
    char *Version;
    // M4_STRUCT_DESC("CalibPara", "normal_ui_style")
    CalibDbV2_Bayer2dnrV2_Calib_t CalibPara;
    // M4_STRUCT_DESC("Bayernr2D", "normal_ui_style")
    CalibDbV2_Bayer2dnrV2_Tuning_t TuningPara;
    // M4_STRUCT_DESC("Bayernr3D", "normal_ui_style")
} CalibDbV2_Bayer2dnrV2_t;


# 36 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayertnr_head_v2.h" 1
/*
 * bayernr_head_v1.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayertnr_head_v2.h" 2



////////////////////////bayernr V2//////////////////////////////////////
typedef struct CalibDbV2_BayerTnrV2_C_ISO_s {
    // M4_NUMBER_MARK_DESC("iso", "f32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index2")
    float iso;

    // M4_ARRAY_DESC("lumapoint", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[512,1024,1536,2048,3072,4096,5120,6144,7168,8192,9216,10240,11264,12288,13312,14336]", M4_DIGIT(0), M4_DYNAMIC(0))
    int lumapoint[16];

    // M4_ARRAY_DESC("sigma", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[256,256,256,256,256,256,256,256,256,256,256,256,256,256,256,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    int sigma[16];

    // M4_ARRAY_DESC("lumapoint2", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[512,1024,1536,2048,3072,4096,5120,6144,7168,8192,9216,10240,11264,12288,13312,14336]", M4_DIGIT(0), M4_DYNAMIC(0))
    int lumapoint2[16];

    // M4_ARRAY_DESC("lo_sigma", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[32,32,32,32,32,32,32,32,32,32,32,32,32,32,32,32]", M4_DIGIT(0), M4_DYNAMIC(0))
    int lo_sigma[16];

    // M4_ARRAY_DESC("hi_sigma", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[256,256,256,256,256,256,256,256,256,256,256,256,256,256,256,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    int hi_sigma[16];

} CalibDbV2_BayerTnrV2_C_ISO_t;

typedef struct CalibDbV2_BayerTnrV2_C_Set_s {
    // M4_STRING_MARK_DESC("SNR_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "LSNR",M4_DYNAMIC(0), "index1")
    char *SNR_Mode;
    // M4_STRING_DESC("Sensor_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "lcg", M4_DYNAMIC(0))
    char *Sensor_Mode;
    // M4_STRUCT_LIST_DESC("Calib_ISO", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_BayerTnrV2_C_ISO_t *Calib_ISO;
    int Calib_ISO_len;

} CalibDbV2_BayerTnrV2_C_Set_t;

typedef struct CalibDbV2_BayerTnrV2_Calib_s {
    // M4_STRUCT_LIST_DESC("Setting", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_BayerTnrV2_C_Set_t *Setting;
    int Setting_len;
} CalibDbV2_BayerTnrV2_Calib_t;


typedef struct CalibDbV2_BayerTnrV2_T_ISO_s {
    // M4_NUMBER_MARK_DESC("iso", "f32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index2")
    float iso;

    // M4_NUMBER_DESC("thumbds", "f32", M4_RANGE(0, 8), "8", M4_DIGIT(2))
    float thumbds;

    // M4_BOOL_DESC("lo_enable", "1")
    float lo_enable;

    // M4_BOOL_DESC("hi_enable", "1")
    float hi_enable;

    // M4_BOOL_DESC("lo_med_en", "1")
    float lo_med_en;
    // M4_BOOL_DESC("lo_gsbay_en", "1")
    float lo_gsbay_en;
    // M4_BOOL_DESC("lo_gslum_en", "1")
    float lo_gslum_en;
    // M4_BOOL_DESC("hi_med_en", "1")
    float hi_med_en;
    // M4_BOOL_DESC("hi_gslum_en", "1")
    float hi_gslum_en;

    // M4_NUMBER_DESC("hi_wgt_comp", "f32", M4_RANGE(0, 1), "0.16", M4_DIGIT(2))
    float hi_wgt_comp;

    // M4_NUMBER_DESC("clipwgt", "f32", M4_RANGE(0, 1), "0.03215", M4_DIGIT(5))
    float clipwgt;

    // M4_BOOL_DESC("global_pk_en", "0")
    float global_pk_en;
    // M4_NUMBER_DESC("global_pksq", "f32", M4_RANGE(0, 268435455), "1024", M4_DIGIT(0))
    float global_pksq;

    // M4_NUMBER_DESC("hidif_th", "f32", M4_RANGE(0, 65535), "32767", M4_DIGIT(0))
    float hidif_th;


    // M4_NUMBER_DESC("lo_filter_strength", "f32", M4_RANGE(0, 16), "1.0", M4_DIGIT(2))
    float lo_filter_strength;

    // M4_NUMBER_DESC("hi_filter_strength", "f32", M4_RANGE(0, 16), "1.0", M4_DIGIT(2))
    float hi_filter_strength;



    // M4_NUMBER_DESC("soft_threshold_ratio", "f32", M4_RANGE(0, 1.0), "0.0", M4_DIGIT(2))
    float soft_threshold_ratio;


} CalibDbV2_BayerTnrV2_T_ISO_t;

typedef struct CalibDbV2_BayerTnrV2_T_Set_s {
    // M4_STRING_MARK_DESC("SNR_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "LSNR",M4_DYNAMIC(0), "index1")
    char *SNR_Mode;
    // M4_STRING_DESC("Sensor_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "lcg", M4_DYNAMIC(0))
    char *Sensor_Mode;
    // M4_STRUCT_LIST_DESC("Tuning_ISO", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_BayerTnrV2_T_ISO_t *Tuning_ISO;
    int Tuning_ISO_len;
} CalibDbV2_BayerTnrV2_T_Set_t;

typedef struct CalibDbV2_BayerTnrV2_Tuning_s {
    // M4_BOOL_DESC("enable", "1")
    
# 132 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayertnr_head_v2.h" 3 4
   _Bool 
# 132 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayertnr_head_v2.h"
        enable;
    // M4_STRUCT_LIST_DESC("Setting", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_BayerTnrV2_T_Set_t *Setting;
    int Setting_len;
} CalibDbV2_BayerTnrV2_Tuning_t;


typedef struct CalibDbV2_BayerTnrV2_s {
    // M4_STRING_DESC("Version", M4_SIZE(1,1), M4_RANGE(0, 64), "V2", M4_DYNAMIC(0))
    char *Version;
    // M4_STRUCT_DESC("CalibPara", "normal_ui_style")
    CalibDbV2_BayerTnrV2_Calib_t CalibPara;
    // M4_STRUCT_DESC("Bayernr3D", "normal_ui_style")
    CalibDbV2_BayerTnrV2_Tuning_t TuningPara;
} CalibDbV2_BayerTnrV2_t;


# 37 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h" 1
# 17 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h"
typedef enum CalibDbV2_Cac_ClipGMode_e {
    RKAIQ_CAC_CLIP_G_MODE_NONE,
    RKAIQ_CAC_CLIP_G_MODE_MINIMAL,
    RKAIQ_CAC_CLIP_G_MODE_AVERAGE,
} CalibDbV2_Cac_ClipGMode_t;

// clang-format off
typedef struct CalibDbV2_Cac_V03_SettingByIso_s {
    // M4_NUMBER_MARK_DESC("iso", "u32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index1")
    uint32_t iso;
    // M4_BOOL_DESC("bypass", "0")
    
# 28 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h" 3 4
   _Bool 
# 28 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h"
        bypass;
    // M4_BOOL_DESC("AutoHighLightDetect", "0")
    
# 30 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h" 3 4
   _Bool 
# 30 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h"
        AutoHighLightDetect;
    // M4_NUMBER_DESC("AutoHighLightOffset", "u8", M4_RANGE(0,127), "0", M4_DIGIT(0), M4_HIDE(0))
    uint8_t AutoHighLightOffset;
    // M4_NUMBER_DESC("FixHighLightBase", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0), M4_HIDE(0))
    uint8_t FixHighLightBase;
    // M4_NUMBER_DESC("YCompensate", "f32", M4_RANGE(0, 1.00), "0.0", M4_DIGIT(2), M4_HIDE(0))
    float YCompensate;
    // M4_NUMBER_DESC("AutoStrengthU", "f32", M4_RANGE(0, 1.00), "0.0", M4_DIGIT(2), M4_HIDE(0))
    float AutoStrengthU;
    // M4_NUMBER_DESC("AutoStrengthV", "f32", M4_RANGE(0, 1.00), "0.0", M4_DIGIT(2), M4_HIDE(0))
    float AutoStrengthV;
    // M4_NUMBER_DESC("GrayStrengthU", "f32", M4_RANGE(0, 1.00), "0.0", M4_DIGIT(2), M4_HIDE(0))
    float GrayStrengthU;
    // M4_NUMBER_DESC("GrayStrengthV", "f32", M4_RANGE(0, 1.00), "0.0", M4_DIGIT(2), M4_HIDE(0))
    float GrayStrengthV;
} CalibV2_Cac_V03_SettingByIso_t;

typedef struct CalibDbV2_Cac_V10_SettingByIso_s {
    // M4_NUMBER_MARK_DESC("iso", "u32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index1")
    uint32_t iso;
    // M4_BOOL_DESC("bypass", "0")
    
# 51 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h" 3 4
   _Bool 
# 51 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h"
        bypass;
    // M4_NUMBER_DESC("global_strength", "f32", M4_RANGE(0, 16.00), "0.0", M4_DIGIT(4), M4_HIDE(0))
    float global_strength;
    // M4_ARRAY_DESC("strength_table", "f32", M4_SIZE(1,22), M4_RANGE(0.00, 16.00), "1.00", M4_DIGIT(4), M4_DYNAMIC(0))
    float strength_table[22];
} CalibV2_Cac_V10_SettingByIso_t;

typedef struct CalibDbV2_Cac_V11_SettingByIso_s {
    // M4_NUMBER_MARK_DESC("iso", "u32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index1")
    uint32_t iso;
    // M4_BOOL_DESC("bypass", "0")
    
# 62 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h" 3 4
   _Bool 
# 62 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h"
        bypass;
    // M4_NUMBER_DESC("global_strength", "f32", M4_RANGE(0, 16.00), "0.00", M4_DIGIT(4), M4_HIDE(0))
    float global_strength;
    // M4_ARRAY_DESC("strength_table", "f32", M4_SIZE(1,22), M4_RANGE(0.00, 16.00), "1.00", M4_DIGIT(4), M4_DYNAMIC(0))
    float strength_table[22];
    // M4_ENUM_DESC("clip_g_mode", "CalibDbV2_Cac_ClipGMode_t","RKAIQ_CAC_CLIP_G_MODE_NONE,")
    CalibDbV2_Cac_ClipGMode_t clip_g_mode;
    // M4_BOOL_DESC("neg_clip0_enable", "0")
    
# 70 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h" 3 4
   _Bool 
# 70 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h"
        neg_clip0_enable;
    // M4_BOOL_DESC("edge_detect_en", "0")
    
# 72 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h" 3 4
   _Bool 
# 72 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h"
        edge_detect_en;
    // M4_NUMBER_DESC("flat_thed_b", "f32", M4_RANGE(0,1.00), "0", M4_DIGIT(2),M4_HIDE(0))
    float flat_thed_b;
    // M4_NUMBER_DESC("flat_thed_r", "f32", M4_RANGE(0,1.00), "0", M4_DIGIT(2),M4_HIDE(0))
    float flat_thed_r;
    // M4_NUMBER_DESC("offset_b", "u32", M4_RANGE(0,4095), "0", M4_DIGIT(0),M4_HIDE(0))
    uint32_t offset_b;
    // M4_NUMBER_DESC("offset_r", "u32", M4_RANGE(0,4095), "0", M4_DIGIT(0),M4_HIDE(0))
    uint32_t offset_r;
    // M4_BOOL_DESC("expo_det_b_en", "0")
    
# 82 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h" 3 4
   _Bool 
# 82 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h"
        expo_det_b_en;
    // M4_BOOL_DESC("expo_det_r_en", "0")
    
# 84 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h" 3 4
   _Bool 
# 84 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h"
        expo_det_r_en;
    // M4_NUMBER_DESC("expo_thed_b", "u32", M4_RANGE(0,4095), "0", M4_DIGIT(0),M4_HIDE(0))
    uint32_t expo_thed_b;
    // M4_NUMBER_DESC("expo_thed_r", "u32", M4_RANGE(0,4095), "0", M4_DIGIT(0),M4_HIDE(0))
    uint32_t expo_thed_r;
    // M4_NUMBER_DESC("expo_adj_b", "u32", M4_RANGE(0,4095), "0", M4_DIGIT(0),M4_HIDE(0))
    uint32_t expo_adj_b;
    // M4_NUMBER_DESC("expo_adj_r", "u32", M4_RANGE(0,4095), "0", M4_DIGIT(0),M4_HIDE(0))
    uint32_t expo_adj_r;
} CalibV2_Cac_V11_SettingByIso_t;

typedef struct CalibDbV2_Cac_V03_TuningPara_s {
    // M4_STRUCT_LIST_DESC("SettingByIso", M4_SIZE(1,14), "normal_ui_style")
    CalibV2_Cac_V03_SettingByIso_t* SettingByIso;
    int SettingByIso_len;
} CalibDbV2_Cac_V03_TuningPara_t;

typedef struct CalibDbV2_Cac_V10_TuningPara_s {
    // M4_STRUCT_LIST_DESC("SettingByIso", M4_SIZE(1,14), "normal_ui_style")
    CalibV2_Cac_V10_SettingByIso_t* SettingByIso;
    int SettingByIso_len;
} CalibDbV2_Cac_V10_TuningPara_t;

typedef struct CalibDbV2_Cac_V11_TuningPara_s {
    // M4_STRUCT_LIST_DESC("SettingByIso", M4_SIZE(1,14), "normal_ui_style")
    CalibV2_Cac_V11_SettingByIso_t* SettingByIso;
    int SettingByIso_len;
} CalibDbV2_Cac_V11_TuningPara_t;

typedef struct CalibDbV2_Cac_SettingPara_s {
    // M4_BOOL_DESC("enable", "0")
    
# 115 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h" 3 4
   _Bool 
# 115 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h"
        enable;
    // M4_STRING_DESC("psf_path", M4_SIZE(1,1), M4_RANGE(0, 255), "/etc/iqfiles/cac_map.bin", M4_DYNAMIC(0))
    char psf_path[255];
    // M4_NUMBER_DESC("psf_shift_bits", "u8", M4_RANGE(0,10), "2", M4_DIGIT(0),M4_HIDE(0))
    uint8_t psf_shift_bits;
    // M4_BOOL_DESC("center_en", "0")
    uint8_t center_en;
    // M4_NUMBER_DESC("center_x", "u16", M4_RANGE(0,65535), "0", M4_DIGIT(0),M4_HIDE(0))
    uint16_t center_x;
    // M4_NUMBER_DESC("center_y", "u16", M4_RANGE(0,65535), "0", M4_DIGIT(0),M4_HIDE(0))
    uint16_t center_y;
} CalibDbV2_Cac_SettingPara_t;

typedef struct CalibDbV2_Cac_V03_SettingPara_s {
    // M4_BOOL_DESC("enable", "0")
    
# 130 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h" 3 4
   _Bool 
# 130 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cac_head.h"
        enable;
} CalibDbV2_Cac_V03_SettingPara_t;

typedef struct CalibDbV2_Cac_V03_s {
    // M4_STRUCT_DESC("SettingPara", "normal_ui_style")
    CalibDbV2_Cac_V03_SettingPara_t SettingPara;
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_Cac_V03_TuningPara_t TuningPara;
} CalibDbV2_Cac_V03_t;

typedef struct CalibDbV2_Cac_V10_s {
    // M4_STRUCT_DESC("SettingPara", "normal_ui_style")
    CalibDbV2_Cac_SettingPara_t SettingPara;
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_Cac_V10_TuningPara_t TuningPara;
} CalibDbV2_Cac_V10_t;

typedef struct CalibDbV2_Cac_V11_s {
    // M4_STRUCT_DESC("SettingPara", "normal_ui_style")
    CalibDbV2_Cac_SettingPara_t SettingPara;
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_Cac_V11_TuningPara_t TuningPara;
} CalibDbV2_Cac_V11_t;

// clang-format on
# 38 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h" 1
/*
 * ccm_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h" 2


# 34 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h"
/*****************************************************************************/
/**
 * @brief   Global ACCM calibration structure of isp2.0
 */
/*****************************************************************************/

typedef struct CalibDbV2_Ccm_Gain_Sat_Curve_s {
    // M4_ARRAY_DESC("gains", "f32", M4_SIZE(1,4), M4_RANGE(0,256), "[4,8,16,32]", M4_DIGIT(0), M4_DYNAMIC(0))
    float gains[4];
    // M4_ARRAY_DESC("sat", "f32", M4_SIZE(1,4), M4_RANGE(0,100), "[100,100,90,50]", M4_DIGIT(1), M4_DYNAMIC(0))
    float sat[4];
} CalibDbV2_Ccm_Gain_Sat_Curve_t;

typedef struct CalibDbV2_Ccm_Gain_Scale_s {
    // M4_ARRAY_DESC("gain", "f32", M4_SIZE(1,9), M4_RANGE(0,256), "[1,2,4,8,16,32,64,128,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    float gain[( 9 )];
    // M4_ARRAY_DESC("scale", "f32", M4_SIZE(1,9), M4_RANGE(0,1), "[1.00,0.80,0.80,0.90,1.00,1.00,1.00,1.00,1.00]", M4_DIGIT(2), M4_DYNAMIC(0))
    float scale[( 9 )];
} CalibDbV2_Ccm_Gain_Scale_t;

typedef struct CalibDbV2_Ccm_Matrix_Para_s {
    // M4_STRING_DESC("name", M4_SIZE(1,1), M4_RANGE(0, 25), "A_100",M4_DYNAMIC(0))
    char* name;
    // M4_STRING_DESC("illumination", M4_SIZE(1,1), M4_RANGE(0, 20), "A",M4_DYNAMIC(0))
    char* illumination;
    // M4_NUMBER_DESC("saturation", "f32", M4_RANGE(0.0, 100.0), "100.0", M4_DIGIT(1))
    float saturation;
    // M4_ARRAY_DESC("ccMatrix", "f32", M4_SIZE(3,3), M4_RANGE(-8,7.992), "[1.0000,0.0000,0.0000,0.0000,1.0000,0.0000,0.0000,0.0000,1.0000]", M4_DIGIT(4), M4_DYNAMIC(0))
    float ccMatrix[9];
    // M4_ARRAY_DESC("ccOffsets", "f32", M4_SIZE(1,3), M4_RANGE(-4095,4095), "[0.0,0.0,0.0]", M4_DIGIT(1), M4_DYNAMIC(0))
    float ccOffsets[3];
} CalibDbV2_Ccm_Matrix_Para_t;

typedef struct CalibDbV2_Ccm_Accm_Cof_Para_s {
    // M4_STRING_DESC("name", M4_SIZE(1,1), M4_RANGE(0, 20), "A",M4_DYNAMIC(0))
    char* name;
    // M4_ARRAY_DESC("awbGain", "f32", M4_SIZE(1,2), M4_RANGE(0,5), "[1.0000,1.0000]", M4_DIGIT(4), M4_DYNAMIC(0))
    float awbGain[2];
    // M4_NUMBER_DESC("minDist", "f32", M4_RANGE(0.0, 4), "0", M4_DIGIT(4))
    float minDist;
    // M4_STRING_DESC("matrixUsed", M4_SIZE(1,2), M4_RANGE(0, 25), "A_100",M4_DYNAMIC(1))
    char** matrixUsed;
    int matrixUsed_len;
    // M4_ARRAY_TABLE_DESC("gain sat curve", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Ccm_Gain_Sat_Curve_t gain_sat_curve;
} CalibDbV2_Ccm_Accm_Cof_Para_t;

typedef struct CalibDbV2_Ccm_Luma_Ccm_s {
    // M4_ARRAY_DESC("RGB2Y para", "f32", M4_SIZE(1,3), M4_RANGE(0,128), "[38 75 15]", M4_DIGIT(0), M4_DYNAMIC(0))
    float rgb2y_para[3];
    // M4_NUMBER_DESC("bound pos bit", "f32", M4_RANGE(4, 10), "8", M4_DIGIT(0))
    float low_bound_pos_bit; // low & high y alpha adjust
    // M4_ARRAY_DESC("y alpha curve", "f32", M4_SIZE(1,17), M4_RANGE(0,1024), "[0,64,128,192,256,320,384,448,512,576,640,704,768,832,896,960,1024]", M4_DIGIT(0), M4_DYNAMIC(0))
    float y_alpha_curve[17];
    // M4_ARRAY_TABLE_DESC("gain alphaScale curve", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Ccm_Gain_Scale_t gain_alphaScale_curve;
} CalibDbV2_Ccm_Luma_Ccm_t;

typedef struct CalibDbV2_Ccm_Alp_Sym_Para_s {
    // M4_BOOL_DESC("high Y adjust enable", "1")
    
# 94 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h" 3 4
   _Bool 
# 94 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h"
        highy_adj_en;
    // M4_NUMBER_DESC("bound pos bit", "f32", M4_RANGE(4, 10), "10", M4_DIGIT(0))
    float bound_pos_bit; // y alpha adjust
    // M4_ARRAY_DESC("y alpha curve", "f32", M4_SIZE(1,17), M4_RANGE(0,1024), "1024", M4_DIGIT(0), M4_DYNAMIC(0))
    float y_alpha_curve[17];
} CalibDbV2_Ccm_Alp_Sym_Para_t;

typedef struct CalibDbV2_Ccm_Alp_Asym_Para_s {
    // M4_NUMBER_DESC("left bound pos bit", "f32", M4_RANGE(3, 11), "10", M4_DIGIT(0))
    float bound_pos_bit; // low y alpha adjust
    // M4_NUMBER_DESC("right bound pos bit", "f32", M4_RANGE(3, 11), "10", M4_DIGIT(0))
    float right_pos_bit; // high y alpha adjust
    // M4_ARRAY_DESC("left y alpha curve", "f32", M4_SIZE(1,9), M4_RANGE(0,1024), "1024", M4_DIGIT(0), M4_DYNAMIC(0))
    float y_alpha_left_curve[9];
    // M4_ARRAY_DESC("right y alpha curve", "f32", M4_SIZE(1,9), M4_RANGE(0,1024), "1024", M4_DIGIT(0), M4_DYNAMIC(0))
    float y_alpha_right_curve[9];
} CalibDbV2_Ccm_Alp_Asym_Para_t;

typedef struct CalibDbV2_Ccm_Luma_Ccm_V2_s {
    // M4_ARRAY_DESC("RGB2Y para", "f32", M4_SIZE(1,3), M4_RANGE(0,128), "[38 75 15]", M4_DIGIT(0), M4_DYNAMIC(0))
    float rgb2y_para[3];
    // M4_BOOL_DESC("asym enable", "0")
    
# 116 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h" 3 4
   _Bool 
# 116 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h"
        asym_enable;
    // M4_STRUCT_DESC("y alp sym config", "normal_ui_style")
    CalibDbV2_Ccm_Alp_Sym_Para_t y_alp_sym;
    // M4_STRUCT_DESC("y alp asym config", "normal_ui_style")
    CalibDbV2_Ccm_Alp_Asym_Para_t y_alp_asym;
    // M4_ARRAY_TABLE_DESC("gain alphaScale curve", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Ccm_Gain_Scale_t gain_alphaScale_curve;
} CalibDbV2_Ccm_Luma_Ccm_V2_t;

typedef struct CalibDbV2_Ccm_illu_est_Para_s {
    // M4_BOOL_DESC("interp enable", "0")
    
# 127 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h" 3 4
   _Bool 
# 127 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h"
        interp_enable;
    // M4_STRING_DESC("default illu", M4_SIZE(1,1), M4_RANGE(0, 20), "D65",M4_DYNAMIC(0))
    char* default_illu;
    // M4_ARRAY_DESC("weightRB", "f32", M4_SIZE(1,2), M4_RANGE(0,3), "[1,1]", M4_DIGIT(4), M4_DYNAMIC(0))
    float weightRB[2];
    // M4_NUMBER_DESC("prob limit", "f32", M4_RANGE(0.0, 1), "0.2", M4_DIGIT(6))
    float prob_limit;
    // M4_NUMBER_DESC("frame num", "u8", M4_RANGE(1, 128), "8", M4_DIGIT(0))
    int frame_no;
} CalibDbV2_Ccm_illu_est_Para_t;

typedef struct CalibDbV2_Ccm_Tuning_Para_s {
    // M4_BOOL_DESC("damp enable", "0")
    
# 140 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h" 3 4
   _Bool 
# 140 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h"
        damp_enable;
    // M4_STRUCT_DESC("illuminant estimation", "normal_ui_style")
    CalibDbV2_Ccm_illu_est_Para_t illu_estim;
    // M4_STRUCT_LIST_DESC("aCcmCof", M4_SIZE_DYNAMIC, "normal_ui_style")
    CalibDbV2_Ccm_Accm_Cof_Para_t* aCcmCof;
    int aCcmCof_len;
    // M4_STRUCT_LIST_DESC("matrixAll",  M4_SIZE_DYNAMIC, "normal_ui_style")
    CalibDbV2_Ccm_Matrix_Para_t* matrixAll;
    int matrixAll_len;
} CalibDbV2_Ccm_Tuning_Para_t;

typedef struct CalibDbV2_Ccm_Manual_Para_s {
    // M4_ARRAY_DESC("ccMatrix", "f32", M4_SIZE(3,3), M4_RANGE(-8,7.992), "[1.0000,0.0000,0.0000,0.0000,1.0000,0.0000,0.0000,0.0000,1.0000]", M4_DIGIT(4), M4_DYNAMIC(0))
    float ccMatrix[9];
    // M4_ARRAY_DESC("ccOffsets", "f32", M4_SIZE(1,3), M4_RANGE(-4095,4095), "[0.0,0.0,0.0]", M4_DIGIT(1), M4_DYNAMIC(0))
    float ccOffsets[3];
} CalibDbV2_Ccm_Manual_Para_t;

typedef struct CalibDbV2_Ccm_Control_Para_s {
    // M4_BOOL_DESC("enable", "0")
    
# 160 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h" 3 4
   _Bool 
# 160 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_head.h"
        enable;
    // M4_NUMBER_DESC("wbgain tolerance", "f32", M4_RANGE(0.0, 1), "0.1", M4_DIGIT(4))
    float wbgain_tolerance;
    // M4_NUMBER_DESC("gain tolerance", "f32", M4_RANGE(0.0, 1), "0.2", M4_DIGIT(4))
    float gain_tolerance;
} CalibDbV2_Ccm_Control_Para_t;

typedef struct CalibDbV2_Ccm_Enh_para_s {
    // M4_ARRAY_DESC("gains", "f32", M4_SIZE(1,9), M4_RANGE(0,256), "1", M4_DIGIT(0), M4_DYNAMIC(0))
    float gains[9];
    // M4_ARRAY_DESC("enable", "u8", M4_SIZE(1,9),  M4_RANGE(0, 1), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short enh_adj_en[9];
    // M4_ARRAY_DESC("Enhance ratio max", "f32", M4_SIZE(1,9), M4_RANGE(0, 8), "0", M4_DIGIT(1), M4_DYNAMIC(0))
    float enh_rat_max[9];
} CalibDbV2_Ccm_Enh_para_t;

typedef struct CalibDbV2_Ccm_Enhance_Para_s {
    // M4_ARRAY_TABLE_DESC("Enhance ctrl", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Ccm_Enh_para_t enh_ctl;
    // M4_ARRAY_DESC("Enhance RGB2Y para", "u8", M4_SIZE(1,3), M4_RANGE(0,128), "[38 75 15]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char enh_rgb2y_para[3];
} CalibDbV2_Ccm_Enhance_Para_t;

typedef struct CalibDbV2_Ccm_Para_V2_s {
    // M4_STRUCT_DESC("control", "normal_ui_style")
    CalibDbV2_Ccm_Control_Para_t control;
    // M4_STRUCT_DESC("lumaCCM", "normal_ui_style")
    CalibDbV2_Ccm_Luma_Ccm_t lumaCCM;
    // M4_STRUCT_DESC("autoCCM", "normal_ui_style")
    CalibDbV2_Ccm_Tuning_Para_t TuningPara;
} CalibDbV2_Ccm_Para_V2_t;

typedef struct CalibDbV2_Ccm_Para_V32_s {
    // M4_STRUCT_DESC("control", "normal_ui_style")
    CalibDbV2_Ccm_Control_Para_t control;
    // M4_STRUCT_DESC("lumaCCM", "normal_ui_style")
    CalibDbV2_Ccm_Luma_Ccm_V2_t lumaCCM;
    // M4_STRUCT_DESC("enhanceCCM", "normal_ui_style")
    CalibDbV2_Ccm_Enhance_Para_t enhCCM;
    // M4_STRUCT_DESC("autoCCM", "normal_ui_style")
    CalibDbV2_Ccm_Tuning_Para_t TuningPara;
} CalibDbV2_Ccm_Para_V32_t;


# 39 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cgc_head.h" 1
/*
 * cgc_head.h
 *
 *  Copyright (c) 2022 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cgc_head.h" 2



typedef struct __cgc_param {
    // M4_ENUM_DESC("op_mode", "RKAiqOPMode_t", "RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t op_mode;
    // M4_BOOL_DESC("ratio_en", "0")
    
# 31 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cgc_head.h" 3 4
   _Bool 
# 31 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cgc_head.h"
        cgc_ratio_en;
    // M4_BOOL_DESC("yuv_limit", "0")
    
# 33 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cgc_head.h" 3 4
   _Bool 
# 33 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cgc_head.h"
        cgc_yuv_limit;
} Cgc_Param_t;

typedef struct __cgc {
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    Cgc_Param_t TuningPara;
} CalibDbV2_cgc_t;


# 40 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cnr_head_v2.h" 1
/*
 * uvnr_head_v1.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cnr_head_v2.h" 2



///////////////////////////uvnr//////////////////////////////////////
typedef struct CalibDbV2_CNRV2_T_Set_ISO_s {
    // M4_NUMBER_MARK_DESC("iso", "f32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index2")
    float iso;

    // M4_BOOL_DESC("hf_bypass", "0")
    float hf_bypass;
    // M4_BOOL_DESC("lf_bypass", "0")
    float lf_bypass;

    // M4_NUMBER_DESC("global_gain", "f32", M4_RANGE(0, 64.0), "1.0", M4_DIGIT(2), M4_HIDE(0))
    float global_gain;
    // M4_NUMBER_DESC("global_gain_alpha", "f32", M4_RANGE(0, 1.0), "0.0", M4_DIGIT(2), M4_HIDE(0))
    float global_gain_alpha;
    // M4_NUMBER_DESC("local_gain_scale", "f32", M4_RANGE(0, 128.0), "1.0", M4_DIGIT(2), M4_HIDE(0))
    float local_gain_scale;

    // M4_ARRAY_DESC("gain_adj_strength_ratio", "f32", M4_SIZE(1,13), M4_RANGE(0,255), "1.0", M4_DIGIT(2), M4_DYNAMIC(0))
    float gain_adj_strength_ratio[13];

    // M4_NUMBER_DESC("color_sat_adj", "f32", M4_RANGE(1, 255.0), "40.0", M4_DIGIT(2))
    float color_sat_adj;
    // M4_NUMBER_DESC("color_sat_adj_alpha", "f32", M4_RANGE(0.0, 1.0), "0.8", M4_DIGIT(2))
    float color_sat_adj_alpha;

    // M4_NUMBER_DESC("hf_spikes_reducion_strength", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float hf_spikes_reducion_strength;
    // M4_NUMBER_DESC("hf_denoise_strength", "f32", M4_RANGE(1, 1023.0), "10", M4_DIGIT(2))
    float hf_denoise_strength;
    // M4_NUMBER_DESC("hf_color_sat", "f32", M4_RANGE(0.0, 8.0), "1.5", M4_DIGIT(2))
    float hf_color_sat;
    // M4_NUMBER_DESC("hf_denoise_alpha", "f32", M4_RANGE(0.0, 1.0), "0.0", M4_DIGIT(2))
    float hf_denoise_alpha;
    // M4_NUMBER_DESC("hf_bf_wgt_clip", "u32", M4_RANGE(0, 255), "0", M4_DIGIT(0), M4_HIDE(0))
    int hf_bf_wgt_clip;

    // M4_NUMBER_DESC("thumb_spikes_reducion_strength", "f32", M4_RANGE(0.0, 1.0), "0.2", M4_DIGIT(2))
    float thumb_spikes_reducion_strength;
    // M4_NUMBER_DESC("thumb_denoise_strength", "f32", M4_RANGE(1, 1023), "4.0", M4_DIGIT(2))
    float thumb_denoise_strength;
    // M4_NUMBER_DESC("thumb_color_sat", "f32", M4_RANGE(0.0, 8.0), "4.0", M4_DIGIT(2))
    float thumb_color_sat;


    // M4_NUMBER_DESC("lf_denoise_strength", "f32", M4_RANGE(1, 1023.0), "4.0", M4_DIGIT(2))
    float lf_denoise_strength;
    // M4_NUMBER_DESC("lf_color_sat", "f32", M4_RANGE(0.0, 8.0), "2.0", M4_DIGIT(2))
    float lf_color_sat;
    // M4_NUMBER_DESC("lf_denoise_alpha", "f32", M4_RANGE(0.0, 1.0), "1.0", M4_DIGIT(2))
    float lf_denoise_alpha;

} CalibDbV2_CNRV2_T_Set_ISO_t;

typedef struct CalibDbV2_CNRV2_T_Set_s {
    // M4_STRING_MARK_DESC("SNR_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "LSNR",M4_DYNAMIC(0), "index1")
    char *SNR_Mode;
    // M4_STRING_DESC("Sensor_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "lcg", M4_DYNAMIC(0))
    char *Sensor_Mode;
    // M4_STRUCT_LIST_DESC("Tuning_ISO", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_CNRV2_T_Set_ISO_t *Tuning_ISO;
    int Tuning_ISO_len;

} CalibDbV2_CNRV2_T_Set_t;

typedef struct CalibDbV2_CNRV2_T_Kernel_s {
    // M4_ARRAY_DESC("kernel_5x5", "f32", M4_SIZE(1,5), M4_RANGE(0,1), "[1.0000,0.8825,0.7788,0.6065,0.3679]", M4_DIGIT(6), M4_DYNAMIC(0))
    float kernel_5x5[5];
} CalibDbV2_CNRV2_T_Kernel_t;


typedef struct CalibDbV2_CNRV2_Tuning_s {
    // M4_BOOL_DESC("enable", "1")
    int enable;
    // M4_STRUCT_DESC("Kernel_Coeff", "normal_ui_style")
    CalibDbV2_CNRV2_T_Kernel_t Kernel_Coeff;
    // M4_STRUCT_LIST_DESC("Setting", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_CNRV2_T_Set_t *Setting;
    int Setting_len;
} CalibDbV2_CNRV2_Tuning_t;


typedef struct CalibDbV2_CNRV2_s {
    // M4_STRING_DESC("Version", M4_SIZE(1,1), M4_RANGE(0, 64), "V1", M4_DYNAMIC(0))
    char *Version;
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_CNRV2_Tuning_t TuningPara;
} CalibDbV2_CNRV2_t;


# 41 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cproc_head.h" 1
/*
 * cproc_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cproc_head.h" 2



// #define M4_BOOL_DESC(ALIAS, DEFAULT, HIDE)

// #define M4_ARRAY_DESC(ALIAS, TYPE, SIZE, RANGE, DEFAULT,DIGIT,DYNAMIC, HIDE)

// #define M4_NUMBER_DESC(ALIAS, TYPE, RANGE, DEFAULT,DIGIT, HIDE)

typedef struct __cproc_param {
    // M4_BOOL_DESC("enable", "1", 0)
    
# 35 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cproc_head.h" 3 4
   _Bool 
# 35 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cproc_head.h"
        enable;
    // M4_NUMBER_DESC("brightness", "u8", M4_RANGE(0,255), "128", M4_DIGIT(0), 0)
    unsigned char brightness;
    // M4_NUMBER_DESC("contrast", "u8", M4_RANGE(0,255), "128", M4_DIGIT(0), 0)
    unsigned char contrast;
    // M4_NUMBER_DESC("saturation", "u8", M4_RANGE(0,255), "128", M4_DIGIT(0), 0)
    unsigned char saturation;
    // M4_NUMBER_DESC("hue", "u8", M4_RANGE(0,255), "128", M4_DIGIT(0), 0)
    unsigned char hue;
} Cproc_Param_t;

typedef struct __cproc {
    // M4_STRUCT_DESC("CprocTuningPara", "normal_ui_style")
    Cproc_Param_t param;
} CalibDbV2_Cproc_t;


# 42 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cpsl_head.h" 1
/*
 * cpsl_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cpsl_head.h" 2



typedef enum Cpsl_LightSource_e {
  INVALID = -1,
  LED = 1,
  IR = 2,
  MIX = 3, /*< led and ir mixture */
  MAX
} Cpsl_LightSource_t;

typedef struct CalibDbV2_Cpsl_Param_s {
  // M4_BOOL_DESC("enable", "0")
  
# 37 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cpsl_head.h" 3 4
 _Bool 
# 37 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cpsl_head.h"
      enable;
  // M4_ENUM_DESC("mode", "RKAiqOPMode_t", "RK_AIQ_OP_MODE_AUTO")
  RKAiqOPMode_t mode;
  // M4_BOOL_DESC("force_gray", "0")
  
# 41 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cpsl_head.h" 3 4
 _Bool 
# 41 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cpsl_head.h"
      force_gray;
  // M4_ENUM_DESC("light_src", "rk_aiq_cpsls_t", "LED")
  Cpsl_LightSource_t light_src;
  // M4_NUMBER_DESC("auto_adjust_sens", "f32", M4_RANGE(0.0,100.0), "50.0", M4_DIGIT(0))
  float auto_adjust_sens;
  // M4_NUMBER_DESC("auto_on2off_th", u32, M4_RANGE(0,65535), 3000, 0)
  uint32_t auto_on2off_th;
  // M4_NUMBER_DESC("auto_off2on_th", u32, M4_RANGE(0,65535), 100, 0)
  uint32_t auto_off2on_th;
  // M4_NUMBER_DESC("auto_sw_interval", u32, M4_RANGE(0,255), 60, 0)
  uint32_t auto_sw_interval;
  // M4_BOOL_DESC("manual_on", "0")
  
# 53 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cpsl_head.h" 3 4
 _Bool 
# 53 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cpsl_head.h"
      manual_on;
  // M4_NUMBER_DESC("manual_strength", "f32", M4_RANGE(0.0,100.0), "100.0", M4_DIGIT(2))
  float manual_strength;

} CalibDbV2_Cpsl_Param_t;

typedef struct CalibDbV2_Cpsl_s {
    // M4_STRUCT_DESC("param", "normal_ui_style")
    CalibDbV2_Cpsl_Param_t param;
} CalibDbV2_Cpsl_t;


# 43 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/csm_head.h" 1
/*
 * csm_head.h
 *
 *  Copyright (c) 2022 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/csm_head.h" 2





typedef struct __csm_param {
    // M4_ENUM_DESC("op_mode", "RKAiqOPMode_t", "RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t op_mode;
    // M4_BOOL_DESC("full_range", "1", M4_HIDE(0), "1")
    
# 33 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/csm_head.h" 3 4
   _Bool 
# 33 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/csm_head.h"
        full_range;
    // M4_NUMBER_DESC("y_offset", "u8", M4_RANGE(0,63), "0", M4_DIGIT(0))
    uint8_t y_offset;
    // M4_NUMBER_DESC("c_offset", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    uint8_t c_offset;
    // M4_ARRAY_DESC("coeff", "f32", M4_SIZE(3,3), M4_RANGE(-2, 1.992), "0", M4_DIGIT(4), M4_DYNAMIC(0))
    float coeff[9];
} Csm_Param_t;

typedef struct __csm {
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    Csm_Param_t TuningPara;
} CalibDbV2_csm_t;


# 44 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h" 1
/*
 * debayer_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h" 2





typedef struct __debayer_array {
    // M4_ARRAY_DESC("debayer_filter1", "u32", M4_SIZE(1,9),  M4_RANGE(08, 65536), "[50,100,200,400,800,1600,3200,6400,12800]", M4_DIGIT(0), M4_DYNAMIC(0), 0)
    int ISO[9];
    // M4_ARRAY_DESC("sharp_strength", "u8", M4_SIZE(1,9),  M4_RANGE(0, 255), "[4,4,4,4,4,4,4,4,4]", M4_DIGIT(0), M4_DYNAMIC(0), 0)
    unsigned char sharp_strength[9];
    // M4_ARRAY_DESC("debayer_hf_offset", "u16", M4_SIZE(1,9),  M4_RANGE(0, 255), "[1,1,1,1,1,1,1,1,1]", M4_DIGIT(0), M4_DYNAMIC(0), 0)
    unsigned short debayer_hf_offset[9];
} Debayer_Array_t;

typedef struct __Debayer_Param {
    // M4_BOOL_DESC("debayer_en", "1", 0, M4_HIDE(1))
    
# 40 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h" 3 4
   _Bool 
# 40 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h"
        debayer_en;
    // M4_ARRAY_DESC("debayer_filter1", "s8", M4_SIZE(1,5),  M4_RANGE(-128, 128), "[2,-6,0,6,-2]", M4_DIGIT(0), M4_DYNAMIC(0), 0)
    int debayer_filter1[5];
    // M4_ARRAY_DESC("debayer_filter2", "s8", M4_SIZE(1,5),  M4_RANGE(-128, 128), "[2,-4,4,-4,2]", M4_DIGIT(0), M4_DYNAMIC(0), 0)
    int debayer_filter2[5];
    // M4_NUMBER_DESC("debayer_gain_offset", "u8", M4_RANGE(0,128), "4", M4_DIGIT(0), 0)
    unsigned char debayer_gain_offset;
    // M4_NUMBER_DESC("debayer_offset", "u8", M4_RANGE(0,128), "1", M4_DIGIT(0), 0)
    unsigned char debayer_offset;
    // M4_BOOL_DESC("debayer_clip_en", "1", 0)
    
# 50 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h" 3 4
   _Bool 
# 50 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h"
        debayer_clip_en;
    // M4_BOOL_DESC("debayer_filter_g_en", "1", 0)
    
# 52 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h" 3 4
   _Bool 
# 52 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h"
        debayer_filter_g_en;
    // M4_BOOL_DESC("debayer_filter_c_en", "1", 0)
    
# 54 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h" 3 4
   _Bool 
# 54 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h"
        debayer_filter_c_en;
    // M4_NUMBER_DESC("debayer_thed0", "u8", M4_RANGE(0,128), "3", M4_DIGIT(0), 0)
    unsigned char debayer_thed0;
    // M4_NUMBER_DESC("debayer_thed1", "u8", M4_RANGE(0,128), "6", M4_DIGIT(0), 0)
    unsigned char debayer_thed1;
    // M4_NUMBER_DESC("debayer_dist_scale", "u8", M4_RANGE(0,128), "8", M4_DIGIT(0), 0)
    unsigned char debayer_dist_scale;
    // M4_NUMBER_DESC("debayer_cnr_strength", "u8", M4_RANGE(0,128), "5", M4_DIGIT(0), 0)
    unsigned char debayer_cnr_strength;
    // M4_NUMBER_DESC("debayer_shift_num", "u8", M4_RANGE(0,128), "2", M4_DIGIT(0), 0)
    unsigned char debayer_shift_num;
    // M4_ARRAY_TABLE_DESC("ISO_Params", "array_table_ui", "default")
    Debayer_Array_t array;
} Debayer_Param_t;

typedef struct __debayer {
    // M4_STRUCT_DESC("DebayerTuningPara", "normal_ui_style")
    Debayer_Param_t param;
} CalibDbV2_Debayer_t;

// TODO: add debayer v2 params

typedef struct CalibDbV2_Debayer_GInterp_s {

    // M4_ARRAY_DESC("iso", "f32", M4_SIZE(1,13), M4_RANGE(50, 204800), "[50, 100, 200, 400, 800, 1600, 3200, 6400, 12800, 25600, 51200, 102400, 204800]", M4_DIGIT(1), M4_DYNAMIC(0))
    float iso[13];

    // M4_ARRAY_DESC("debayer_clip_en", "u8", M4_SIZE(1,13),M4_RANGE(0, 1),"0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char debayer_clip_en[13];

    // M4_ARRAY_DESC("debayer_gain_offset", "u16", M4_SIZE(1,13),M4_RANGE(0,4095), "[1024, 1024,1024, 2047, 4095, 4095, 4095, 4095, 4095, 4095, 4095, 4095, 4095]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short debayer_gain_offset[13];

    // M4_ARRAY_DESC("debayer_max_ratio", "u8", M4_SIZE(1,13),M4_RANGE(0,63), "[4, 4, 4, 4, 3, 2, 1, 1, 1, 1, 1, 1, 1]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char debayer_max_ratio[13];

} CalibDbV2_Debayer_GInterp_t;

typedef struct CalibDbV2_Debayer_GDirectWgt_s {

    // M4_ARRAY_DESC("iso", "f32", M4_SIZE(1,13), M4_RANGE(50, 204800), "[50, 100, 200, 400, 800, 1600, 3200, 6400, 12800, 25600, 51200, 102400, 204800]", M4_DIGIT(1), M4_DYNAMIC(0))
    float iso[13];

    // M4_ARRAY_DESC("debayer_hf_offset", "u16",M4_SIZE(1,13), M4_RANGE(0, 65535), "[4096, 4096, 8192, 16384, 32768, 32768, 65535, 65535, 65535, 65535, 65535, 65535, 65535]", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short debayer_hf_offset[13];

    // M4_ARRAY_DESC("debayer_thed0", "u8",M4_SIZE(1,13), M4_RANGE(0,15), "3", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char debayer_thed0[13];

    // M4_ARRAY_DESC("debayer_thed1", "u8",M4_SIZE(1,13), M4_RANGE(0,15), "6", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char debayer_thed1[13];

    // M4_ARRAY_DESC("debayer_dist_scale", "u8",M4_SIZE(1,13), M4_RANGE(0,15), "8", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char debayer_dist_scale[13];

    // M4_ARRAY_DESC("debayer_select_thed", "u8",M4_SIZE(1,13), M4_RANGE(0,255), "13", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char debayer_select_thed[13];

} CalibDbV2_Debayer_GDirectWgt_t;

typedef struct CalibDbV2_Debayer_GFilter_s {
    // M4_ARRAY_DESC("iso", "f32", M4_SIZE(1,13), M4_RANGE(50, 204800), "[50, 100, 200, 400, 800, 1600, 3200, 6400, 12800, 25600, 51200, 102400, 204800]", M4_DIGIT(1), M4_DYNAMIC(0))
    float iso[13];

    // M4_ARRAY_DESC("debayer_gfilter_en", "u8",M4_SIZE(1,13), M4_RANGE(0, 1), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char debayer_gfilter_en[13];

    // M4_ARRAY_DESC("debayer_gfilter_offset", "u16",M4_SIZE(1,13),  M4_RANGE(0,2047), "1", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short debayer_gfilter_offset[13];

} CalibDbV2_Debayer_GFilter_t;

typedef struct CalibDbV2_Debayer_CFilter_s {

    // M4_ARRAY_DESC("iso", "f32", M4_SIZE(1,13), M4_RANGE(50, 204800), "[50, 100, 200, 400, 800, 1600, 3200, 6400, 12800, 25600, 51200, 102400, 204800]", M4_DIGIT(1), M4_DYNAMIC(0))
    float iso[13];

    // M4_ARRAY_DESC("debayer_cfilter_en", "u8",M4_SIZE(1,13),M4_RANGE(0, 1), "1", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char debayer_cfilter_en[13];

    // M4_ARRAY_DESC("debayer_loggd_offset", "u16",M4_SIZE(1,13), M4_RANGE(0,4095), "1", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short debayer_loggd_offset[13];

    /* C_FILTER_IIR */

    // M4_ARRAY_DESC("debayer_cfilter_str", "f32",M4_SIZE(1,13), M4_RANGE(0,1), "0.0313", M4_DIGIT(4), M4_DYNAMIC(0))
    float debayer_cfilter_str[13];

    // M4_ARRAY_DESC("debayer_wet_clip", "f32",M4_SIZE(1,13), M4_RANGE(0,15.875), "7.25", M4_DIGIT(2), M4_DYNAMIC(0))
    float debayer_wet_clip[13];

    // M4_ARRAY_DESC("debayer_wet_ghost", "f32",M4_SIZE(1,13), M4_RANGE(0,0.98), "0.03", M4_DIGIT(2), M4_DYNAMIC(0))
    float debayer_wet_ghost[13];

    // M4_ARRAY_DESC("debayer_wgtslope", "f32",M4_SIZE(1,13), M4_RANGE(0,31.992), "0.7", M4_DIGIT(3), M4_DYNAMIC(0))
    float debayer_wgtslope[13];

    /* C_FILTER_BF */

    // M4_ARRAY_DESC("debayer_bf_sgm", "f32",M4_SIZE(1,13), M4_RANGE(0,1), "0.0266", M4_DIGIT(4), M4_DYNAMIC(0))
    float debayer_bf_sgm[13];

    // M4_ARRAY_DESC("debayer_bf_clip", "u8",M4_SIZE(1,13), M4_RANGE(0,127), "1", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char debayer_bf_clip[13];

    // M4_ARRAY_DESC("debayer_bf_curwgt", "u8",M4_SIZE(1,13), M4_RANGE(0,127), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char debayer_bf_curwgt[13];

    // M4_ARRAY_DESC("debayer_loghf_offset", "u16",M4_SIZE(1,13), M4_RANGE(0,8191), "128", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short debayer_loghf_offset[13];

    /* C_FILTER_ALPHA */

    // M4_ARRAY_DESC("debayer_alpha_offset", "u16",M4_SIZE(1,13), M4_RANGE(0,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short debayer_alpha_offset[13];

    // M4_ARRAY_DESC("debayer_alpha_scale", "f32",M4_SIZE(1,13), M4_RANGE(0,1023.999), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float debayer_alpha_scale[13];

    /* C_FILTER_EDGE */
    // M4_ARRAY_DESC("debayer_edge_offset", "u16",M4_SIZE(1,13), M4_RANGE(0,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short debayer_edge_offset[13];

    // M4_ARRAY_DESC("debayer_edge_scale", "f32",M4_SIZE(1,13), M4_RANGE(0,1023.999), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float debayer_edge_scale[13];
} CalibDbV2_Debayer_CFilter_t;


typedef struct CalibDbV2_Debayer_Tuning_s {
    // M4_BOOL_DESC("debayer_en", "1")
    
# 184 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h" 3 4
   _Bool 
# 184 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h"
        debayer_en;

    // M4_ARRAY_DESC("g_lowfreq_filter1", "s8", M4_SIZE(1,4),  M4_RANGE(-16, 15), "[-2,2,-4,4]", M4_DIGIT(0), M4_DYNAMIC(0))
    int lowfreq_filter1[4];

    // M4_ARRAY_DESC("g_highfreq_filter2", "s8", M4_SIZE(1,4),  M4_RANGE(-16, 15), "[-1,2,-2,4]", M4_DIGIT(0), M4_DYNAMIC(0))
    int highfreq_filter2[4];

    // M4_ARRAY_DESC("c_alpha_gaus_coe", "s8", M4_SIZE(1,3),  M4_RANGE(0, 255), "[64,32,16]", M4_DIGIT(0), M4_DYNAMIC(0))
    int c_alpha_gaus_coe[3];

    // M4_ARRAY_DESC("c_guid_gaus_coe", "s8", M4_SIZE(1,3),  M4_RANGE(0, 255), "[64,32,16]", M4_DIGIT(0), M4_DYNAMIC(0))
    int c_guid_gaus_coe[3];

    // M4_ARRAY_DESC("c_ce_gaus_coe", "s8", M4_SIZE(1,3),  M4_RANGE(0, 255), "[64,32,16]", M4_DIGIT(0), M4_DYNAMIC(0))
    int c_ce_gaus_coe[3];

    // M4_ARRAY_TABLE_DESC("g_interp", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Debayer_GInterp_t g_interp;

    // M4_ARRAY_TABLE_DESC("g_drctwgt", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Debayer_GDirectWgt_t g_drctwgt;

    // M4_ARRAY_TABLE_DESC("g_fliter", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Debayer_GFilter_t g_filter;

    // M4_ARRAY_TABLE_DESC("c_fliter", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Debayer_CFilter_t c_filter;

} CalibDbV2_Debayer_Tuning_t;

typedef struct CalibDbV2_Debayer_v2_s {
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_Debayer_Tuning_t param;
} CalibDbV2_Debayer_v2_t;

// TODO: add debayer v2-lite params

typedef struct CalibDbV2_Debayer_Tuning_Lite_s {
    // M4_BOOL_DESC("debayer_en", "1")
    
# 224 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h" 3 4
   _Bool 
# 224 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/debayer_head.h"
        debayer_en;

    // M4_ARRAY_DESC("g_lowfreq_filter1", "s8", M4_SIZE(1,4),  M4_RANGE(-16, 15), "[-2,2,-4,4]", M4_DIGIT(0), M4_DYNAMIC(0))
    int lowfreq_filter1[4];

    // M4_ARRAY_DESC("g_highfreq_filter2", "s8", M4_SIZE(1,4),  M4_RANGE(-16, 15), "[-1,2,-2,4]", M4_DIGIT(0), M4_DYNAMIC(0))
    int highfreq_filter2[4];

    // M4_ARRAY_TABLE_DESC("g_interp", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Debayer_GInterp_t g_interp;

    // M4_ARRAY_TABLE_DESC("g_drctwgt", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Debayer_GDirectWgt_t g_drctwgt;

    // M4_ARRAY_TABLE_DESC("g_fliter", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Debayer_GFilter_t g_filter;

} CalibDbV2_Debayer_Tuning_Lite_t;

typedef struct CalibDbV2_Debayer_v2_lite_s {
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_Debayer_Tuning_Lite_t param;
} CalibDbV2_Debayer_v2_lite_t;



# 45 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/fec_head.h" 1
/*
 * fec_head.h
 *
 *  Copyright (c) 2021 Rockchip Electronics Co., Ltd.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/fec_head.h" 2



typedef struct CalibDbV2_Fec_Param_s {
    // M4_BOOL_DESC("enable", "0")
    
# 29 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/fec_head.h" 3 4
   _Bool 
# 29 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/fec_head.h"
        fec_en;
    // M4_STRING_DESC("meshfile", M4_SIZE(1,255), M4_RANGE(0, 255), "default_meshfile", M4_DYNAMIC(0), M4_HIDE(0), "1")
    char meshfile[256];
    // M4_NUMBER_DESC("correct_level", "u8", M4_RANGE(0,255), "255", M4_DIGIT(0), M4_HIDE(0))
    uint8_t correct_level;
    // M4_ARRAY_DESC("light_center", "f64", M4_SIZE(1,2), M4_RANGE(-10000000000000000,10000000000000000), "0", M4_DIGIT(16), M4_DYNAMIC(0), M4_HIDE(0), "1")
    double light_center[2]; // light center
    // M4_ARRAY_DESC("coefficient", "f64", M4_SIZE(1,4), M4_RANGE(-10000000000000000,10000000000000000), "0", M4_DIGIT(16), M4_DYNAMIC(0), M4_HIDE(0), "1")
    double coefficient[4]; // the distortion coefficient of the fisheye lens
} CalibDbV2_Fec_Param_t;

typedef struct CalibDbV2_FEC_s {
    // M4_STRUCT_DESC("param", "normal_ui_style")
    CalibDbV2_Fec_Param_t param;
} CalibDbV2_FEC_t;


# 46 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/gain_head_v2.h" 1
/*
 * Copyright (c) 2019-2022 Rockchip Eletronics Co., Ltd.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 21 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/gain_head_v2.h" 2



///////////////////////////gain v1//////////////////////////////////////


typedef struct CalibDbV2_GainV2_T_ISO_s {
    // M4_NUMBER_MARK_DESC("iso", "f32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index2")
    float iso;

    // M4_NUMBER_DESC("hdr_gain_scale_s", "f32", M4_RANGE(0, 128.0), "1.0", M4_DIGIT(2))
    float hdr_gain_scale_s;

    // M4_NUMBER_DESC("hdr_gain_scale_m", "f32", M4_RANGE(0, 128.0), "1.0", M4_DIGIT(2))
    float hdr_gain_scale_m;

} CalibDbV2_GainV2_T_ISO_t;


typedef struct CalibDbV2_GainV2_T_Set_s {
    // M4_STRING_MARK_DESC("SNR_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "LSNR",M4_DYNAMIC(0), "index1")
    char *SNR_Mode;
    // M4_STRING_DESC("Sensor_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "lcg", M4_DYNAMIC(0))
    char *Sensor_Mode;
    // M4_STRUCT_LIST_DESC("Tuning_ISO", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_GainV2_T_ISO_t *Tuning_ISO;
    int Tuning_ISO_len;
} CalibDbV2_GainV2_T_Set_t;

typedef struct CalibDbV2_GainV2_Tuning_s {
    // M4_BOOL_DESC("hdrgain_ctrl_enable", "1")
    
# 52 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/gain_head_v2.h" 3 4
   _Bool 
# 52 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/gain_head_v2.h"
        hdrgain_ctrl_enable;
    // M4_STRUCT_LIST_DESC("Setting", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_GainV2_T_Set_t *Setting;
    int Setting_len;
} CalibDbV2_GainV2_Tuning_t;


typedef struct CalibDbV2_GainV2_s {
    // M4_STRING_DESC("Version", M4_SIZE(1,1), M4_RANGE(0, 64), "V2", M4_DYNAMIC(0))
    char *Version;
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_GainV2_Tuning_t TuningPara;
} CalibDbV2_GainV2_t;


# 47 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ldch_head.h" 1
/*
 * ldch_head.h
 *
 *  Copyright (c) 2021 Rockchip Electronics Co., Ltd.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ldch_head.h" 2



typedef struct CalibDbV2_Ldch_Param_s {
 // M4_BOOL_DESC("ldch_en", "0");
    
# 29 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ldch_head.h" 3 4
   _Bool 
# 29 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ldch_head.h"
        ldch_en;
 // M4_STRING_DESC("meshfile", M4_SIZE(1,1), M4_RANGE(0, 256), "default_meshfile", M4_DYNAMIC(0))
    char meshfile[256];
 // M4_NUMBER_DESC("correct_level", "u8", M4_RANGE(0,255), "255", M4_DIGIT(0))
    unsigned char correct_level;
 // M4_NUMBER_DESC("correct_level_max", "u8", M4_RANGE(0,255), "255", M4_DIGIT(0))
    unsigned char correct_level_max;
 // M4_ARRAY_DESC("light_center", "f64", M4_SIZE(1,2), M4_RANGE(-10000000000000000,10000000000000000), "0", M4_DIGIT(20), M4_DYNAMIC(0))
    double light_center[2]; // light center
 // M4_ARRAY_DESC("coefficient", "f64", M4_SIZE(1,4), M4_RANGE(-10000000000000000,10000000000000000), "0", M4_DIGIT(20), M4_DYNAMIC(0))
    double coefficient[4]; // the distortion coefficient of the fisheye lens
} CalibDbV2_Ldch_Param_t;

typedef struct CalibDbV2_LDCH_s {
    // M4_STRUCT_DESC("param", "normal_ui_style")
    CalibDbV2_Ldch_Param_t param;
} CalibDbV2_LDCH_t;


# 48 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/lut3d_head.h" 1
/*

 * lut3d_head.h

 *

 *  Copyright (c) 2021 Rockchip Corporation

 *

 * Licensed under the Apache License, Version 2.0 (the "License");

 * you may not use this file except in compliance with the License.

 * You may obtain a copy of the License at

 *

 *      http://www.apache.org/licenses/LICENSE-2.0

 *

 * Unless required by applicable law or agreed to in writing, software

 * distributed under the License is distributed on an "AS IS" BASIS,

 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.

 * See the License for the specific language governing permissions and

 * limitations under the License.

 *

 */
# 23 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/lut3d_head.h"
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/lut3d_head.h" 2



/*****************************************************************************/
/**

 * @brief   Global 3DLUT calibration structure of isp2.0

 */
# 31 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/lut3d_head.h"
/*****************************************************************************/
typedef struct CalibDbV2_Lut3D_Table_Para_s {
    // M4_ARRAY_DESC("Lut R", "u16", M4_SIZE(81,9), M4_RANGE(0,4096), "0", M4_DIGIT(0),  M4_DYNAMIC(0))
    unsigned short look_up_table_r[729];
    // M4_ARRAY_DESC("Lut G", "u16", M4_SIZE(81,9), M4_RANGE(0,4096), "0", M4_DIGIT(0),  M4_DYNAMIC(0))
    unsigned short look_up_table_g[729];
    // M4_ARRAY_DESC("Lut B", "u16", M4_SIZE(81,9), M4_RANGE(0,4096), "0", M4_DIGIT(0),  M4_DYNAMIC(0))
    unsigned short look_up_table_b[729];
}CalibDbV2_Lut3D_Table_Para_t;

typedef struct CalibDbV2_Lut3D_Gain_Alp_s {
    // M4_ARRAY_DESC("gain", "f32", M4_SIZE(1,9), M4_RANGE(0,256), "[1,2,4,8,16,32,64,128,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    float gain[9];
    // M4_ARRAY_DESC("Alpha", "f32", M4_SIZE(1,9), M4_RANGE(0,1), "1.00", M4_DIGIT(2), M4_DYNAMIC(0))
    float alpha[9];
} CalibDbV2_Lut3D_Gain_Alp_t;

typedef struct CalibDbV2_Lut3D_LutPara_s {
    //  M4_STRING_DESC("name", M4_SIZE(1,1), M4_RANGE(0, 25), "Normal",M4_DYNAMIC(0))
    char *name;
     // M4_ARRAY_DESC("awbGain", "f32", M4_SIZE(1,2), M4_RANGE(0,5), "[1.0000,1.0000]", M4_DIGIT(4), M4_DYNAMIC(0))
    float awbGain[2];
    // M4_ARRAY_TABLE_DESC("gain-alpha curve", "array_table_ui", M4_INDEX_DEFAULT)
    CalibDbV2_Lut3D_Gain_Alp_t gain_alpha;
    // M4_STRUCT_DESC("Table", "normal_ui_style")
    CalibDbV2_Lut3D_Table_Para_t Table;
}CalibDbV2_Lut3D_LutPara_t;

typedef struct CalibDbV2_Lut3D_Auto_Para_s {
    // M4_BOOL_DESC("damp enable", "0")
    
# 61 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/lut3d_head.h" 3 4
   _Bool 
# 61 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/lut3d_head.h"
        damp_en;
    // M4_STRUCT_LIST_DESC("lutAll", M4_SIZE_DYNAMIC, "normal_ui_style")
    CalibDbV2_Lut3D_LutPara_t* lutAll;
    int lutAll_len;
}CalibDbV2_Lut3D_Auto_Para_t;

typedef struct CalibDbV2_Lut3D_Manual_Para_s {
    // M4_STRUCT_DESC("Table", "normal_ui_style")
    CalibDbV2_Lut3D_Table_Para_t Table;
}CalibDbV2_Lut3D_Manual_Para_t;

typedef struct CalibDbV2_Lut3D_Common_Para_s {
    // M4_BOOL_DESC("enable", "0")
    
# 74 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/lut3d_head.h" 3 4
   _Bool 
# 74 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/lut3d_head.h"
        enable;
    // M4_NUMBER_DESC("gain tolerance", "f32", M4_RANGE(0.0, 256), "0.2", M4_DIGIT(4))
    float gain_tolerance;
}CalibDbV2_Lut3D_Common_Para_t;

typedef struct {
    // M4_STRUCT_DESC("common", "normal_ui_style")
    CalibDbV2_Lut3D_Common_Para_t common;
    // M4_STRUCT_DESC("autoLut3D", "normal_ui_style")
    CalibDbV2_Lut3D_Auto_Para_t ALut3D;
} CalibDbV2_Lut3D_Para_V2_t;


# 49 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sharp_head_v4.h" 1
/*
 * sharp_head_v1.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sharp_head_v4.h" 2



///////////////////////////sharp//////////////////////////////////////

typedef struct CalibDbV2_SharpV4_ISO_Luma_s {
    // M4_ARRAY_DESC("luma_point", "f32", M4_SIZE(1,8), M4_RANGE(0,1024), "[0, 64, 128, 256, 384, 640, 896, 1024]", M4_DIGIT(1), M4_DYNAMIC(0))
    float luma_point[8];
    // M4_ARRAY_DESC("luma_sigma", "f32", M4_SIZE(1,8), M4_RANGE(0,1023), "[8, 10, 10, 12, 14, 12, 12, 10]", M4_DIGIT(1), M4_DYNAMIC(0))
    float luma_sigma[8];
    // M4_ARRAY_DESC("hf_clip", "f32", M4_SIZE(1,8), M4_RANGE(0,1023), "[10, 20, 30, 56, 56, 56, 56, 30]", M4_DIGIT(1), M4_DYNAMIC(0))
    float hf_clip[8];
    // M4_ARRAY_DESC("local_sharp_strength", "f32", M4_SIZE(1,8), M4_RANGE(0,1023), "[1023, 1023, 1023, 1023, 1023, 1023, 1023, 1023]", M4_DIGIT(1), M4_DYNAMIC(0))
    float local_sharp_strength[8];
} CalibDbV2_SharpV4_ISO_Luma_t;

typedef struct CalibDbV2_SharpV4_kernel_s {

    // M4_ARRAY_DESC("prefilter_coeff", "f32", M4_SIZE(1,3), M4_RANGE(0,1), "[0.2042,0.1238,0.0751]", M4_DIGIT(4), M4_DYNAMIC(0))
    float prefilter_coeff[3];
    // M4_ARRAY_DESC("GaussianFilter_coeff", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "[0.2042,0.1238,0.0751]", M4_DIGIT(4), M4_DYNAMIC(0))
    float GaussianFilter_coeff[6];
    // M4_ARRAY_DESC("hfBilateralFilter_coeff", "f32", M4_SIZE(1,3), M4_RANGE(0,1), "[0.2042,0.1238,0.0751]", M4_DIGIT(4), M4_DYNAMIC(0))
    float hfBilateralFilter_coeff[3];
} CalibDbV2_SharpV4_kernel_t;

typedef struct CalibDbV2_SharpV4_sigma_s {

    // M4_ARRAY_DESC("prefilter_sigma", "f32", M4_SIZE(1,1), M4_RANGE(0,100), "[1.0]", M4_DIGIT(2), M4_DYNAMIC(0))
    float prefilter_sigma;
    // M4_ARRAY_DESC("hfBilateralFilter_sigma", "f32", M4_SIZE(1,1), M4_RANGE(0,100), "[1.0]", M4_DIGIT(2), M4_DYNAMIC(0))
    float hfBilateralFilter_sigma;
    // M4_ARRAY_DESC("GaussianFilter_sigma", "f32", M4_SIZE(1,1), M4_RANGE(0,100), "[1.0]", M4_DIGIT(2), M4_DYNAMIC(0))
    float GaussianFilter_sigma;
    // M4_ARRAY_DESC("GaussianFilter_radius", "f32", M4_SIZE(1,1), M4_RANGE(1,2), "[2.0]", M4_DIGIT(0), M4_DYNAMIC(0))
    float GaussianFilter_radius;

} CalibDbV2_SharpV4_sigma_t;

typedef struct CalibDbV2_SharpV4_Set_ISO_s {
    // M4_NUMBER_MARK_DESC("iso", "f32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index2")
    float iso;

    // M4_NUMBER_DESC("pbf_gain", "f32", M4_RANGE(0.0, 2.0), "0.5", M4_DIGIT(2))
    float pbf_gain;
    // M4_NUMBER_DESC("pbf_ratio", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float pbf_ratio;
    // M4_NUMBER_DESC("pbf_add", "f32", M4_RANGE(0.0, 1023.0), "0.0", M4_DIGIT(2))
    float pbf_add;

    // M4_NUMBER_DESC("gaus_ratio", "f32", M4_RANGE(0.0, 1.0), "0.0", M4_DIGIT(2))
    float gaus_ratio;

    // M4_NUMBER_DESC("sharp_ratio", "f32", M4_RANGE(0.0, 32.0), "0.5", M4_DIGIT(2))
    float sharp_ratio;


    // M4_NUMBER_DESC("bf_gain", "f32", M4_RANGE(0.0, 2.0), "0.5", M4_DIGIT(2))
    float bf_gain;
    // M4_NUMBER_DESC("bf_ratio", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float bf_ratio;
    // M4_NUMBER_DESC("bf_add", "f32", M4_RANGE(0.0, 1023.0), "0.0", M4_DIGIT(2))
    float bf_add;

    // M4_ARRAY_TABLE_DESC("luma_para", "array_table_ui", "none")
    CalibDbV2_SharpV4_ISO_Luma_t luma_para;

    // M4_ARRAY_TABLE_DESC("kernel_para", "array_table_ui", "none")
    CalibDbV2_SharpV4_kernel_t kernel_para;

    // M4_ARRAY_TABLE_DESC("kernel_sigma", "array_table_ui", "none")
    CalibDbV2_SharpV4_sigma_t kernel_sigma;
} CalibDbV2_SharpV4_Set_ISO_t;

typedef struct CalibDbV2_SharpV4_Set_s {
    // M4_STRING_MARK_DESC("SNR_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "LSNR",M4_DYNAMIC(0), "index1")
    char *SNR_Mode;
    // M4_STRING_DESC("Sensor_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "lcg", M4_DYNAMIC(0))
    char *Sensor_Mode;
    // M4_STRUCT_LIST_DESC("Tuning_ISO", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_SharpV4_Set_ISO_t *Tuning_ISO;
    int Tuning_ISO_len;
} CalibDbV2_SharpV4_Set_t;

typedef struct CalibDbV2_SharpV4_Tuning_s {
    // M4_BOOL_DESC("enable", "1")
    
# 110 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sharp_head_v4.h" 3 4
   _Bool 
# 110 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sharp_head_v4.h"
        enable;

    // M4_BOOL_DESC("kernel_sigma_enable", "1")
    
# 113 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sharp_head_v4.h" 3 4
   _Bool 
# 113 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sharp_head_v4.h"
        kernel_sigma_enable;

    // M4_STRUCT_LIST_DESC("Setting", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_SharpV4_Set_t *Setting;
    int Setting_len;

} CalibDbV2_SharpV4_Tuning_t;

typedef struct CalibDbV2_SharpV4_s {
    // M4_STRING_DESC("Version", M4_SIZE(1,1), M4_RANGE(0, 64), "V3", M4_DYNAMIC(0))
    char *Version;
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_SharpV4_Tuning_t TuningPara;
} CalibDbV2_SharpV4_t;


# 50 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/thumbnails_head.h" 1
/*
 * thumbnails_head.h
 *
 *  Copyright (c) 2021 Rockchip Electronics Co., Ltd.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/thumbnails_head.h" 2



typedef struct rkaiq_thumbnails_config_s {
    // M4_NUMBER_DESC("owner_cookies", "u32", M4_RANGE(0,65535), "1", M4_DIGIT(0))
    uint32_t owner_cookies;
    // M4_NUMBER_DESC("stream_type", "u32", M4_RANGE(0,65535), "1", M4_DIGIT(0))
    uint32_t stream_type;
    // image_source after these nodes, 1 node per bit
    // M4_NUMBER_DESC("after_nodes", "u32", M4_RANGE(0,65535), "1", M4_DIGIT(0))
    uint64_t after_nodes;
    // image_source after the node, 1 node per bit
    // M4_NUMBER_DESC("after_nodes", "u32", M4_RANGE(0,65535), "1", M4_DIGIT(0))
    uint64_t before_node;
    // fourcc code
    // M4_ARRAY_DESC("format", "u8", M4_SIZE(1,4), M4_RANGE(0,100), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    char format[4];
    // M4_NUMBER_DESC("width_intfactor", "u32", M4_RANGE(0,65535), "1", M4_DIGIT(0))
    uint32_t width_intfactor;
    // M4_NUMBER_DESC("height_intfactor", "u32", M4_RANGE(0,65535), "1", M4_DIGIT(0))
    uint32_t height_intfactor;
    // M4_NUMBER_DESC("buffer_count", "s32", M4_RANGE(-65535,65535), "1", M4_DIGIT(0))
    int32_t buffer_count;
} rkaiq_thumbnails_config_t;

typedef struct CalibDbV2_Thumbnails_Param_s {
    // pointers to thumbnail info array
    // which contains format/width/height/stride
    // M4_STRUCT_LIST_DESC("thumbnail_configs", M4_SIZE(1,4), "normal_ui_style")
    rkaiq_thumbnails_config_t* thumbnail_configs;
    // total thumbnails count
    uint32_t thumbnail_configs_len;
} CalibDbV2_Thumbnails_Param_t;

typedef struct CalibDbV2_Thumbnails_s {
 // M4_STRUCT_DESC("param", "normal_ui_style")
    CalibDbV2_Thumbnails_Param_t param;
} CalibDbV2_Thumbnails_t;


# 51 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ynr_head_v3.h" 1
/*
 * ynr_head_v1.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ynr_head_v3.h" 2



///////////////////////////ynr v1//////////////////////////////////////

typedef struct CalibDbV2_YnrV3_C_Set_ISO_s {
    // M4_NUMBER_MARK_DESC("iso", "f32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index2")
    float iso;
    // M4_ARRAY_DESC("sigma_curve", "f32", M4_SIZE(1,5), M4_RANGE(-65535.0, 65535), "0.0", M4_DIGIT(20), M4_DYNAMIC(0))
    double sigma_curve[5];
    // M4_NUMBER_DESC("ynr_lci", "f32", M4_RANGE(0.0, 2.0), "0.5", M4_DIGIT(3))
    float ynr_lci;
    // M4_NUMBER_DESC("ynr_hci", "f32", M4_RANGE(0.0, 2.0), "0.5", M4_DIGIT(3))
    float ynr_hci;
    // M4_ARRAY_DESC("lumaPoint", "s16", M4_SIZE(1,17), M4_RANGE(0,1024), "[0,64,128,192,256,320,384,448,512,576,640,704,768,832,896,960,1024]", M4_DIGIT(0), M4_DYNAMIC(0))
    int16_t lumaPoint[17];
    // M4_ARRAY_DESC("sigma", "f32", M4_SIZE(1,17), M4_RANGE(0, 4095), "[32,32,32,32,32,32,32,32,32,32,32,32,32,32,32,32,32]", M4_DIGIT(3), M4_DYNAMIC(0))
    float sigma[17];

} CalibDbV2_YnrV3_C_Set_ISO_t;

typedef struct CalibDbV2_YnrV3_C_Set_s {
    // M4_STRING_MARK_DESC("SNR_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "LSNR",M4_DYNAMIC(0), "index1")
    char *SNR_Mode;
    // M4_STRING_DESC("Sensor_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "lcg", M4_DYNAMIC(0))
    char *Sensor_Mode;
    // M4_STRUCT_LIST_DESC("Calib_ISO", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_YnrV3_C_Set_ISO_t *Calib_ISO;
    int Calib_ISO_len;
} CalibDbV2_YnrV3_C_Set_t;

typedef struct CalibDbV2_YnrV3_Calib_s {
    //M4_BOOL_DESC("sigma_use_point", "0")
    
# 57 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ynr_head_v3.h" 3 4
   _Bool 
# 57 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ynr_head_v3.h"
        sigma_use_point;
    // M4_STRUCT_LIST_DESC("Setting", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_YnrV3_C_Set_t *Setting;
    int Setting_len;
} CalibDbV2_YnrV3_Calib_t;

typedef struct CalibDbV2_YnrV3_ISO_LumaParam_s {
    // M4_ARRAY_DESC("lo_lumaPoint", "f32", M4_SIZE(1,6), M4_RANGE(0,256), "[0,32,64,128,192,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    float lo_lumaPoint[6];
    // M4_ARRAY_DESC("lo_ratio", "f32", M4_SIZE(1,6), M4_RANGE(0,2), "[1,1,1,1,1,1]", M4_DIGIT(2), M4_DYNAMIC(0))
    float lo_ratio[6];
    // M4_ARRAY_DESC("hi_lumaPoint", "f32", M4_SIZE(1,6), M4_RANGE(0,256), "[0,32,64,128,192,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    float hi_lumaPoint[6];
    // M4_ARRAY_DESC("hi_ratio", "f32", M4_SIZE(1,6), M4_RANGE(0,2), "[1,1,1,1,1,1]", M4_DIGIT(2), M4_DYNAMIC(0))
    float hi_ratio[6];
} CalibDbV2_YnrV3_ISO_LumaParam_t;


typedef struct CalibDbV2_YnrV3_T_Set_ISO_s {
    // M4_NUMBER_MARK_DESC("iso", "f32", M4_RANGE(50, 204800), "50", M4_DIGIT(1), "index2")
    float iso;

    // M4_BOOL_DESC("ynr_bft3x3_bypass", "0")
    float ynr_bft3x3_bypass;
    // M4_BOOL_DESC("ynr_lbft5x5_bypass", "0")
    float ynr_lbft5x5_bypass;
    // M4_BOOL_DESC("ynr_lgft3x3_bypass", "0")
    float ynr_lgft3x3_bypass;
    // M4_BOOL_DESC("ynr_flt1x1_bypass", "0")
    float ynr_flt1x1_bypass;
    // M4_BOOL_DESC("ynr_sft5x5_bypass", "0")
    float ynr_sft5x5_bypass;

    // M4_NUMBER_DESC("ynr_global_gain_alpha", "f32", M4_RANGE(0, 1.0), "0", M4_DIGIT(2))
    float ynr_global_gain_alpha;
    // M4_NUMBER_DESC("ynr_global_gain", "f32", M4_RANGE(0, 64), "1", M4_DIGIT(2))
    float ynr_global_gain;

    // M4_NUMBER_DESC("ynr_adjust_thresh", "f32", M4_RANGE(0, 1.0), "1", M4_DIGIT(2))
    float ynr_adjust_thresh;
    // M4_NUMBER_DESC("ynr_adjust_scale", "f32", M4_RANGE(0, 16), "1", M4_DIGIT(2))
    float ynr_adjust_scale;

    // M4_ARRAY_TABLE_DESC("lumaPara", "array_table_ui", "none")
    CalibDbV2_YnrV3_ISO_LumaParam_t lumaPara;

    // M4_NUMBER_DESC("low_bf1", "f32", M4_RANGE(0.1, 32), "0.5", M4_DIGIT(2))
    float low_bf1;
    // M4_NUMBER_DESC("low_bf2", "f32", M4_RANGE(0.1, 32), "0.5", M4_DIGIT(2))
    float low_bf2;

    // M4_NUMBER_DESC("low_thred_adj", "f32", M4_RANGE(0.0, 31.0), "0.25", M4_DIGIT(2))
    float low_thred_adj;
    // M4_NUMBER_DESC("low_peak_supress", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float low_peak_supress;
    // M4_NUMBER_DESC("low_edge_adj_thresh", "f32", M4_RANGE(0, 1023), "7", M4_DIGIT(2))
    float low_edge_adj_thresh;
    // M4_NUMBER_DESC("low_lbf_weight_thresh", "f32", M4_RANGE(0.0, 1.0), "0.25", M4_DIGIT(2))
    float low_lbf_weight_thresh;
    // M4_NUMBER_DESC("low_center_weight", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float low_center_weight;
    // M4_NUMBER_DESC("low_dist_adj", "f32", M4_RANGE(0.0, 127.0), "8.0", M4_DIGIT(2))
    float low_dist_adj;
    // M4_NUMBER_DESC("low_weight", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float low_weight;
    // M4_NUMBER_DESC("low_filt1_strength", "f32", M4_RANGE(0.0, 1.0), "0.7", M4_DIGIT(2))
    float low_filt1_strength;
    // M4_NUMBER_DESC("low_filt2_strength", "f32", M4_RANGE(0.0, 1.0), "0.85", M4_DIGIT(2))
    float low_filt2_strength;
    // M4_NUMBER_DESC("low_bi_weight", "f32", M4_RANGE(0.0, 1.0), "0.2", M4_DIGIT(2))
    float low_bi_weight;


    // M4_NUMBER_DESC("base_filter_weight1", "f32", M4_RANGE(0.0, 1.0), "0.28", M4_DIGIT(2))
    float base_filter_weight1;
    // M4_NUMBER_DESC("base_filter_weight2", "f32", M4_RANGE(0.0, 1.0), "0.46", M4_DIGIT(2))
    float base_filter_weight2;
    // M4_NUMBER_DESC("base_filter_weight3", "f32", M4_RANGE(0.0, 1.0), "0.26", M4_DIGIT(2))
    float base_filter_weight3;


    // M4_NUMBER_DESC("high_thred_adj", "f32", M4_RANGE(0.0, 31.0), "0.5", M4_DIGIT(2))
    float high_thred_adj;
    // M4_NUMBER_DESC("high_weight", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float high_weight;
    // M4_NUMBER_DESC("hi_min_adj", "f32", M4_RANGE(0.0, 1), "0.9", M4_DIGIT(2))
    float hi_min_adj;
    // M4_NUMBER_DESC("hi_edge_thed", "f32", M4_RANGE(0.0, 255.0), "100.0", M4_DIGIT(2))
    float hi_edge_thed;
    // M4_ARRAY_DESC("high_direction_weight", "f32", M4_SIZE(1,8), M4_RANGE(0,1.0), "[1  1  1  1  0.5  0.5  0.5  0.5]", M4_DIGIT(2), M4_DYNAMIC(0))
    float high_direction_weight[8];

    // M4_ARRAY_DESC("rnr_strength", "f32", M4_SIZE(1,17), M4_RANGE(0,16), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float rnr_strength[17];

} CalibDbV2_YnrV3_T_Set_ISO_t;


typedef struct CalibDbV2_YnrV3_T_Set_s {
    // M4_STRING_MARK_DESC("SNR_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "LSNR",M4_DYNAMIC(0), "index1")
    char *SNR_Mode;
    // M4_STRING_DESC("Sensor_Mode", M4_SIZE(1,1), M4_RANGE(0, 64), "lcg", M4_DYNAMIC(0))
    char *Sensor_Mode;
    // M4_STRUCT_LIST_DESC("Tuning_ISO", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_YnrV3_T_Set_ISO_t *Tuning_ISO;
    int Tuning_ISO_len;
} CalibDbV2_YnrV3_T_Set_t;

typedef struct CalibDbV2_YnrV3_Tuning_s {
    // M4_BOOL_DESC("enable", "1")
    
# 167 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ynr_head_v3.h" 3 4
   _Bool 
# 167 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ynr_head_v3.h"
        enable;
    // M4_STRUCT_LIST_DESC("Setting", M4_SIZE_DYNAMIC, "double_index_list")
    CalibDbV2_YnrV3_T_Set_t *Setting;
    int Setting_len;
} CalibDbV2_YnrV3_Tuning_t;


typedef struct CalibDbV2_YnrV3_s {
    // M4_STRING_DESC("Version", M4_SIZE(1,1), M4_RANGE(0, 64), "V2", M4_DYNAMIC(0))
    char *Version;
    // M4_STRUCT_DESC("CalibPara", "normal_ui_style")
    CalibDbV2_YnrV3_Calib_t CalibPara;
    // M4_STRUCT_DESC("TuningPara", "normal_ui_style")
    CalibDbV2_YnrV3_Tuning_t TuningPara;
} CalibDbV2_YnrV3_t;


# 52 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 2


typedef struct CalibDbV2_ColorAsGrey_Param_s {
    // M4_BOOL_DESC("enable", "0")
    
# 56 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h" 3 4
   _Bool 
# 56 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbV2TypesIsp3x.h"
        enable;
    // M4_NUMBER_DESC("skip_frame", "s8", M4_RANGE(0,255), "10", M4_DIGIT(0))
    int8_t skip_frame;
} CalibDbV2_ColorAsGrey_Param_t;

typedef struct CalibDbV2_ColorAsGrey_s {
    // M4_STRUCT_DESC("param", "normal_ui_style")
    CalibDbV2_ColorAsGrey_Param_t param;
} CalibDbV2_ColorAsGrey_t;

typedef struct CalibDbV2_LUMA_DETECT_s {
    unsigned char luma_detect_en;
    int fixed_times;
    float mutation_threshold;
    float mutation_threshold_level2;
} CalibDbV2_LUMA_DETECT_t;

typedef struct CamCalibDbV2ContextIsp30_s {
    // M4_STRUCT_DESC("AEC", "normal_ui_style")
    CalibDb_Aec_ParaV2_t ae_calib;
    // M4_STRUCT_DESC("wb_v21", "normal_ui_style")
    CalibDbV2_Wb_Para_V21_t wb_v21;
    // M4_STRUCT_DESC("ablc_calib", "normal_ui_style")
    CalibDbV2_Ablc_t ablc_calib;
    // M4_STRUCT_DESC("ccm_calib", "normal_ui_style")
    CalibDbV2_Ccm_Para_V2_t ccm_calib;
    // M4_STRUCT_DESC("lut3d_calib", "normal_ui_style")
    CalibDbV2_Lut3D_Para_V2_t lut3d_calib;
    // M4_STRUCT_DESC("degamma", "curve_ui_type_A")
    CalibDbV2_Adegmma_t adegamma_calib;
    // M4_STRUCT_DESC("agic_calib_v21", "normal_ui_style")
    CalibDbV2_Gic_V21_t agic_calib_v21;
    // M4_STRUCT_DESC("debayer_calib", "normal_ui_style")
    CalibDbV2_Debayer_t debayer;
    // M4_STRUCT_DESC("Amerge_calib", "normal_ui_style")
    CalibDbV2_merge_v11_t amerge_calib_v11;
    // M4_STRUCT_DESC("Adrc_calib", "normal_ui_style")
    CalibDbV2_drc_V11_t adrc_calib_v11;
    // M4_STRUCT_DESC("agamma_calib", "normal_ui_style")
    CalibDbV2_gamma_v11_t agamma_calib_v11;
    // M4_STRUCT_DESC("adehaze_calib", "normal_ui_style")
    CalibDbV2_dehaze_v11_t adehaze_calib_v11;
    // M4_STRUCT_DESC("adpcc_calib", "normal_ui_style")
    CalibDbV2_Dpcc_t adpcc_calib;
    // M4_STRUCT_DESC("aldch", "normal_ui_style")
    CalibDbV2_LDCH_t aldch;
    // M4_STRUCT_DESC("cpsl", "normal_ui_style")
    CalibDbV2_Cpsl_t cpsl;
    // M4_STRUCT_DESC("cproc_calib", "normal_ui_style")
    CalibDbV2_Cproc_t cproc;
    // M4_STRUCT_DESC("aie_calib", "normal_ui_style")
    CalibDbV2_IE_t ie;
    // M4_STRUCT_DESC("colorAsGrey", "normal_ui_style")
    CalibDbV2_ColorAsGrey_t colorAsGrey;
    // M4_STRUCT_DESC("lsc_v2", "normal_ui_style")
    CalibDbV2_LSC_t lsc_v2;
    // M4_STRUCT_DESC("bayer2dnr_v2", "normal_ui_style")
    CalibDbV2_Bayer2dnrV2_t bayer2dnr_v2;
    // M4_STRUCT_DESC("bayertnr_v2", "normal_ui_style")
    CalibDbV2_BayerTnrV2_t bayertnr_v2;
    // M4_STRUCT_DESC("ynr_v3", "normal_ui_style")
    CalibDbV2_YnrV3_t ynr_v3;
    // M4_STRUCT_DESC("cnr_v2", "normal_ui_style")
    CalibDbV2_CNRV2_t cnr_v2;
    // M4_STRUCT_DESC("sharp_v4", "normal_ui_style")
    CalibDbV2_SharpV4_t sharp_v4;
    // M4_STRUCT_DESC("cac_v03", "normal_ui_style")
    CalibDbV2_Cac_V03_t cac_v03;
    // M4_STRUCT_DESC("cac_v10", "normal_ui_style")
    CalibDbV2_Cac_V10_t cac_v10;
    // M4_STRUCT_DESC("af_calib", "normal_ui_style")
    CalibDbV2_AFV30_t af_v30;
    // M4_STRUCT_DESC("afec_calib", "normal_ui_style")
    CalibDbV2_FEC_t afec;
    // M4_STRUCT_DESC("gain_v2", "normal_ui_style")
    CalibDbV2_GainV2_t gain_v2;
    // M4_STRUCT_DESC("csm", "normal_ui_style")
    CalibDbV2_csm_t csm;
    // M4_STRUCT_DESC("cgc", "normal_ui_style")
    CalibDbV2_cgc_t cgc;
} CamCalibDbV2ContextIsp30_t;


# 31 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbTypesV2.h" 2




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_head.h" 1
/*
 * adehaze_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 2

typedef struct mDehazeDataV11_s {
    // M4_NUMBER_DESC("dc_min_th", "f32", M4_RANGE(0,255), "64", M4_DIGIT(4))
    float dc_min_th;
    // M4_NUMBER_DESC("dc_max_th", "f32", M4_RANGE(0,255), "192", M4_DIGIT(4))
    float dc_max_th;
    // M4_NUMBER_DESC("yhist_th", "f32", M4_RANGE(0,255), "249", M4_DIGIT(4))
    float yhist_th;
    // M4_NUMBER_DESC("yblk_th", "f32", M4_RANGE(0,512), "0.002", M4_DIGIT(4))
    float yblk_th;
    // M4_NUMBER_DESC("dark_th", "f32", M4_RANGE(0,255), "250", M4_DIGIT(4))
    float dark_th;
    // M4_NUMBER_DESC("bright_min", "f32", M4_RANGE(0,255), "180", M4_DIGIT(4))
    float bright_min;
    // M4_NUMBER_DESC("bright_max", "f32", M4_RANGE(0,255), "240", M4_DIGIT(4))
    float bright_max;
    // M4_NUMBER_DESC("wt_max", "f32", M4_RANGE(0,1), "0.9", M4_DIGIT(4))
    float wt_max;
    // M4_NUMBER_DESC("air_min", "f32", M4_RANGE(0,255), "200", M4_DIGIT(4))
    float air_min;
    // M4_NUMBER_DESC("air_max", "f32", M4_RANGE(0,255), "250", M4_DIGIT(4))
    float air_max;
    // M4_NUMBER_DESC("tmax_base", "f32", M4_RANGE(0,255), "125", M4_DIGIT(4))
    float tmax_base;
    // M4_NUMBER_DESC("tmax_off", "f32", M4_RANGE(0,1), "0.1", M4_DIGIT(4))
    float tmax_off;
    // M4_NUMBER_DESC("tmax_max", "f32", M4_RANGE(0,1), "0.8", M4_DIGIT(4))
    float tmax_max;
    // M4_NUMBER_DESC("cfg_wt", "f32", M4_RANGE(0,1), "0.8", M4_DIGIT(4))
    float cfg_wt;
    // M4_NUMBER_DESC("cfg_air", "f32", M4_RANGE(0,255), "210", M4_DIGIT(4))
    float cfg_air;
    // M4_NUMBER_DESC("cfg_tmax", "f32", M4_RANGE(0,1), "0.2", M4_DIGIT(4))
    float cfg_tmax;
    // M4_NUMBER_DESC("dc_weitcur", "f32", M4_RANGE(0,1), "1", M4_DIGIT(4))
    float dc_weitcur;
    // M4_NUMBER_DESC("bf_weight", "f32", M4_RANGE(0,1), "0.5", M4_DIGIT(4))
    float bf_weight;
    // M4_NUMBER_DESC("range_sigma", "f32", M4_RANGE(0,1), "0.04", M4_DIGIT(4))
    float range_sigma;
    // M4_NUMBER_DESC("space_sigma_pre", "f32", M4_RANGE(0,1), "0.4", M4_DIGIT(4))
    float space_sigma_pre;
    // M4_NUMBER_DESC("space_sigma_cur", "f32", M4_RANGE(0,1), "0.8", M4_DIGIT(4))
    float space_sigma_cur;
} mDehazeDataV11_t;

typedef struct mDehaze_setting_v11_s {
    // M4_BOOL_DESC("en", "1")
    
# 70 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 70 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        en;
    // M4_BOOL_DESC("air_lc_en", "1")
    
# 72 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 72 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        air_lc_en;
    // M4_NUMBER_DESC("stab_fnum", "f32", M4_RANGE(0,31), "8", M4_DIGIT(0))
    float stab_fnum;
    // M4_NUMBER_DESC("sigma", "f32", M4_RANGE(1,255), "255", M4_DIGIT(0))
    float sigma;
    // M4_NUMBER_DESC("wt_sigma", "f32", M4_RANGE(0,256), "8.0", M4_DIGIT(4))
    float wt_sigma;
    // M4_NUMBER_DESC("air_sigma", "f32", M4_RANGE(4,1024), "120.0", M4_DIGIT(4))
    float air_sigma;
    // M4_NUMBER_DESC("tmax_sigma", "f32", M4_RANGE(0.0004,1), "0.0100", M4_DIGIT(4))
    float tmax_sigma;
    // M4_NUMBER_DESC("pre_wet", "f32", M4_RANGE(0,16), "8", M4_DIGIT(0))
    float pre_wet;
    // M4_STRUCT_DESC("DehazeData", "normal_ui_style")
    mDehazeDataV11_t DehazeData;
} mDehaze_setting_v11_t;

typedef struct mEnhanceDataV11_s {
    // M4_NUMBER_DESC("enhance_value", "f32", M4_RANGE(0,32), "1", M4_DIGIT(4))
    float enhance_value;
    // M4_NUMBER_DESC("enhance_chroma", "f32", M4_RANGE(0,32), "1", M4_DIGIT(4))
    float enhance_chroma;
} mEnhanceDataV11_t;

typedef struct mEnhance_setting_v11_s {
    // M4_BOOL_DESC("en", "1")
    
# 98 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 98 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        en;
    // M4_ARRAY_DESC("enhance_curve", "f32", M4_SIZE(1,17),  M4_RANGE(0, 1024), "[0,64,128,192,256,320,384,448,512,576,640,704,768,832,896,960,1023]", M4_DIGIT(0), M4_DYNAMIC(0))
    float enhance_curve[17];
    // M4_STRUCT_DESC("EnhanceData", "normal_ui_style")
    mEnhanceDataV11_t EnhanceData;
} mEnhance_setting_v11_t;

typedef struct mHistDataV11_s {
    // M4_NUMBER_DESC("hist_gratio", "f32", M4_RANGE(0,32), "4", M4_DIGIT(4))
    float hist_gratio;
    // M4_NUMBER_DESC("hist_th_off", "f32", M4_RANGE(0,255), "64", M4_DIGIT(4))
    float hist_th_off;
    // M4_NUMBER_DESC("hist_k", "f32", M4_RANGE(0,8), "2", M4_DIGIT(4))
    float hist_k;
    // M4_NUMBER_DESC("hist_min", "f32", M4_RANGE(0,2), "0.016", M4_DIGIT(4))
    float hist_min;
    // M4_NUMBER_DESC("hist_scale", "f32", M4_RANGE(0,32), "0.09", M4_DIGIT(4))
    float hist_scale;
    // M4_NUMBER_DESC("cfg_gratio", "f32", M4_RANGE(0,32), "2", M4_DIGIT(4))
    float cfg_gratio;
} mHistDataV11_t;

typedef struct mHist_setting_v11_s {
    // M4_BOOL_DESC("en", "1")
    
# 122 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 122 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        en;
    // M4_BOOL_DESC("hist_para_en", "1")
    
# 124 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 124 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        hist_para_en;
    // M4_STRUCT_DESC("HistData", "normal_ui_style")
    mHistDataV11_t HistData;
} mHist_setting_v11_t;

typedef struct mDehazeAttrV11_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 131 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 131 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        Enable;
    // M4_NUMBER_DESC("cfg_alpha", "f32", M4_RANGE(0,1), "1", M4_DIGIT(4))
    float cfg_alpha;
    // M4_STRUCT_DESC("dehaze_setting", "normal_ui_style")
    mDehaze_setting_v11_t dehaze_setting;
    // M4_STRUCT_DESC("enhance_setting", "normal_ui_style")
    mEnhance_setting_v11_t enhance_setting;
    // M4_STRUCT_DESC("hist_setting", "normal_ui_style")
    mHist_setting_v11_t hist_setting;
} mDehazeAttrV11_t;

typedef struct mDehazeAttrInfoV11_s {
    // M4_NUMBER_DESC("ISO", "f32", M4_RANGE(50,1000000000), "0", M4_DIGIT(4))
    float ISO;
    // M4_NUMBER_DESC("EnvLv", "f32", M4_RANGE(0,1), "0", M4_DIGIT(6))
    float EnvLv;
    // M4_BOOL_DESC("updateMDehazeStrth", "0", "1")
    
# 148 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 148 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        updateMDehazeStrth;
    // M4_NUMBER_DESC("MDehazeStrth", "u8", M4_RANGE(0,100), "50", M4_DIGIT(0))
    unsigned int MDehazeStrth;
    // M4_BOOL_DESC("updateMEnhanceStrth", "0", "1")
    
# 152 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 152 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        updateMEnhanceStrth;
    // M4_NUMBER_DESC("MEnhanceStrth", "u8", M4_RANGE(0,100), "50", M4_DIGIT(0))
    unsigned int MEnhanceStrth;
    // M4_BOOL_DESC("updateMEnhanceChromeStrth", "0", "1")
    
# 156 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 156 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        updateMEnhanceChromeStrth;
    // M4_NUMBER_DESC("MEnhanceChromeStrth", "u8", M4_RANGE(0,100), "50", M4_DIGIT(0))
    unsigned int MEnhanceChromeStrth;
} mDehazeAttrInfoV11_t;

typedef struct mEnhanceDataV12_s {
    // M4_ARRAY_DESC("enhance_curve", "f32", M4_SIZE(1,17),  M4_RANGE(0, 1023), "[0,64,128,192,256,320,384,448,512,576,640,704,768,832,896,960,1023]", M4_DIGIT(0), M4_DYNAMIC(0))
    float enhance_curve[17];
    // M4_ARRAY_DESC("enh_luma", "f32", M4_SIZE(1,17),	M4_RANGE(0, 16), "[1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1]", M4_DIGIT(2), M4_DYNAMIC(0))
    float enh_luma[17];
    // M4_NUMBER_DESC("enhance_value", "f32", M4_RANGE(0,32), "1", M4_DIGIT(4))
    float enhance_value;
    // M4_NUMBER_DESC("enhance_chroma", "f32", M4_RANGE(0,32), "1", M4_DIGIT(4))
    float enhance_chroma;
} mEnhanceDataV12_t;

typedef struct mEnhance_setting_v12_s {
    // M4_BOOL_DESC("en", "1")
    
# 174 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 174 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        en;
    // M4_BOOL_DESC("color_deviate_en", "0")
    
# 176 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 176 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        color_deviate_en;
    // M4_BOOL_DESC("enh_luma_en", "0")
    
# 178 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 178 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        enh_luma_en;
    // M4_STRUCT_DESC("EnhanceData", "normal_ui_style")
    mEnhanceDataV12_t EnhanceData;
} mEnhance_setting_v12_t;

typedef struct mManual_curve_s {
    // M4_ARRAY_MARK_DESC("curve_x", "u32", M4_SIZE(1,17),  M4_RANGE(0, 1023), "[0, 64, 128, 192, 256, 320, 384, 448, 512, 576, 640, 704, 768, 832, 896, 960, 1023]", M4_DIGIT(0), M4_DYNAMIC(0), 0)
    int curve_x[17];
    // M4_ARRAY_MARK_DESC("curve_y", "u32", M4_SIZE(1,17),  M4_RANGE(0, 1023), "[0, 64, 128, 192, 256, 320, 384, 448, 512, 576, 640, 704, 768, 832, 896, 960, 1023]", M4_DIGIT(0), M4_DYNAMIC(0), 0)
    int curve_y[17];
} mManual_curve_t;

typedef struct mhist_wr_semiauto_s {
    // M4_NUMBER_DESC("clim0", "f32", M4_RANGE(0.1,32), "1", M4_DIGIT(4))
    float clim0;
    // M4_NUMBER_DESC("clim1", "f32", M4_RANGE(0.1,32), "1", M4_DIGIT(4))
    float clim1;
    // M4_NUMBER_DESC("dark_th", "f32", M4_RANGE(0,1023), "1", M4_DIGIT(0))
    float dark_th;
} mhist_wr_semiauto_t;

typedef struct mHistWr_s {
    // M4_ENUM_DESC("mode", "HistWrMode_t", "HIST_WR_MANUAL")
    HistWrMode_t mode;
    // M4_STRUCT_DESC("manual_curve", "normal_ui_style")
    mManual_curve_t manual_curve;
    // M4_STRUCT_DESC("semiauto_curve", "normal_ui_style")
    mhist_wr_semiauto_t semiauto_curve;
} mHistWr_t;

typedef struct mHist_setting_v12_s {
    // M4_BOOL_DESC("en", "1")
    
# 210 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 210 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        en;
    // M4_BOOL_DESC("hist_para_en", "1")
    
# 212 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 212 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        hist_para_en;
    // M4_STRUCT_DESC("hist_wr", "normal_ui_style")
    mHistWr_t hist_wr;
    // M4_STRUCT_DESC("HistData", "normal_ui_style")
    mHistDataV11_t HistData;
} mHist_setting_v12_t;

typedef struct mDehazeAttrV12_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 221 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h" 3 4
   _Bool 
# 221 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adehaze_uapi_head.h"
        Enable;
    // M4_NUMBER_DESC("cfg_alpha", "f32", M4_RANGE(0,1), "1", M4_DIGIT(4))
    float cfg_alpha;
    // M4_STRUCT_DESC("dehaze_setting", "normal_ui_style")
    mDehaze_setting_v11_t dehaze_setting;
    // M4_STRUCT_DESC("enhance_setting", "normal_ui_style")
    mEnhance_setting_v12_t enhance_setting;
    // M4_STRUCT_DESC("hist_setting", "normal_ui_style")
    mHist_setting_v12_t hist_setting;
} mDehazeAttrV12_t;
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_head.h" 1
/*
 * adrc_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h" 2

// drc v10
typedef struct mDrcGain_t {
    // M4_NUMBER_DESC("DrcGain", "f32", M4_RANGE(1,8), "1.00", M4_DIGIT(2))
    float DrcGain;
    // M4_NUMBER_DESC("Alpha", "f32", M4_RANGE(0,1), "0.20", M4_DIGIT(2))
    float Alpha;
    // M4_NUMBER_DESC("Clip", "f32", M4_RANGE(0,64), "16.00", M4_DIGIT(2))
    float Clip;
} mDrcGain_t;

typedef struct mDrcHiLit_s {
    // M4_NUMBER_DESC("Strength", "f32", M4_RANGE(0,1), "1.00", M4_DIGIT(2))
    float Strength;
} mDrcHiLit_t;

typedef struct mLocalDataV10_s {
    // M4_NUMBER_DESC("LocalWeit", "f32", M4_RANGE(0,1), "1.00", M4_DIGIT(2))
    float LocalWeit;
    // M4_NUMBER_DESC("GlobalContrast", "f32", M4_RANGE(0,1), "0.00", M4_DIGIT(3))
    float GlobalContrast;
    // M4_NUMBER_DESC("LoLitContrast", "f32", M4_RANGE(0,1), "0.00", M4_DIGIT(3))
    float LoLitContrast;
} mLocalDataV10_t;

typedef struct mDrcLocalV10_s {
    // M4_STRUCT_DESC("LocalTMOData", "normal_ui_style")
    mLocalDataV10_t LocalTMOData;
    // M4_NUMBER_DESC("curPixWeit", "f32", M4_RANGE(0,1), "0.37", M4_DIGIT(3))
    float curPixWeit;
    // M4_NUMBER_DESC("preFrameWeit", "f32", M4_RANGE(0,1), "1.0", M4_DIGIT(3))
    float preFrameWeit;
    // M4_NUMBER_DESC("Range_force_sgm", "f32", M4_RANGE(0,1), "0.0", M4_DIGIT(4))
    float Range_force_sgm;
    // M4_NUMBER_DESC("Range_sgm_cur", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_cur;
    // M4_NUMBER_DESC("Range_sgm_pre", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_pre;
    // M4_NUMBER_DESC("Space_sgm_cur", "u16", M4_RANGE(0,4095), "4068", M4_DIGIT(0))
    int Space_sgm_cur;
    // M4_NUMBER_DESC("Space_sgm_pre", "u16", M4_RANGE(0,4095), "3968", M4_DIGIT(0))
    int Space_sgm_pre;
} mDrcLocalV10_t;

typedef struct mDrcCompress_s {
    // M4_ENUM_DESC("Mode", "CompressMode_t", "COMPRESS_AUTO")
    CompressMode_t Mode;
    // M4_ARRAY_MARK_DESC("Manual_curve", "u32", M4_SIZE(1,17),  M4_RANGE(0, 8192), "[0, 558, 1087, 1588, 2063, 2515, 2944, 3353, 3744, 4473, 5139, 5751, 6316, 6838, 7322, 7772, 8192]", M4_DIGIT(0), M4_DYNAMIC(0), "drc_compress_curve")
    uint16_t Manual_curve[17];
} mDrcCompress_t;

typedef struct mdrcAttr_V10_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 75 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h" 3 4
   _Bool 
# 75 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h"
        Enable;
    // M4_STRUCT_DESC("DrcGain", "normal_ui_style")
    mDrcGain_t DrcGain;
    // M4_STRUCT_DESC("HiLight", "normal_ui_style")
    mDrcHiLit_t HiLight;
    // M4_STRUCT_DESC("LocalTMOSetting", "normal_ui_style")
    mDrcLocalV10_t LocalTMOSetting;
    // M4_STRUCT_DESC("CompressSetting", "normal_ui_style")
    mDrcCompress_t CompressSetting;
    // M4_ARRAY_DESC("Scale_y", "u16", M4_SIZE(1,17),  M4_RANGE(0, 2048), "[0,2,20,76,193,381,631,772,919,1066,1211,1479,1700,1863,1968,2024,2048]", M4_DIGIT(0), M4_DYNAMIC(0))
    int Scale_y[17];
    // M4_NUMBER_DESC("Edge_Weit", "f32",  M4_RANGE(0,1), "1",M4_DIGIT(3))
    float Edge_Weit;
    // M4_BOOL_DESC("OutPutLongFrame", "0")
    
# 89 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h" 3 4
   _Bool 
# 89 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h"
        OutPutLongFrame;
    // M4_NUMBER_DESC("IIR_frame", "u8", M4_RANGE(1,1000), "2", M4_DIGIT(0))
    int IIR_frame;
} mdrcAttr_V10_t;

typedef struct DrcInfo_s {
    // M4_NUMBER_DESC("EnvLv", "f32", M4_RANGE(0,1), "0", M4_DIGIT(6))
    float EnvLv;
    // M4_NUMBER_DESC("ISO", "f32", M4_RANGE(50,1000000000), "0", M4_DIGIT(4))
    float ISO;
} DrcInfo_t;

typedef struct DrcInfoV10_s {
    // M4_STRUCT_DESC("CtrlInfo", "normal_ui_style")
    DrcInfo_t CtrlInfo;
    // M4_STRUCT_DESC("ValidParams", "normal_ui_style")
    mdrcAttr_V10_t ValidParams;
} DrcInfoV10_t;

// drc v11
typedef struct mLocalDataV11_s {
    // M4_NUMBER_DESC("LocalWeit", "f32", M4_RANGE(0,1), "1.00", M4_DIGIT(2))
    float LocalWeit;
    // M4_NUMBER_DESC("LocalAutoEnable", "u8", M4_RANGE(0,1), "1", M4_DIGIT(0))
    int LocalAutoEnable;
    // M4_NUMBER_DESC("LocalAutoWeit", "f32", M4_RANGE(0,1), "0.037477", M4_DIGIT(5))
    float LocalAutoWeit;
    // M4_NUMBER_DESC("GlobalContrast", "f32", M4_RANGE(0,1), "0.00", M4_DIGIT(3))
    float GlobalContrast;
    // M4_NUMBER_DESC("LoLitContrast", "f32", M4_RANGE(0,1), "0.00", M4_DIGIT(3))
    float LoLitContrast;
} mLocalDataV11_t;

typedef struct mDrcLocalV11_s {
    // M4_STRUCT_DESC("LocalData", "normal_ui_style")
    mLocalDataV11_t LocalData;
    // M4_NUMBER_DESC("curPixWeit", "f32", M4_RANGE(0,1), "0.37", M4_DIGIT(3))
    float curPixWeit;
    // M4_NUMBER_DESC("preFrameWeit", "f32", M4_RANGE(0,1), "1.0", M4_DIGIT(3))
    float preFrameWeit;
    // M4_NUMBER_DESC("Range_force_sgm", "f32", M4_RANGE(0,1), "0.0", M4_DIGIT(4))
    float Range_force_sgm;
    // M4_NUMBER_DESC("Range_sgm_cur", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_cur;
    // M4_NUMBER_DESC("Range_sgm_pre", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_pre;
    // M4_NUMBER_DESC("Space_sgm_cur", "u16", M4_RANGE(0,4095), "4068", M4_DIGIT(0))
    int Space_sgm_cur;
    // M4_NUMBER_DESC("Space_sgm_pre", "u16", M4_RANGE(0,4095), "3968", M4_DIGIT(0))
    int Space_sgm_pre;
} mDrcLocalV11_t;

typedef struct mdrcAttr_V11_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 143 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h" 3 4
   _Bool 
# 143 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h"
        Enable;
    // M4_STRUCT_DESC("DrcGain", "normal_ui_style")
    mDrcGain_t DrcGain;
    // M4_STRUCT_DESC("HiLight", "normal_ui_style")
    mDrcHiLit_t HiLight;
    // M4_STRUCT_DESC("LocalSetting", "normal_ui_style")
    mDrcLocalV11_t LocalSetting;
    // M4_STRUCT_DESC("CompressSetting", "normal_ui_style")
    mDrcCompress_t CompressSetting;
    // M4_ARRAY_DESC("Scale_y", "u16", M4_SIZE(1,17),  M4_RANGE(0, 2048), "[0,2,20,76,193,381,631,772,919,1066,1211,1479,1700,1863,1968,2024,2048]", M4_DIGIT(0), M4_DYNAMIC(0))
    int Scale_y[17];
    // M4_NUMBER_DESC("Edge_Weit", "f32",  M4_RANGE(0,1), "1",M4_DIGIT(3))
    float Edge_Weit;
    // M4_BOOL_DESC("OutPutLongFrame", "0")
    
# 157 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h" 3 4
   _Bool 
# 157 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h"
        OutPutLongFrame;
    // M4_NUMBER_DESC("IIR_frame", "u8", M4_RANGE(1,1000), "2", M4_DIGIT(0))
    int IIR_frame;
} mdrcAttr_V11_t;

typedef struct DrcInfoV11_s {
    // M4_STRUCT_DESC("CtrlInfo", "normal_ui_style")
    DrcInfo_t CtrlInfo;
    // M4_STRUCT_DESC("ValidParams", "normal_ui_style")
    mdrcAttr_V11_t ValidParams;
} DrcInfoV11_t;

// drc attr V12
typedef struct mHighLightDataV12_s {
    // M4_NUMBER_DESC("Strength", "f32",  M4_RANGE(0,1), "0",M4_DIGIT(2))
    float Strength;
    // M4_NUMBER_DESC("gas_t", "f32",  M4_RANGE(0,2), "0",M4_DIGIT(3))
    float gas_t;
} mHighLightDataV12_t;

typedef struct mHighLightV12_s {
    // M4_STRUCT_DESC("HiLightData", "normal_ui_style")
    mHighLightDataV12_t HiLightData;
    // M4_NUMBER_DESC("gas_l0", "u8", M4_RANGE(0,64), "24", M4_DIGIT(0))
    int gas_l0;
    // M4_NUMBER_DESC("gas_l1", "u8", M4_RANGE(0,64), "10", M4_DIGIT(0))
    int gas_l1;
    // M4_NUMBER_DESC("gas_l2", "u8", M4_RANGE(0,64), "10", M4_DIGIT(0))
    int gas_l2;
    // M4_NUMBER_DESC("gas_l3", "u8", M4_RANGE(0,64), "5", M4_DIGIT(0))
    int gas_l3;
} mHighLightV12_t;

typedef struct mMotionData_s {
    // M4_NUMBER_DESC("Strength", "f32",  M4_RANGE(0,1), "0",M4_DIGIT(3))
    float MotionStr;
} mMotionData_t;

typedef struct mDrcLocalV12_s {
    // M4_STRUCT_DESC("LocalData", "normal_ui_style")
    mLocalDataV11_t LocalData;
    // M4_STRUCT_DESC("MotionData", "normal_ui_style")
    mMotionData_t MotionData;
    // M4_NUMBER_DESC("curPixWeit", "f32", M4_RANGE(0,1), "0.37", M4_DIGIT(3))
    float curPixWeit;
    // M4_NUMBER_DESC("preFrameWeit", "f32", M4_RANGE(0,1), "1.0", M4_DIGIT(3))
    float preFrameWeit;
    // M4_NUMBER_DESC("Range_force_sgm", "f32", M4_RANGE(0,1), "0.0", M4_DIGIT(4))
    float Range_force_sgm;
    // M4_NUMBER_DESC("Range_sgm_cur", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_cur;
    // M4_NUMBER_DESC("Range_sgm_pre", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_pre;
    // M4_NUMBER_DESC("Space_sgm_cur", "u16", M4_RANGE(0,4095), "4068", M4_DIGIT(0))
    int Space_sgm_cur;
    // M4_NUMBER_DESC("Space_sgm_pre", "u16", M4_RANGE(0,4095), "3968", M4_DIGIT(0))
    int Space_sgm_pre;
} mDrcLocalV12_t;

typedef struct mdrcAttr_V12_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 218 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h" 3 4
   _Bool 
# 218 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h"
        Enable;
    // M4_STRUCT_DESC("DrcGain", "normal_ui_style")
    mDrcGain_t DrcGain;
    // M4_STRUCT_DESC("HiLight", "normal_ui_style")
    mHighLightV12_t HiLight;
    // M4_STRUCT_DESC("LocalSetting", "normal_ui_style")
    mDrcLocalV12_t LocalSetting;
    // M4_STRUCT_DESC("CompressSetting", "normal_ui_style")
    mDrcCompress_t CompressSetting;
    // M4_ARRAY_DESC("Scale_y", "u16", M4_SIZE(1,17),  M4_RANGE(0, 2048), "[0,2,20,76,193,381,631,772,919,1066,1211,1479,1700,1863,1968,2024,2048]", M4_DIGIT(0), M4_DYNAMIC(0))
    int Scale_y[17];
    // M4_NUMBER_DESC("Edge_Weit", "f32",  M4_RANGE(0,1), "1",M4_DIGIT(3))
    float Edge_Weit;
    // M4_BOOL_DESC("OutPutLongFrame", "0")
    
# 232 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h" 3 4
   _Bool 
# 232 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h"
        OutPutLongFrame;
    // M4_NUMBER_DESC("IIR_frame", "u8", M4_RANGE(1,1000), "2", M4_DIGIT(0))
    int IIR_frame;
} mdrcAttr_V12_t;

typedef struct DrcInfoV12_s {
    // M4_STRUCT_DESC("CtrlInfo", "normal_ui_style")
    DrcInfo_t CtrlInfo;
    // M4_STRUCT_DESC("ValidParams", "normal_ui_style")
    mdrcAttr_V12_t ValidParams;
} DrcInfoV12_t;

// drc attr V12 lite
typedef struct mDrcLocalV12Lite_s {
    // M4_STRUCT_DESC("LocalData", "normal_ui_style")
    mLocalDataV11_t LocalData;
    // M4_STRUCT_DESC("MotionData", "normal_ui_style")
    mMotionData_t MotionData;
    // M4_NUMBER_DESC("curPixWeit", "f32", M4_RANGE(0,1), "0.37", M4_DIGIT(3))
    float curPixWeit;
    // M4_NUMBER_DESC("Range_force_sgm", "f32", M4_RANGE(0,1), "0.0", M4_DIGIT(4))
    float Range_force_sgm;
    // M4_NUMBER_DESC("Range_sgm_cur", "f32", M4_RANGE(0,1), "0.125", M4_DIGIT(4))
    float Range_sgm_cur;
    // M4_NUMBER_DESC("Space_sgm_cur", "u16", M4_RANGE(0,4095), "4068", M4_DIGIT(0))
    int Space_sgm_cur;
} mDrcLocalV12Lite_t;

typedef struct mdrcAttr_v12_lite_s {
    // M4_BOOL_DESC("Enable", "1")
    
# 262 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h" 3 4
   _Bool 
# 262 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h"
        Enable;
    // M4_STRUCT_DESC("DrcGain", "normal_ui_style")
    mDrcGain_t DrcGain;
    // M4_STRUCT_DESC("HiLight", "normal_ui_style")
    mHighLightV12_t HiLight;
    // M4_STRUCT_DESC("LocalSetting", "normal_ui_style")
    mDrcLocalV12Lite_t LocalSetting;
    // M4_STRUCT_DESC("CompressSetting", "normal_ui_style")
    mDrcCompress_t CompressSetting;
    // M4_ARRAY_DESC("Scale_y", "u16", M4_SIZE(1,17),  M4_RANGE(0, 2048), "[0,2,20,76,193,381,631,772,919,1066,1211,1479,1700,1863,1968,2024,2048]", M4_DIGIT(0), M4_DYNAMIC(0))
    int Scale_y[17];
    // M4_NUMBER_DESC("Edge_Weit", "f32",  M4_RANGE(0,1), "1",M4_DIGIT(3))
    float Edge_Weit;
    // M4_BOOL_DESC("OutPutLongFrame", "0")
    
# 276 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h" 3 4
   _Bool 
# 276 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/adrc_uapi_head.h"
        OutPutLongFrame;
    // M4_NUMBER_DESC("IIR_frame", "u8", M4_RANGE(1,1000), "2", M4_DIGIT(0))
    int IIR_frame;
} mdrcAttr_v12_lite_t;

typedef struct DrcInfoV12Lite_s {
    // M4_STRUCT_DESC("CtrlInfo", "normal_ui_style")
    DrcInfo_t CtrlInfo;
    // M4_STRUCT_DESC("ValidParams", "normal_ui_style")
    mdrcAttr_v12_lite_t ValidParams;
} DrcInfoV12Lite_t;
# 23 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_head.h" 1
/*
 * aec_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h" 1
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h"
typedef enum _RAWAE_WND_NUM {
    RAWAE_WND_1X1 = 0,
    RAWAE_WND_5X5 = 1,
    RAWAE_WND_15X15 = 2,
} RAWAE_WND_NUM;

typedef enum _RAWHIST_WND_NUM {
    RAWHIST_WND_5X5 = 0,
    RAWHIST_WND_15X15 = 2,
} RAWHISST_WND_NUM;

typedef enum _AE_MODE {
    RAWAE_MODE_S_LITE = 0,
    RAWAE_MODE_M_LITE = 1,
    RAWAE_MODE_L_LITE = 2
} AE_MODE;

typedef enum WinSplitMode_s {
    LEFT_AND_RIGHT_MODE = 0,
    LEFT_MODE,
    RIGHT_MODE,
} WinSplitMode;

/*****************************************************************************/
/**
 * @brief   ISP2.0 AEC HW-Meas Config Params
 */
/*****************************************************************************/
#pragma pack(1)
typedef struct window {
    uint16_t h_offs;
    uint16_t v_offs;
    uint16_t h_size;
    uint16_t v_size;
} window_t;
#pragma pack()


#pragma pack(1)
typedef struct rawaebig_meas_cfg {
    unsigned char rawae_sel;
    unsigned char wnd_num;
    unsigned char subwin_en[4];
    window_t win;
    window_t subwin[4];
} rawaebig_meas_cfg_t;
#pragma pack()

#pragma pack(1)
typedef struct rawaelite_meas_cfg {
    unsigned char rawae_sel;
    unsigned char wnd_num;
    window_t win;
} rawaelite_meas_cfg_t;
#pragma pack()

#pragma pack(1)
typedef struct yuvae_meas_cfg {
    unsigned char ysel;
    unsigned char wnd_num;
    unsigned char subwin_en[4];
    window_t win;
    window_t subwin[4];
} yuvae_meas_cfg_t;
#pragma pack()


#pragma pack(1)
typedef struct rawhistbig_cfg {
    unsigned char wnd_num;
    unsigned char data_sel;
    unsigned char waterline;
    unsigned char mode;
    unsigned char stepsize;
    unsigned char off;
    unsigned char bcc;
    unsigned char gcc;
    unsigned char rcc;
    window_t win;
    unsigned char weight[225];
} rawhistbig_cfg_t;
#pragma pack()

#pragma pack(1)
typedef struct rawhistlite_cfg {
    unsigned char data_sel;
    unsigned char waterline;
    unsigned char mode;
    unsigned char stepsize;
    unsigned char off;
    unsigned char bcc;
    unsigned char gcc;
    unsigned char rcc;
    window_t win;
    unsigned char weight[25];
} rawhistlite_cfg_t;
#pragma pack()

#pragma pack(1)
typedef struct sihst_win_cfg {
    unsigned char data_sel;
    unsigned char waterline;
    unsigned char auto_stop;
    unsigned char mode;
    unsigned char stepsize;
    window_t win;
} sihst_win_cfg_t;
#pragma pack()

#pragma pack(1)
typedef struct sihst_cfg {
    unsigned char wnd_num;
    sihst_win_cfg_t win_cfg[1];
    unsigned char hist_weight[225];
} sihst_cfg_t;
#pragma pack()

/*NOTE: name of rawae/rawhist channel has been renamed!
   RawAE0 = RawAE lite, addr=0x4500 <=> RawHIST0
   RawAE1 = RawAE big2, addr=0x4600 <=> RawHIST1
   RawAE2 = RawAE big3, addr=0x4700 <=> RawHIST2
   RawAE3 = RawAE big1, addr=0x4400, extra aebig <=> RawHIST3
*/
typedef struct rk_aiq_ae_meas_params_s {
    
# 146 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h" 3 4
   _Bool 
# 146 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h"
          ae_meas_en;
    
# 147 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h" 3 4
   _Bool 
# 147 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h"
          ae_meas_update;
    rawaelite_meas_cfg_t rawae0;

    rawaebig_meas_cfg_t rawae1;


    rawaebig_meas_cfg_t rawae2;

    rawaebig_meas_cfg_t rawae3;



} rk_aiq_ae_meas_params_t;

/* Differentiate structure according to hardware version */
typedef struct rk_aiq_hist_meas_params_s {
    
# 163 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h" 3 4
   _Bool 
# 163 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h"
          hist_meas_en;
    
# 164 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h" 3 4
   _Bool 
# 164 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h"
          hist_meas_update;
    unsigned char ae_swap; // used to choose LITE & BIG
    unsigned char ae_sel; // used for rawae3 & rawhist3
    rawhistlite_cfg_t rawhist0;

    rawhistbig_cfg_t rawhist1;


    rawhistbig_cfg_t rawhist2;

    rawhistbig_cfg_t rawhist3;



} rk_aiq_hist_meas_params_t;

/*****************************************************************************/
/**
 * @brief   ISP2.0 AEC AEC HW-Meas Res Params
 */
/*****************************************************************************/

typedef struct rawhist_stat {
    unsigned int bins[256];
} rawhist_stat_t;

typedef struct sihist_stat_t {
    unsigned int bins[32];
} sihist_stat_t;

typedef struct rawaebig_stat {
    uint16_t channelr_xy[225];
    uint16_t channelg_xy[225];
    uint16_t channelb_xy[225];
    uint16_t channely_xy[225]; //not HW!
    uint16_t wndx_channelr[4]; //not HW!
    uint16_t wndx_channelg[4]; //not HW!
    uint16_t wndx_channelb[4]; //not HW!
    uint16_t wndx_channely[4]; //not HW!
    uint64_t wndx_sumr[4];
    uint64_t wndx_sumg[4];
    uint64_t wndx_sumb[4];
} rawaebig_stat_t;

typedef struct rawaelite_stat {
    uint16_t channelr_xy[25];
    uint16_t channelg_xy[25];
    uint16_t channelb_xy[25];
    uint16_t channely_xy[25]; //not HW!
} rawaelite_stat_t;

typedef struct yuvae_stat {
    unsigned char mean[225];
    uint64_t ro_yuvae_sumy[4];
} yuvae_stat_t;

typedef struct Aec_Stat_Res_s {
    union {
        //rawae
        rawaebig_stat_t rawae_big;
        rawaelite_stat_t rawae_lite;
    };
    union {
        //rawhist
        rawhist_stat_t rawhist_big;
        rawhist_stat_t rawhist_lite;
    };
} Aec_Stat_Res_t;

typedef struct RkAiqAecHwConfig_s {
    rk_aiq_ae_meas_params_t ae_meas;
    rk_aiq_hist_meas_params_t hist_meas;
    int ae_swap;
    int ae_sel;
} RkAiqAecHwConfig_t;

typedef struct RkAiqAecHwStatsRes_s {
    Aec_Stat_Res_t chn[3];
    Aec_Stat_Res_t extra;




    uint16_t raw_mean[4]; //not HW! The last 8bits are decimal places, raw_mean[3] = extra-chn-mean
    uint8_t hist_mean[3]; //not HW!

} RkAiqAecHwStatsRes_t;

/*****************************************************************************/
/**
 * @brief   ISP2.0 AEC Exposure Params
 */
/*****************************************************************************/
typedef struct CISFeature_s {
    // M4_NUMBER_DESC("SNR", "u8", M4_RANGE(0,1), "0", M4_DIGIT(0),M4_HIDE(1))
    uint8_t SNR;
    // M4_NUMBER_DESC("DR", "u8", M4_RANGE(0,1), "0", M4_DIGIT(0),M4_HIDE(1))
    uint8_t DR;
    // M4_NUMBER_DESC("Sat", "u8", M4_RANGE(0,1), "0", M4_DIGIT(0),M4_HIDE(1))
    uint8_t Sat;
    // M4_NUMBER_DESC("SEN", "u8", M4_RANGE(0,1), "0", M4_DIGIT(0),M4_HIDE(1))
    uint8_t SEN;
} CISFeature_t;

typedef struct RkAiqExpRealParam_s {

    // M4_NUMBER_DESC("CISTime", "f32", M4_RANGE(0,1), "0", M4_DIGIT(6))
    float integration_time;

    // M4_NUMBER_DESC("CISGain", "f32", M4_RANGE(0,4096), "0", M4_DIGIT(3))
    float analog_gain;

    // M4_NUMBER_DESC("digital_gain", "f32", M4_RANGE(0,4096), "0", M4_DIGIT(3),M4_HIDE(1))
    float digital_gain;

    // M4_NUMBER_DESC("isp_dgain", "f32", M4_RANGE(0,256), "0", M4_DIGIT(3),M4_HIDE(1))
    float isp_dgain;

    // M4_NUMBER_DESC("iso", "s32", M4_RANGE(0,524288), "0", M4_DIGIT(0),M4_HIDE(1))
    int iso;

    // M4_NUMBER_DESC("DcgMode", "s32", M4_RANGE(-1,1), "0", M4_DIGIT(0))
    int dcg_mode;

    // M4_NUMBER_DESC("longfrm_mode", "s32", M4_RANGE(0,1), "0", M4_DIGIT(0),M4_HIDE(1))
    int longfrm_mode;
} RkAiqExpRealParam_t;

typedef struct RkAiqExpSensorParam_s {

    // M4_NUMBER_DESC("fine_integration_time", "u32", M4_RANGE(0,65535), "0", M4_DIGIT(0),M4_HIDE(1))
    unsigned int fine_integration_time;

    // M4_NUMBER_DESC("coarse_integration_time", "u32", M4_RANGE(0,65535), "0", M4_DIGIT(0),M4_HIDE(1))
    unsigned int coarse_integration_time;

    // M4_NUMBER_DESC("analog_gain_code_global", "u32", M4_RANGE(0,524288), "0", M4_DIGIT(0),M4_HIDE(1))
    unsigned int analog_gain_code_global;

    // M4_NUMBER_DESC("digital_gain_global", "u32", M4_RANGE(0,65535), "0", M4_DIGIT(0),M4_HIDE(1))
    unsigned int digital_gain_global;

    // M4_NUMBER_DESC("isp_digital_gain", "u32", M4_RANGE(0,65535), "0", M4_DIGIT(0),M4_HIDE(1))
    unsigned int isp_digital_gain;
} RkAiqExpSensorParam_t;


typedef struct RKAiqExpI2cParam_s {
    // M4_BOOL_DESC("bValid", "0",M4_HIDE(1))
    
# 313 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h" 3 4
   _Bool 
# 313 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h"
                  bValid;

    // M4_NUMBER_DESC("nNumRegs", "u32", M4_RANGE(0,65535), "0", M4_DIGIT(0),M4_HIDE(1))
    unsigned int nNumRegs;

    // M4_ARRAY_DESC("RegAddr", "u32", M4_SIZE(1,64), M4_RANGE(0,65535), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    unsigned int RegAddr[64];

    // M4_ARRAY_DESC("AddrByteNum", "u32", M4_SIZE(1,64), M4_RANGE(0,65535), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    unsigned int AddrByteNum[64];

    // M4_ARRAY_DESC("RegValue", "u32", M4_SIZE(1,64), M4_RANGE(0,65535), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    unsigned int RegValue[64];

    // M4_ARRAY_DESC("ValueByteNum", "u32", M4_SIZE(1,64), M4_RANGE(0,65535), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    unsigned int ValueByteNum[64];

    // M4_ARRAY_DESC("DelayFrames", "u32", M4_SIZE(1,64), M4_RANGE(0,65535), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    unsigned int DelayFrames[64];

} RKAiqExpI2cParam_t;

typedef struct {
    // M4_STRUCT_DESC("RealPara", "normal_ui_style")
    RkAiqExpRealParam_t exp_real_params; //real value

    // M4_STRUCT_DESC("RegPara", "normal_ui_style",M4_HIDE(1))
    RkAiqExpSensorParam_t exp_sensor_params;//reg value
} RkAiqExpParamComb_t;

typedef struct {
    // M4_BOOL_DESC("update", "0",M4_HIDE(1))
    
# 345 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h" 3 4
   _Bool 
# 345 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h"
                  update;
    // M4_NUMBER_DESC("step", "s32", M4_RANGE(0,65535), "0", M4_DIGIT(0),M4_HIDE(1))
    int step;
    // M4_NUMBER_DESC("gain", "s32", M4_RANGE(0,65535), "0", M4_DIGIT(0),M4_HIDE(1))
    int gain;
} RkAiqPIrisParam_t;

typedef struct {
    // M4_BOOL_DESC("update", "0",M4_HIDE(1))
    
# 354 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h" 3 4
   _Bool 
# 354 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h"
              update;
    // M4_NUMBER_DESC("pwmDuty", "s32", M4_RANGE(0,100), "0", M4_DIGIT(0),M4_HIDE(1))
    int pwmDuty; //percent value,range = 0-100
} RkAiqDCIrisParam_t;

typedef struct {
    // M4_NUMBER_DESC("pwmDuty", "s32", M4_RANGE(0,1024), "0", M4_DIGIT(0),M4_HIDE(1))
    int target;
    // M4_BOOL_DESC("update", "0",M4_HIDE(1))
    
# 363 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h" 3 4
   _Bool 
# 363 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/ae/rk_aiq_types_ae_hw.h"
              update;
    // M4_NUMBER_DESC("adc", "s32", M4_RANGE(0,1024), "0", M4_DIGIT(0),M4_HIDE(1))
    int adc;
    // M4_NUMBER_DESC("zoomPos", "s32", M4_RANGE(0,1024), "0", M4_DIGIT(0),M4_HIDE(1))
    int zoomPos;
} RkAiqHDCIrisParam_t;

typedef struct {
    // M4_STRUCT_DESC("PIris", "normal_ui_style",M4_HIDE(1))
    RkAiqPIrisParam_t PIris;
    // M4_STRUCT_DESC("DCIris", "normal_ui_style",M4_HIDE(1))
    RkAiqDCIrisParam_t DCIris;
    // M4_STRUCT_DESC("HDCIris", "normal_ui_style",M4_HIDE(1))
    RkAiqHDCIrisParam_t HDCIris;
} RkAiqIrisParamComb_t;

typedef struct RKAiqAecExpInfo_s {
    // M4_STRUCT_DESC("LinearExp", "normal_ui_style")
    RkAiqExpParamComb_t LinearExp;

    // M4_STRUCT_LIST_DESC("HdrExp", M4_SIZE(1,3), "normal_ui_style")
    RkAiqExpParamComb_t HdrExp[3];

    // M4_STRUCT_DESC("Iris", "normal_ui_style",M4_HIDE(1))
    RkAiqIrisParamComb_t Iris;

    // M4_NUMBER_DESC("LineLengthPixels(hts)", "u16", M4_RANGE(0,65535), "0", M4_DIGIT(0))
    uint16_t line_length_pixels;

    // M4_NUMBER_DESC("FrameLengthLines(vts)", "u32", M4_RANGE(0,65535), "0", M4_DIGIT(0))
    uint32_t frame_length_lines;

    // M4_NUMBER_DESC("PixelClockFreqMhz", "f32", M4_RANGE(0,65535), "0", M4_DIGIT(2))
    float pixel_clock_freq_mhz;

    // M4_STRUCT_DESC("CISFeature_t", "normal_ui_style",M4_HIDE(1))
    CISFeature_t CISFeature;
} RKAiqAecExpInfo_t;

/**
 * gcc-4.4.7 disallow typedef redefinition
 * error: redefinition of typedef 'RKAiqAecExpInfo_t' with include/algos/rk_aiq_algo_des.h
 */




/*****************************************************************************/
/**
 * @brief   ISP2.0 AEC transfer Params(from demo to rkaiq)
 */
/*****************************************************************************/

typedef struct RKAiqAecStats_s {
    RkAiqAecHwStatsRes_t ae_data; //AeHwMeas_Res
    RKAiqAecExpInfo_t ae_exp; //AeExp_Info
} RKAiqAecStats_t;

typedef RkAiqAecHwConfig_t html_aec_para_t;
# 23 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 2
# 32 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
typedef struct Aec_AeRange_uapi_s {
    // M4_NUMBER_DESC("Min", "f32", M4_RANGE(0,65535), "0.003", M4_DIGIT(6),M4_HIDE(0))
    float Min;
    // M4_NUMBER_DESC("Max", "f32", M4_RANGE(0,65535), "0.003", M4_DIGIT(6),M4_HIDE(0))
    float Max;
} Aec_AeRange_uapi_t;

typedef struct Aec_LinAeRange_uapi_s {
    // M4_STRUCT_DESC("Time", "normal_ui_style")
    Aec_AeRange_uapi_t stExpTimeRange;

    // M4_STRUCT_DESC("Gain", "normal_ui_style")
    Aec_AeRange_uapi_t stGainRange;

    // M4_STRUCT_DESC("IspDGain", "normal_ui_style")
    Aec_AeRange_uapi_t stIspDGainRange;

    // M4_STRUCT_DESC("PIris", "normal_ui_style",M4_HIDE(1))
    Aec_AeRange_uapi_t stPIrisRange;
} Aec_LinAeRange_uapi_t;

typedef struct Aec_HdrAeRange_uapi_s {
    // M4_STRUCT_LIST_DESC("Time",  M4_SIZE(1,3), "normal_ui_style")
    Aec_AeRange_uapi_t stExpTimeRange[3];

    // M4_STRUCT_LIST_DESC("Gain", M4_SIZE(1,3), "normal_ui_style")
    Aec_AeRange_uapi_t stGainRange[3];

    // M4_STRUCT_LIST_DESC("IspDGain",  M4_SIZE(1,3), "normal_ui_style")
    Aec_AeRange_uapi_t stIspDGainRange[3];

    // M4_STRUCT_DESC("PIris", "normal_ui_style",M4_HIDE(1))
    Aec_AeRange_uapi_t stPIrisRange;
} Aec_HdrAeRange_uapi_t;

typedef struct Uapi_AeAttrV2_uapi_s {
    CalibDb_AeSpeedV2_t stAeSpeed;
    // DelayFrmNum
    CalibDb_DelayTypeV2_t DelayType;
    uint8_t BlackDelay;
    uint8_t WhiteDelay;
    // Auto/Fixed fps
    CalibDb_AeFrmRateAttrV2_t stFrmRate;
    CalibDb_AntiFlickerAttrV2_t stAntiFlicker;
    // auto range
    Aec_LinAeRange_uapi_t LinAeRange; // result LinAerange
    Aec_HdrAeRange_uapi_t HdrAeRange; // result HdrAerange
} Uapi_AeAttrV2_uapi_t;

// manual exposure
typedef struct Uapi_LinMeAttrV2_uapi_s {
    // M4_BOOL_DESC("ManualTimeEn", "1")
    
# 84 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 3 4
   _Bool 
# 84 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
        ManualTimeEn;
    // M4_BOOL_DESC("ManualGainEn", "1")
    
# 86 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 3 4
   _Bool 
# 86 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
        ManualGainEn;
    // M4_BOOL_DESC("ManualIspDgainEn", "1")
    
# 88 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 3 4
   _Bool 
# 88 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
        ManualIspDgainEn;
    // M4_NUMBER_DESC("TimeValue", "f32", M4_RANGE(0,1), "0.003", M4_DIGIT(6),M4_HIDE(0))
    float TimeValue; // unit: s = 10^6 us
    // M4_NUMBER_DESC("GainValue", "f32", M4_RANGE(1,4096), "1", M4_DIGIT(3),M4_HIDE(0))
    float GainValue;
    // M4_NUMBER_DESC("IspDGainValue", "f32", M4_RANGE(1,4096), "1", M4_DIGIT(3),M4_HIDE(0))
    float IspDGainValue;
} Uapi_LinMeAttrV2_uapi_t;

typedef struct Uapi_HdrMeAttrV2_uapi_s {
    // M4_BOOL_DESC("ManualTimeEn", "1")
    
# 99 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 3 4
   _Bool 
# 99 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
        ManualTimeEn;
    // M4_BOOL_DESC("ManualGainEn", "1")
    
# 101 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 3 4
   _Bool 
# 101 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
        ManualGainEn;
    // M4_BOOL_DESC("ManualIspDgainEn", "1")
    
# 103 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 3 4
   _Bool 
# 103 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
        ManualIspDgainEn;
    // M4_ARRAY_DESC("TimeValue", "f32", M4_SIZE(1,3), M4_RANGE(0,1), "0.003", M4_DIGIT(6), M4_DYNAMIC(0))
    float TimeValue[(3)];
    // M4_ARRAY_DESC("GainValue", "f32", M4_SIZE(1,3), M4_RANGE(1,4096), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float GainValue[(3)];
    // M4_ARRAY_DESC("IspDGainValue", "f32", M4_SIZE(1,3), M4_RANGE(1,4096), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float IspDGainValue[(3)];
} Uapi_HdrMeAttrV2_uapi_t;

typedef struct Uapi_MeAttrV2_uapi_s {
    // M4_STRUCT_DESC("LinearAE", "normal_ui_style")
    Uapi_LinMeAttrV2_uapi_t LinearAE;

    // M4_STRUCT_DESC("HdrAE", "normal_ui_style")
    Uapi_HdrMeAttrV2_uapi_t HdrAE;
} Uapi_MeAttrV2_uapi_t;

typedef struct Aec_uapi_advanced_attr_uapi_s {
    
# 121 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 3 4
   _Bool 
# 121 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
        enable;
    uint8_t GridWeights[15 * 15];
    uint8_t DayGridWeights[225];
    uint8_t NightGridWeights[225];
    
# 125 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 3 4
   _Bool 
# 125 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
        SetAeRangeEn;
    Aec_LinAeRange_uapi_t SetLinAeRange;
    Aec_HdrAeRange_uapi_t SetHdrAeRange;
} Aec_uapi_advanced_attr_uapi_t;

typedef struct __uapi_expsw_attr_uapi_s {
    rk_aiq_uapi_sync_t sync;
    uint8_t Enable;
    CalibDb_CamRawStatsModeV2_t RawStatsMode;
    CalibDb_CamHistStatsModeV2_t HistStatsMode;
    CalibDb_CamYRangeModeV2_t YRangeMode;
    uint8_t AecRunInterval;

    // M4_ENUM_DESC("OPMode", "RKAiqOPMode_uapi_t","RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t AecOpType;
    Cam15x15UCharMatrix_t GridWeights;
    Uapi_AeAttrV2_uapi_t stAuto;

    // M4_STRUCT_DESC("ManualCtrl", "normal_ui_style")
    Uapi_MeAttrV2_uapi_t stManual;

    Aec_uapi_advanced_attr_uapi_t stAdvanced;
} uapi_expsw_attr_t;

typedef struct uapi_linaeinfo_s {
    // M4_NUMBER_DESC("LumaDeviation", "f32", M4_RANGE(-256,256), "0.0", M4_DIGIT(3),M4_HIDE(1))
    float LumaDeviation;

    // M4_NUMBER_DESC("MeanLuma", "f32", M4_RANGE(0,256), "0.0", M4_DIGIT(2))
    float MeanLuma;

    // M4_STRUCT_DESC("LinAeRange", "normal_ui_style")
    Aec_LinAeRange_uapi_t LinAeRange; // result LinAerange

    // M4_STRUCT_DESC("LinearExp", "normal_ui_style")
    RkAiqExpRealParam_t LinearExp;
} uapi_linaeinfo_t;

typedef struct uapi_hdraeinfo_s {
    // M4_ARRAY_DESC("HdrLumaDeviation", "f32", M4_SIZE(1,3), M4_RANGE(-256,256), "0.0", M4_DIGIT(3), M4_DYNAMIC(0), M4_HIDE(1))
    float HdrLumaDeviation[3];

    // M4_NUMBER_DESC("Frm0Luma", "f32", M4_RANGE(0,256), "0.0", M4_DIGIT(2))
    float Frm0Luma;

    // M4_NUMBER_DESC("Frm1Luma", "f32", M4_RANGE(0,256), "0.0", M4_DIGIT(2))
    float Frm1Luma;

    // M4_NUMBER_DESC("Frm2Luma", "f32", M4_RANGE(0,256), "0.0", M4_DIGIT(2))
    float Frm2Luma;

    // M4_STRUCT_DESC("HdrAeRange", "normal_ui_style")
    Aec_HdrAeRange_uapi_t HdrAeRange; // result HdrAerange

    // M4_STRUCT_LIST_DESC("HdrExp",  M4_SIZE(1,3), "normal_ui_style")
    RkAiqExpRealParam_t HdrExp[3];
} uapi_hdraeinfo_t;


typedef struct uapi_expinfo_s {
    // M4_BOOL_DESC("IsConverged", "0")
    
# 186 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 3 4
   _Bool 
# 186 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
                     IsConverged;

    // M4_BOOL_DESC("IsExpMax", "0")
    
# 189 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 3 4
   _Bool 
# 189 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
                     IsExpMax;

    // M4_BOOL_DESC("EnvChange", "0",M4_HIDE(1))
    
# 192 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h" 3 4
   _Bool 
# 192 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aec_uapi_head.h"
                     EnvChange;

    // M4_STRUCT_DESC("LinAeInfo", "normal_ui_style")
    uapi_linaeinfo_t LinAeInfo;

    // M4_STRUCT_DESC("HdrAeInfo", "normal_ui_style")
    uapi_hdraeinfo_t HdrAeInfo;

    // M4_NUMBER_DESC("LinePeriodsPerField", "f32", M4_RANGE(0,65535), "0", M4_DIGIT(2),M4_HIDE(1))
    float LinePeriodsPerField;

    // M4_NUMBER_DESC("PixelPeriodsPerLine", "f32", M4_RANGE(0,65535), "0", M4_DIGIT(2),M4_HIDE(1))
    float PixelPeriodsPerLine;

    // M4_NUMBER_DESC("PixelClockFreqMHZ", "f32", M4_RANGE(0,4096), "0", M4_DIGIT(2),M4_HIDE(1))
    float PixelClockFreqMHZ;

    // M4_NUMBER_DESC("GlobalEnvLv", "f32", M4_RANGE(0,65535), "0", M4_DIGIT(2),M4_HIDE(1))
    float GlobalEnvLv;

    // M4_NUMBER_DESC("OverExpROIPdf", "f32", M4_RANGE(0,1), "0", M4_DIGIT(2),M4_HIDE(1))
    float OverExpROIPdf;

    // M4_NUMBER_DESC("HighLightROIPdf", "f32", M4_RANGE(0,1), "0", M4_DIGIT(2),M4_HIDE(1))
    float HighLightROIPdf;

    // M4_NUMBER_DESC("LowLightROIPdf", "f32", M4_RANGE(0,1), "0", M4_DIGIT(2),M4_HIDE(1))
    float LowLightROIPdf;

    // M4_NUMBER_DESC("Fps", "f32", M4_RANGE(0,4096), "0", M4_DIGIT(2))
    float Fps;
} uapi_expinfo_t;

/*****************************************************************************/
/**
 * @brief   ISP AEC HW-Meas Stats Params
 */
/*****************************************************************************/

typedef struct uapi_rawhist_stats_s {
    // M4_ARRAY_DESC("bins", "u32", M4_SIZE(1,256), M4_RANGE(0,268435456), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int bins[256];
} uapi_rawhist_stats_t;

typedef struct uapi_sihist_stats_s {
    // M4_ARRAY_DESC("bins", "u32", M4_SIZE(1,32), M4_RANGE(0,268435456), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    unsigned int bins[32];
} uapi_sihist_stats_t;

typedef struct uapi_rawae_big_stats_s {
    // M4_ARRAY_DESC("channelr_xy", "u16", M4_SIZE(15,15), M4_RANGE(0,1023), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t channelr_xy[225];

    // M4_ARRAY_DESC("channelg_xy", "u16", M4_SIZE(15,15), M4_RANGE(0,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t channelg_xy[225];

    // M4_ARRAY_DESC("channelb_xy", "u16", M4_SIZE(15,15), M4_RANGE(0,1023), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t channelb_xy[225];

    // M4_ARRAY_DESC("channely_xy", "u16", M4_SIZE(15,15), M4_RANGE(0,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t channely_xy[225]; //not HW!

    // M4_ARRAY_DESC("wndx_channelr", "u16", M4_SIZE(1,4), M4_RANGE(0,1023), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    uint16_t wndx_channelr[4]; //not HW!

    // M4_ARRAY_DESC("wndx_channelg", "u16", M4_SIZE(1,4), M4_RANGE(0,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    uint16_t wndx_channelg[4]; //not HW!

    // M4_ARRAY_DESC("wndx_channelb", "u16", M4_SIZE(1,4), M4_RANGE(0,1023), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    uint16_t wndx_channelb[4]; //not HW!

    // M4_ARRAY_DESC("wndx_channely", "u16", M4_SIZE(1,4), M4_RANGE(0,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    uint16_t wndx_channely[4]; //not HW!

    // M4_ARRAY_DESC("wndx_sumr", "u32", M4_SIZE(1,4), M4_RANGE(0,536870912), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    uint64_t wndx_sumr[4];

    // M4_ARRAY_DESC("wndx_sumg", "u32", M4_SIZE(1,4), M4_RANGE(0,4294967296), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    uint64_t wndx_sumg[4];

    // M4_ARRAY_DESC("wndx_sumb", "u32", M4_SIZE(1,4), M4_RANGE(0,536870912), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    uint64_t wndx_sumb[4];
} uapi_rawae_big_stats_t;

typedef struct uapi_rawae_lite_stat_s {
    // M4_ARRAY_DESC("channelr_xy", "u16", M4_SIZE(5,5), M4_RANGE(0,1023), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t channelr_xy[25];

    // M4_ARRAY_DESC("channelg_xy", "u16", M4_SIZE(5,5), M4_RANGE(0,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t channelg_xy[25];

    // M4_ARRAY_DESC("channelb_xy", "u16", M4_SIZE(5,5), M4_RANGE(0,1023), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t channelb_xy[25];

    // M4_ARRAY_DESC("channely_xy", "u16", M4_SIZE(5,5), M4_RANGE(0,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t channely_xy[25]; //not HW!
} uapi_rawae_lite_stat_t;

typedef struct uapi_yuvae_stats_s {
    // M4_ARRAY_DESC("channely_xy", "u8", M4_SIZE(15,15), M4_RANGE(0,255), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    unsigned char mean[225];

    // M4_ARRAY_DESC("channely_xy", "u64", M4_SIZE(1,4), M4_RANGE(0,4294967296), "0", M4_DIGIT(0), M4_DYNAMIC(0),M4_HIDE(1))
    uint64_t ro_yuvae_sumy[4];
} uapi_yuvae_stats_t;

typedef struct uapi_raw_stats_s {
    //rawae
    // M4_STRUCT_DESC("rawae_big", "normal_ui_style")
    uapi_rawae_big_stats_t rawae_big;
    // M4_STRUCT_DESC("rawae_lite", "normal_ui_style")
    uapi_rawae_lite_stat_t rawae_lite;
    //rawhist
    // M4_STRUCT_DESC("rawhist_big", "normal_ui_style")
    uapi_rawhist_stats_t rawhist_big;
    // M4_STRUCT_DESC("rawhist_lite", "normal_ui_style")
    uapi_rawhist_stats_t rawhist_lite;
} uapi_raw_stats_t;

typedef struct uapi_ae_hwstats_s {
    // M4_STRUCT_LIST_DESC("chn", M4_SIZE(1,3), "normal_ui_style")
    uapi_raw_stats_t chn[3];
    // M4_STRUCT_DESC("extra", "normal_ui_style")
    uapi_raw_stats_t extra;
    // M4_STRUCT_DESC("yuvae", "normal_ui_style",M4_HIDE(1))
    uapi_yuvae_stats_t yuvae;
    // M4_STRUCT_DESC("sihist", "normal_ui_style",M4_HIDE(1))
    uapi_sihist_stats_t sihist;
} uapi_ae_hwstats_t;
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_head.h" 1
/*
 * agamma_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_uapi_head.h" 2

typedef struct AgammaApiManualV10_s {
    // M4_BOOL_DESC("Gamma_en", "1")
    
# 25 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_uapi_head.h" 3 4
   _Bool 
# 25 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_uapi_head.h"
        Gamma_en;
    // M4_ENUM_DESC("Gamma_out_segnum", "GammaType_t", "GAMMATYPE_LOG")
    GammaType_t Gamma_out_segnum;
    // M4_NUMBER_DESC("Gamma_out_offset", "u16", M4_RANGE(0,4095), "0", M4_DIGIT(0))
    uint16_t Gamma_out_offset;
    // M4_ARRAY_MARK_DESC("Gamma_curve", "u16", M4_SIZE(1,45),  M4_RANGE(0, 4095), "[0, 6, 11, 17, 22, 28, 33, 39, 44, 55, 66, 77, 88, 109, 130, 150, 170, 210, 248, 286, 323, 393, 460, 525, 586, 702, 809, 909, 1002, 1172, 1325, 1462, 1588, 1811, 2004, 2174, 2327, 2590, 2813, 3006, 3177, 3467, 3708, 3915, 4095]", M4_DIGIT(0), M4_DYNAMIC(0), "curve_table")
    uint16_t Gamma_curve[45];
} AgammaApiManualV10_t;

typedef struct AgammaApiManualV11_s {
    // M4_BOOL_DESC("Gamma_en", "1")
    
# 36 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_uapi_head.h" 3 4
   _Bool 
# 36 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agamma_uapi_head.h"
        Gamma_en;
    // M4_NUMBER_DESC("Gamma_out_offset", "u16", M4_RANGE(0,4095), "0", M4_DIGIT(0))
    uint16_t Gamma_out_offset;
    // M4_ARRAY_MARK_DESC("Gamma_curve", "u16", M4_SIZE(1,49),  M4_RANGE(0, 4095), "[0, 93, 128, 154, 175, 194, 211, 226, 240, 266, 289, 310, 329, 365, 396, 425, 451, 499, 543, 582, 618, 684, 744, 798, 848, 938, 1019, 1093, 1161, 1285, 1396, 1498, 1592, 1761, 1914, 2052, 2181, 2414, 2622, 2813, 2989, 3153, 3308, 3454, 3593, 3727, 3854, 3977, 4095]", M4_DIGIT(0), M4_DYNAMIC(0), "curve_table")
    uint16_t Gamma_curve[49];
} AgammaApiManualV11_t;
# 25 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/amerge_uapi_head.h" 1
/*
 *  Copyright (c) 2023 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/amerge_head.h" 1
/*
 * amerge_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/amerge_uapi_head.h" 2





typedef struct uapiMergeCurrCtlData_s {
    // M4_NUMBER_DESC("Envlv", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float Envlv;
    // M4_NUMBER_DESC("ISO", "f32", M4_RANGE(50,1000000000), "0", M4_DIGIT(4))
    float ISO;
    // M4_NUMBER_DESC("MoveCoef", "f32", M4_RANGE(0,1), "0", M4_DIGIT(4))
    float MoveCoef;
} uapiMergeCurrCtlData_t;

typedef struct mMergeOECurveV10_s {
    // M4_NUMBER_DESC("Smooth", "f32", M4_RANGE(0,1), "0.4", M4_DIGIT(4))
    float Smooth;
    // M4_NUMBER_DESC("Offset", "f32", M4_RANGE(0,1), "210", M4_DIGIT(4))
    float Offset;
} mMergeOECurveV10_t;

typedef struct mMergeMDCurveV10_s {
    // M4_NUMBER_DESC("LM_smooth", "f32", M4_RANGE(0,1), "0.4", M4_DIGIT(4))
    float LM_smooth;
    // M4_NUMBER_DESC("LM_offset", "f32", M4_RANGE(0,1), "0.38", M4_DIGIT(4))
    float LM_offset;
    // M4_NUMBER_DESC("MS_smooth", "f32", M4_RANGE(0,1), "0.4", M4_DIGIT(4))
    float MS_smooth;
    // M4_NUMBER_DESC("MS_offset", "f32", M4_RANGE(0,1), "0.38", M4_DIGIT(4))
    float MS_offset;
} mMergeMDCurveV10_t;

typedef struct mMergeAttrV10_s {
    // M4_STRUCT_DESC("OECurve", "normal_ui_style")
    mMergeOECurveV10_t OECurve;
    // M4_STRUCT_DESC("MDCurve", "normal_ui_style")
    mMergeMDCurveV10_t MDCurve;
} mMergeAttrV10_t;

typedef struct mLongFrameModeData_s {
    // M4_STRUCT_DESC("OECurve", "normal_ui_style")
    mMergeOECurveV10_t OECurve;
    // M4_STRUCT_DESC("MDCurve", "normal_ui_style")
    mMergeMDCurveV10_t MDCurve;
} mLongFrameModeData_t;

typedef struct mMergeMDCurveV11Short_s {
    // M4_NUMBER_DESC("Coef", "f32", M4_RANGE(0,1), "0.05", M4_DIGIT(4))
    float Coef;
    // M4_NUMBER_DESC("ms_thd0", "f32", M4_RANGE(0,1), "0.0", M4_DIGIT(1))
    float ms_thd0;
    // M4_NUMBER_DESC("lm_thd0", "f32", M4_RANGE(0,1), "0.0", M4_DIGIT(1))
    float lm_thd0;
} mMergeMDCurveV11Short_t;

typedef struct mShortFrameModeData_s {
    // M4_STRUCT_DESC("OECurve", "normal_ui_style")
    mMergeOECurveV10_t OECurve;
    // M4_STRUCT_DESC("MDCurve", "normal_ui_style")
    mMergeMDCurveV11Short_t MDCurve;
} mShortFrameModeData_t;

typedef struct mMergeAttrV11_s {
    // M4_ENUM_DESC("BaseFrm", "MergeBaseFrame_t", "BASEFRAME_LONG")
    MergeBaseFrame_t BaseFrm;
    // M4_STRUCT_DESC("LongFrmModeData", "normal_ui_style")
    mLongFrameModeData_t LongFrmModeData;
    // M4_STRUCT_DESC("ShortFrmModeData", "normal_ui_style")
    mShortFrameModeData_t ShortFrmModeData;
} mMergeAttrV11_t;

typedef struct mMergeEachChnCurveV12_s {
    // M4_NUMBER_DESC("Smooth", "f32", M4_RANGE(0,1), "0.4", M4_DIGIT(4))
    float Smooth;
    // M4_NUMBER_DESC("Offset", "f32", M4_RANGE(0,1), "0.38", M4_DIGIT(4))
    float Offset;
} mMergeEachChnCurveV12_t;

typedef struct mLongFrameModeDataV12_s {
    // M4_BOOL_DESC("EnableEachChn", "1")
    
# 102 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/amerge_uapi_head.h" 3 4
   _Bool 
# 102 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/amerge_uapi_head.h"
        EnableEachChn;
    // M4_ARRAY_TABLE_DESC("OECurve", "array_table_ui", "none")
    mMergeOECurveV10_t OECurve;
    // M4_ARRAY_TABLE_DESC("MDCurve", "array_table_ui", "none")
    mMergeMDCurveV10_t MDCurve;
    // M4_ARRAY_TABLE_DESC("EachChnCurve", "array_table_ui", "none")
    mMergeEachChnCurveV12_t EachChnCurve;
} mLongFrameModeDataV12_t;

typedef struct mMergeAttrV12_s {
    // M4_ENUM_DESC("BaseFrm", "MergeBaseFrame_t", "BASEFRAME_LONG")
    MergeBaseFrame_t BaseFrm;
    // M4_STRUCT_DESC("LongFrmModeData", "normal_ui_style")
    mLongFrameModeDataV12_t LongFrmModeData;
    // M4_STRUCT_DESC("ShortFrmModeData", "normal_ui_style")
    mShortFrameModeData_t ShortFrmModeData;
} mMergeAttrV12_t;
# 26 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/atmo_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/atmo_head.h" 1
/*
 * atmo_head.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/atmo_uapi_head.h" 2

typedef struct uapiTmoCurrCtlData_s
{
  // M4_ENUM_DESC("GlobalLumaMode", "GlobalLumaMode_t", "GLOBALLUMAMODE_ENVLV")
  GlobalLumaMode_t GlobalLumaMode;
  // M4_ENUM_DESC("Mode", "DetailsHighLightMode_t", "DETAILSHIGHLIGHTMODE_ENVLV")
  DetailsHighLightMode_t DetailsHighLightMode;
  // M4_ENUM_DESC("DetailsLowLightMode", "DetailsLowLightMode_t", "DETAILSLOWLIGHTMODE_ISO")
  DetailsLowLightMode_t DetailsLowLightMode;
  // M4_ENUM_DESC("GlobalTmoMode", "TmoTypeMode_t", "TMOTYPEMODE_DYNAMICRANGE")
  TmoTypeMode_t GlobalTmoMode;
  // M4_ENUM_DESC("LocalTMOMode", "TmoTypeMode_t", "TMOTYPEMODE_DYNAMICRANGE")
  TmoTypeMode_t LocalTMOMode;
  float Envlv;
  float ISO;
  float OEPdf;
  float FocusLuma;
  float DarkPdf;
  float DynamicRange;
} uapiTmoCurrCtlData_t;
# 27 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */





# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/uAPI2/rk_aiq_user_api_common.h" 1
# 10 "/userdata/camera_engine_rkaiq/rkaiq/include/uAPI2/rk_aiq_user_api_common.h"
typedef enum opMode_e {
    OP_AUTO = 0,
    OP_MANUAL = 1,
    OP_SEMI_AUTO = 2,
    OP_REG_MANUAL = 3,
    OP_INVAL
} opMode_t;

/*
*****************************
* Common
*****************************
*/

typedef enum dayNightScene_e {
    DAYNIGHT_SCENE_DAY = 0,
    DAYNIGHT_SCENE_NIGHT = 1,
    DAYNIGHT_SCENE_INVAL,
} dayNightScene_t;

typedef struct paRange_s {
    float max;
    float min;
} paRange_t;

typedef enum awbRange_e {
    AWB_RANGE_0 = 0,
    AWB_RANGE_1 = 1,
    AWB_RANGE_INVAL,
} awbRange_t;

typedef enum aeMode_e {
    AE_AUTO = 0,
    AE_IRIS_PRIOR = 1,
    AE_SHUTTER_PRIOR = 2,
} aeMode_t;


/*
*****************
*   (-1000, -1000)    (1000, -1000)
*   -------------------
*   |                 |
*   |                 |
*   |       (0,0)     |
*   |                 |
*   |                 |
*   -------------------
*                     (1000, 1000)
*****************
*/
typedef struct paRect_s {
    int x;
    int y;
    unsigned int w;
    unsigned int h;
} paRect_t;

typedef enum aeMeasAreaType_e {
    AE_MEAS_AREA_AUTO = 0,
    AE_MEAS_AREA_UP,
    AE_MEAS_AREA_BOTTOM,
    AE_MEAS_AREA_LEFT,
    AE_MEAS_AREA_RIGHT,
    AE_MEAS_AREA_CENTER,
} aeMeasAreaType_t;

typedef enum expPwrLineFreq_e {
    EXP_PWR_LINE_FREQ_DIS = 0,
    EXP_PWR_LINE_FREQ_50HZ = 1,
    EXP_PWR_LINE_FREQ_60HZ = 2,
} expPwrLineFreq_t;

typedef enum antiFlickerMode_e {
    ANTIFLICKER_NORMAL_MODE = 0,
    ANTIFLICKER_AUTO_MODE = 1,
} antiFlickerMode_t;

typedef struct frameRateInfo_s {
    opMode_t mode;
    unsigned int fps; /* valid when manual mode*/
} frameRateInfo_t;
# 23 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 2





typedef struct __uapi_wb_mode_t {
  // M4_ENUM_DESC("mode", "opMode_t", "OP_AUTO");
  opMode_t mode;
} uapi_wb_mode_t;

typedef struct __uapi_wb_gain_t {
  // M4_NUMBER_DESC("rgain", "f32", M4_RANGE(0,8), "0", M4_DIGIT(6))
    float rgain;
  // M4_NUMBER_DESC("grgain", "f32", M4_RANGE(0,8), "0", M4_DIGIT(6))
    float grgain;
  // M4_NUMBER_DESC("gbgain", "f32", M4_RANGE(0,8), "0", M4_DIGIT(6))
    float gbgain;
  // M4_NUMBER_DESC("bgain", "f32", M4_RANGE(0,8), "0", M4_DIGIT(6))
    float bgain;
} uapi_wb_gain_t;
# 54 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
//typedef struct stat3a_lightType_s
typedef struct rk_tool_awb_stat_wp_res_v201_s {
    // M4_NUMBER_DESC("WpNo", "u32", M4_RANGE(-9223372036854775808,9223372036854775807), "0", M4_DIGIT(0), M4_HIDE(0))
    long long WpNo;
    // M4_NUMBER_DESC("RgainValue", "u32", M4_RANGE(-9223372036854775808,9223372036854775807), "0", M4_DIGIT(0), M4_HIDE(0))
    long long RgainValue;
    // M4_NUMBER_DESC("BgainValue", "u32", M4_RANGE(-9223372036854775808,9223372036854775807), "0", M4_DIGIT(0), M4_HIDE(0))
    long long BgainValue;
} rk_tool_awb_stat_wp_res_v201_t;

typedef struct rk_tool_awb_stat_blk_res_v201_s {
    // M4_NUMBER_DESC("WpNo", "u32", M4_RANGE(-9223372036854775808,9223372036854775807), "0", M4_DIGIT(0), M4_HIDE(0))
    long long WpNo;
    // M4_NUMBER_DESC("Rvalue", "u32", M4_RANGE(-9223372036854775808,9223372036854775807), "0", M4_DIGIT(0), M4_HIDE(0))
    long long Rvalue;
    // M4_NUMBER_DESC("Gvalue", "u32", M4_RANGE(-9223372036854775808,9223372036854775807), "0", M4_DIGIT(0), M4_HIDE(0))
    long long Gvalue;
    // M4_NUMBER_DESC("Bvalue", "u32", M4_RANGE(-9223372036854775808,9223372036854775807), "0", M4_DIGIT(0), M4_HIDE(0))
    long long Bvalue;
} rk_tool_awb_stat_blk_res_v201_t;

typedef struct rk_tool_awb_wp_res_light_v201_s {
    // M4_STRUCT_LIST_DESC("xYType", M4_SIZE(1,2), "normal_ui_style")
    rk_tool_awb_stat_wp_res_v201_t xYType[2];
} rk_tool_awb_wp_res_light_v201_t;

typedef struct rk_tool_awb_stat_res2_v201_s {
    // M4_STRUCT_LIST_DESC("light", M4_SIZE(1,7), "normal_ui_style")
    rk_tool_awb_wp_res_light_v201_t light[7];
    //method2
    // M4_STRUCT_LIST_DESC("blockResult", M4_SIZE(1,225), "normal_ui_style")
    rk_tool_awb_stat_blk_res_v201_t blockResult[225];
    // M4_ARRAY_DESC("WpNoHist", "u32", M4_SIZE(1,8), M4_RANGE(0,4294967295), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int WpNoHist[8];
} rk_tool_awb_stat_res2_v201_t;


typedef struct rk_tool_awb_stat_res2_v30_s {
    // M4_STRUCT_LIST_DESC("light", M4_SIZE(1,7), "normal_ui_style")
    rk_tool_awb_wp_res_light_v201_t light[7];
    // M4_ARRAY_DESC("WpNo2", "s32", M4_SIZE(1,8), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int WpNo2[7];
    // M4_STRUCT_LIST_DESC("blockResult", M4_SIZE(1,225), "normal_ui_style")
    rk_tool_awb_stat_blk_res_v201_t blockResult[225];
    // M4_STRUCT_LIST_DESC("multiwindowLightResult", M4_SIZE(1,4), "normal_ui_style")
    rk_tool_awb_wp_res_light_v201_t multiwindowLightResult[4];
    // M4_STRUCT_LIST_DESC("excWpRangeResult", M4_SIZE(1,4), "normal_ui_style")
    rk_tool_awb_stat_wp_res_v201_t excWpRangeResult[4];
    // M4_ARRAY_DESC("WpNoHist", "u32", M4_SIZE(1,8), M4_RANGE(0,4294967295), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int WpNoHist[8];
} rk_tool_awb_stat_res2_v30_t;

typedef struct rk_tool_isp_awb_stats_v32_s {
    // M4_STRUCT_LIST_DESC("light", M4_SIZE(1,4), "normal_ui_style")
    rk_tool_awb_wp_res_light_v201_t light[4];
    // M4_ARRAY_DESC("WpNo2", "s32", M4_SIZE(1,8), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int WpNo2[4];
    // M4_STRUCT_LIST_DESC("blockResult", M4_SIZE(1,225), "normal_ui_style")
    rk_tool_awb_stat_blk_res_v201_t blockResult[225];
    // M4_STRUCT_LIST_DESC("multiwindowLightResult", M4_SIZE(1,4), "normal_ui_style")
    rk_tool_awb_stat_wp_res_v201_t excWpRangeResult[4];
    // M4_ARRAY_DESC("WpNoHist", "u32", M4_SIZE(1,8), M4_RANGE(0,4294967295), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int WpNoHist[8];
} rk_tool_isp_awb_stats_v32_t;


typedef struct rk_tool_awb_measure_wp_res_fl_s {
    // M4_ARRAY_DESC("WpNo", "u32", M4_SIZE(1,1), M4_RANGE(0,4294967295), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int WpNo;
    // M4_ARRAY_DESC("gain", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float gain[4];//mean rgain  value
    // M4_ARRAY_DESC("WpNoHist_2", "s32", M4_SIZE(1,8), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int WpNoHist_2[8]; //uselsess
} rk_tool_awb_measure_wp_res_fl_t;

typedef struct rk_tool_awb_blk_res2_fl_s {
    // M4_ARRAY_DESC("WpNo", "u32", M4_SIZE(1,1), M4_RANGE(0,4294967295), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int WpNo;
    // M4_ARRAY_DESC("gain", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float gain[4];//mean rgain  value
} rk_tool_awb_blk_res2_fl_t;

typedef struct rk_tool_awb_wp_res_light_fl_s {
    // M4_STRUCT_LIST_DESC("xYType", M4_SIZE(1,2), "normal_ui_style")
    rk_tool_awb_measure_wp_res_fl_t xYType[2];
} rk_tool_awb_wp_res_light_fl_t;

typedef struct rk_tool_awb_blk_res_fl_s {
    // M4_ARRAY_DESC("R", "f32", M4_SIZE(1,1), M4_RANGE(0,1), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float R;//mean r value and normalize to 0~1
    // M4_ARRAY_DESC("G", "f32", M4_SIZE(1,1), M4_RANGE(0,1), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float G;
    // M4_ARRAY_DESC("B", "f32", M4_SIZE(1,1), M4_RANGE(0,1), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float B;
} rk_tool_awb_blk_res_fl_t;

typedef struct rk_tool_awb_effect_para1_s{
    // M4_ARRAY_DESC("hdrFrameChoose", "s32", M4_SIZE(1,1), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int hdrFrameChoose;
}rk_tool_awb_effect_para1_t;

typedef struct rk_tool_awb_stat_res_full_s {
    // M4_ARRAY_DESC("lightNum", "s32", M4_SIZE(1,1), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int lightNum;
    // M4_STRUCT_LIST_DESC("light", M4_SIZE(1,14), "normal_ui_style")
    rk_tool_awb_wp_res_light_fl_t light[14];
    // M4_BOOL_DESC("lightWpResVaLidIll", "0")
    
# 161 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 161 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
                                 lightWpResVaLidIll[14];//for time share
    // M4_BOOL_DESC("lightWpResVaLid", "0")
    
# 163 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 163 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
                                 lightWpResVaLid;//for time share
    // M4_ARRAY_DESC("WpNo", "s32", M4_SIZE(1,2), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int WpNo[2];//for diff xy type
    // M4_ARRAY_DESC("WpNo2", "s32", M4_SIZE(1,14), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int WpNo2[14];//for diff illu
    // M4_BOOL_DESC("blkGwResValid", "0")
    
# 169 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 169 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
                           blkGwResValid;
    // M4_BOOL_DESC("blkSgcResVaLid", "0")
    
# 171 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 171 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
                           blkSgcResVaLid;
    // M4_STRUCT_LIST_DESC("blkSgcResult", M4_SIZE(1,225), "normal_ui_style")
    rk_tool_awb_blk_res_fl_t blkSgcResult[225];
    // M4_BOOL_DESC("blkWpResVaLid", "0")
    
# 175 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 175 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
                            blkWpResVaLid;
    // M4_STRUCT_LIST_DESC("blkWpResult", M4_SIZE(1,225), "normal_ui_style")
    rk_tool_awb_blk_res2_fl_t blkWpResult[225];
    // M4_BOOL_DESC("excWpResValid", "0")
    
# 179 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 179 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        excWpResValid;
    // M4_STRUCT_LIST_DESC("excWpRangeResult", M4_SIZE(1,4), "normal_ui_style")
    rk_tool_awb_measure_wp_res_fl_t excWpRangeResult[4];
    // M4_STRUCT_DESC("extraLightResult", "normal_ui_style")
    rk_tool_awb_measure_wp_res_fl_t extraLightResult;
    // M4_ARRAY_DESC("WpNoHist", "u32", M4_SIZE(1,8), M4_RANGE(0,4294967295), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int WpNoHist[8];
    // M4_STRUCT_DESC("effectHwPara", "normal_ui_style")
    rk_tool_awb_effect_para1_t effectHwPara;
} rk_tool_awb_stat_res_full_t;

typedef struct rk_tool_awb_smart_run_res_s{
    // M4_BOOL_DESC("blc1Stable", "0")
    
# 192 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 192 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        blc1Stable;
    // M4_BOOL_DESC("lvStable", "0")
    
# 194 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 194 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        lvStable;
    // M4_BOOL_DESC("wbgainStable", "0")
    
# 196 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 196 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        wbgainStable;
    // M4_BOOL_DESC("wpDiffweiStable", "0")
    
# 198 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 198 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        wpDiffweiStable;
    // M4_NUMBER_DESC("statisticsStable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char statisticsStable;
    // M4_BOOL_DESC("forceRunAwbFlag", "0")
    
# 202 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 202 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        forceRunAwbFlag;//update by api or prepare;
    // M4_BOOL_DESC("samrtRunAwbFlag2", "0")
    
# 204 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 204 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        samrtRunAwbFlag2;//update by above paras
    // M4_ARRAY_DESC("wbgainMean", "f32", M4_SIZE(4,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbgainMean[4][4];
    // M4_BOOL_DESC("algMethodStable", "0")
    
# 208 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 208 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        algMethodStable;
}rk_tool_awb_smart_run_res_t;

typedef struct rk_tool_awb_illInf_s {
    // M4_STRING_DESC("illName", M4_SIZE(1,100), M4_RANGE(-128, 127), "default", M4_DYNAMIC(0))
    char illName[100];
    // M4_ARRAY_DESC("gainValue", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float gainValue[4];
    // M4_ARRAY_DESC("prob_total", "f32", M4_SIZE(1,1), M4_RANGE(0,1), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float prob_total;
    // M4_ARRAY_DESC("prob_dis", "f32", M4_SIZE(1,1), M4_RANGE(0,1), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float prob_dis;
    // M4_ARRAY_DESC("prob_LV", "f32", M4_SIZE(1,1), M4_RANGE(0,1), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float prob_LV;
    // M4_ARRAY_DESC("weight", "f32", M4_SIZE(1,1), M4_RANGE(0,1), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float weight;
    // M4_ARRAY_DESC("spatialGainValue", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float spatialGainValue[4];
    // M4_ARRAY_DESC("prob_WPNO", "f32", M4_SIZE(1,1), M4_RANGE(0,1), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float prob_WPNO;
    // M4_ARRAY_DESC("staWeight", "f32", M4_SIZE(1,1), M4_RANGE(0,1), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float staWeight;
    // M4_ARRAY_DESC("xyType2Weight", "f32", M4_SIZE(1,1), M4_RANGE(0,1), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float xyType2Weight;
} rk_tool_awb_illInf_t;

typedef struct rk_tool_color_tempture_info_s {
    // M4_BOOL_DESC("valid", "0")
    
# 236 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 236 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        valid;
    // M4_NUMBER_DESC("CCT", "f32", M4_RANGE(0,10000), "5000", M4_DIGIT(0))
    float CCT;
    // M4_NUMBER_DESC("CCRI", "f32", M4_RANGE(-2,2), "0", M4_DIGIT(3))
    float CCRI;
} rk_tool_color_tempture_info_t;

typedef struct rk_tool_awb_strategy_result_s {
    // M4_BOOL_DESC("awbConverged", "0")
    
# 245 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 245 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        awbConverged;
    // M4_STRUCT_DESC("cctGloabl", "normal_ui_style")
    rk_tool_color_tempture_info_t cctGloabl;
    // M4_ARRAY_DESC("lightNum", "s32", M4_SIZE(1,1), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int lightNum;
    // M4_STRUCT_DESC("smartAwbRunRes", "normal_ui_style")
    rk_tool_awb_smart_run_res_t smartAwbRunRes;
    // M4_ARRAY_DESC("count", "u32", M4_SIZE(1,1), M4_RANGE(0,4294967295), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned int count;
    // M4_ARRAY_DESC("runInterval", "u32", M4_SIZE(1,1), M4_RANGE(0,4294967295), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint32_t runInterval;
    // M4_NUMBER_DESC("tolerance", "f32", M4_RANGE(0,10000), "5000", M4_DIGIT(0))
    float tolerance;
    // M4_ARRAY_DESC("dsRateWt", "u8", M4_SIZE(1,1), M4_RANGE(0,255), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint8_t dsRateWh; //downsample 8x8->Pixel(R,G,B)
    // M4_ARRAY_DESC("dsRateHt", "u8", M4_SIZE(1,1), M4_RANGE(0,255), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint8_t dsRateHt; //downsample 8x8->Pixel(R,G,B)
    // M4_ARRAY_DESC("width_ds", "u32", M4_SIZE(1,1), M4_RANGE(0,4294967295), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint32_t width_ds;
    // M4_ARRAY_DESC("height_ds", "u32", M4_SIZE(1,1), M4_RANGE(0,4294967295), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint32_t height_ds;
    // M4_ARRAY_DESC("WPmode", "s32", M4_SIZE(1,1), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int WPmode;
    // M4_ARRAY_DESC("WPTotalNUM", "u32", M4_SIZE(1,1), M4_RANGE(0,4294967295), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint32_t WPTotalNUM;
    // M4_ARRAY_DESC("WPType", "s32", M4_SIZE(1,1), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int WPType;
    // M4_ARRAY_DESC("LVType", "s32", M4_SIZE(1,1), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int LVType;
    // M4_ARRAY_DESC("LVValue", "s32", M4_SIZE(1,1), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int LVValue;// 8bit/1x/1s
    // M4_NUMBER_DESC("fLVValue", "f32", M4_RANGE(0,255000), "5000", M4_DIGIT(0))
    float fLVValue;
    // M4_ARRAY_DESC("LVLevel", "s32", M4_SIZE(1,1), M4_RANGE(-2147483648,2147483647), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    int LVLevel;
    // M4_STRUCT_LIST_DESC("illInf", M4_SIZE(1,14), "normal_ui_style")
    rk_tool_awb_illInf_t illInf[14];//information and measure result in different illuminations
    // M4_ARRAY_DESC("wbGainTepTp3", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainTepTp3[4];
    // M4_ARRAY_DESC("wbWeiTepTp3", "f32", M4_SIZE(1,1), M4_RANGE(0,100), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbWeiTepTp3;//temporal mix statistics
    // M4_ARRAY_DESC("xy_area_type", "u8", M4_SIZE(1,1), M4_RANGE(0,255), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    uint8_t xy_area_type; //enalbe type
    // M4_BOOL_DESC("spaGainEqu2Tem", "0")
    
# 289 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 289 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        spaGainEqu2Tem;
    // M4_BOOL_DESC("sgcGainEqu2Tem", "0")
    
# 291 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 291 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        sgcGainEqu2Tem;
    // M4_ARRAY_DESC("wbGainType3", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainType3[4];
    // M4_ARRAY_DESC("wbGainType1", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainType1[4];
    // M4_ARRAY_DESC("wbWeightType3", "f32", M4_SIZE(1,1), M4_RANGE(0,100), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbWeightType3;
    // M4_ARRAY_DESC("wbGainTep", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainTep[4];//night gain
    // M4_ARRAY_DESC("wbGainSgc", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainSgc[4];
    // M4_ARRAY_DESC("wbWeightSgc", "f32", M4_SIZE(1,1), M4_RANGE(0,100), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbWeightSgc;
    // M4_ARRAY_DESC("wbGainSpa", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainSpa[4];//day gain
    // M4_ARRAY_DESC("wbWeightSpa", "f32", M4_SIZE(1,1), M4_RANGE(0,100), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbWeightSpa;
    // M4_ARRAY_DESC("varianceLuma", "f32", M4_SIZE(1,1), M4_RANGE(0,2147483647), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float varianceLuma;
    // M4_ARRAY_DESC("wbGainDampFactor", "f32", M4_SIZE(1,1), M4_RANGE(0,1), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainDampFactor;
    // M4_BOOL_DESC("clipEnalbe", "0")
    
# 313 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 313 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        clipEnalbe;
    // M4_BOOL_DESC("updateFlag", "0")
    
# 315 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h" 3 4
   _Bool 
# 315 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/awb_uapi_head.h"
        updateFlag;
    // M4_ARRAY_DESC("wbGainIntpStrategy", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainIntpStrategy[4];//gain by interpartition strategy
    // M4_ARRAY_DESC("wbGainClip", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainClip[4];//gain by clip
    // M4_ARRAY_DESC("wbGainCaga", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainCaga[4];//gain by  chromatic adatptation gain adjust
    // M4_ARRAY_DESC("wbGainAdjustIn", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainAdjustIn[4];//gain by color temperature shift
    // M4_ARRAY_DESC("wbGainAdjustOut", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainAdjust[4];//gain by color temperature shift
    // M4_STRUCT_DESC("cctAdjustIn", "normal_ui_style")
    rk_tool_color_tempture_info_t cctAdjustIn;
    // M4_STRUCT_DESC("cctAdjustOut", "normal_ui_style")
    rk_tool_color_tempture_info_t cctAdjustOut;
    // M4_ARRAY_DESC("wbGainOffset", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainOffset[4];//gain by gain shift
    // M4_ARRAY_DESC("wbGainSmooth", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float wbGainSmooth[4];//gain by smooth factor
    // M4_ARRAY_DESC("stat3aAwbLastGainOut", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float stat3aAwbLastGainOut[4];//final gain of last frame
    // M4_ARRAY_DESC("stat3aAwbGainOut", "f32", M4_SIZE(1,4), M4_RANGE(0,8), "1", M4_DIGIT(4), M4_DYNAMIC(0))
    float stat3aAwbGainOut[4];// final gain
    // M4_ARRAY_DESC("algMethod", "s32", M4_SIZE(1,1), M4_RANGE(0,100), "1", M4_DIGIT(0), M4_DYNAMIC(0))
    int algMethod;
} rk_tool_awb_strategy_result_t;

typedef struct __uapi_wbV21_log_info_t {
    // M4_STRUCT_DESC("awb_stat", "normal_ui_style")
    rk_tool_awb_stat_res2_v201_t awb_stat;
    // M4_STRUCT_DESC("awb_stat_algo", "normal_ui_style")
    rk_tool_awb_stat_res_full_t awb_stat_algo;
    // M4_STRUCT_DESC("awb_strategy_result", "normal_ui_style")
    rk_tool_awb_strategy_result_t awb_strategy_result;
} uapi_wbV21_log_info_t;

typedef struct __uapi_wbV21_log_t {
    // M4_STRUCT_DESC("uapi_wb_log_info_t", "normal_ui_style")
    uapi_wbV21_log_info_t info;
} uapi_wbV21_log_t;

typedef struct __uapi_wbV30_log_info_t {
    // M4_STRUCT_DESC("awb_stat", "normal_ui_style")
    rk_tool_awb_stat_res2_v30_t awb_stat;
    // M4_STRUCT_DESC("awb_stat_algo", "normal_ui_style")
    rk_tool_awb_stat_res_full_t awb_stat_algo;
    // M4_STRUCT_DESC("awb_strategy_result", "normal_ui_style")
    rk_tool_awb_strategy_result_t awb_strategy_result;
} uapi_wbV30_log_info_t;

typedef struct __uapi_wbV30_log_t {
    // M4_STRUCT_DESC("uapi_wb_log_info_t", "normal_ui_style")
    uapi_wbV30_log_info_t info;
} uapi_wbV30_log_t;

typedef struct __uapi_wbV32_log_info_t {
    // M4_STRUCT_DESC("awb_stat", "normal_ui_style")
    rk_tool_isp_awb_stats_v32_t awb_stat;
    // M4_STRUCT_DESC("awb_stat_algo", "normal_ui_style")
    rk_tool_awb_stat_res_full_t awb_stat_algo;
    // M4_STRUCT_DESC("awb_strategy_result", "normal_ui_style")
    rk_tool_awb_strategy_result_t awb_strategy_result;
} uapi_wbV32_log_info_t;

typedef struct __uapi_wbV32_log_t {
    // M4_STRUCT_DESC("uapi_wb_log_info_t", "normal_ui_style")
    uapi_wbV32_log_info_t info;
} uapi_wbV32_log_t;
# 28 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2

# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h" 1
/*
 * rk_aiq_types_adpcc_ext.h
 *
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h" 2
# 41 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h"
typedef enum AdpccOPMode_e {
    ADPCC_OP_MODE_INVALID = 0, /**< initialization value */
    ADPCC_OP_MODE_AUTO = 1, /**< instance is created, but not initialized */
    ADPCC_OP_MODE_MANUAL = 2, /**< instance is confiured (ready to start) or stopped */
    ADPCC_OP_MODE_MAX /**< max */
} AdpccOPMode_t;

typedef enum Adpcc_onfly_mode_e {
    ADPCC_ONFLY_MODE_FAST = 0, /**< dpcc manual fast mode */
    ADPCC_ONFLY_MODE_EXPERT = 1, /**< dpcc manual expert mode */
    ADPCC_ONFLY_MODE_MAX /**< max */
} Adpcc_onfly_mode_t;

typedef struct CalibDb_Dpcc_Sensor_s {
    float en;
    float max_level;
    float iso[13];
    float level_single[13];
    float level_multiple[13];
} CalibDb_Dpcc_Sensor_t;

typedef struct CalibDb_Dpcc_Fast_Mode_s {
    int fast_mode_en;
    int ISO[13];
    int fast_mode_single_en;
    int fast_mode_single_level[13];
    int fast_mode_double_en;
    int fast_mode_double_level[13];
    int fast_mode_triple_en;
    int fast_mode_triple_level[13];
} CalibDb_Dpcc_Fast_Mode_t;

typedef struct Adpcc_basic_params_select_s {
    int iso;
    // mode 0x0000
    unsigned char stage1_enable;
    unsigned char grayscale_mode;
    unsigned char enable;

    // output_mode 0x0004
    unsigned char sw_rk_out_sel;
    unsigned char sw_dpcc_output_sel;
    unsigned char stage1_rb_3x3;
    unsigned char stage1_g_3x3;
    unsigned char stage1_incl_rb_center;
    unsigned char stage1_incl_green_center;

    // set_use 0x0008
    unsigned char stage1_use_fix_set;
    unsigned char stage1_use_set_3;
    unsigned char stage1_use_set_2;
    unsigned char stage1_use_set_1;

    // methods_set_1 0x000c
    unsigned char sw_rk_red_blue1_en;
    unsigned char rg_red_blue1_enable;
    unsigned char rnd_red_blue1_enable;
    unsigned char ro_red_blue1_enable;
    unsigned char lc_red_blue1_enable;
    unsigned char pg_red_blue1_enable;
    unsigned char sw_rk_green1_en;
    unsigned char rg_green1_enable;
    unsigned char rnd_green1_enable;
    unsigned char ro_green1_enable;
    unsigned char lc_green1_enable;
    unsigned char pg_green1_enable;

    // methods_set_2 0x0010
    unsigned char sw_rk_red_blue2_en;
    unsigned char rg_red_blue2_enable;
    unsigned char rnd_red_blue2_enable;
    unsigned char ro_red_blue2_enable;
    unsigned char lc_red_blue2_enable;
    unsigned char pg_red_blue2_enable;
    unsigned char sw_rk_green2_en;
    unsigned char rg_green2_enable;
    unsigned char rnd_green2_enable;
    unsigned char ro_green2_enable;
    unsigned char lc_green2_enable;
    unsigned char pg_green2_enable;

    // methods_set_3 0x0014
    unsigned char sw_rk_red_blue3_en;
    unsigned char rg_red_blue3_enable;
    unsigned char rnd_red_blue3_enable;
    unsigned char ro_red_blue3_enable;
    unsigned char lc_red_blue3_enable;
    unsigned char pg_red_blue3_enable;
    unsigned char sw_rk_green3_en;
    unsigned char rg_green3_enable;
    unsigned char rnd_green3_enable;
    unsigned char ro_green3_enable;
    unsigned char lc_green3_enable;
    unsigned char pg_green3_enable;

    // line_thresh_1 0x0018
    unsigned char sw_mindis1_rb;
    unsigned char sw_mindis1_g;
    unsigned char line_thr_1_rb;
    unsigned char line_thr_1_g;

    // line_mad_fac_1 0x001c
    unsigned char sw_dis_scale_min1;
    unsigned char sw_dis_scale_max1;
    unsigned char line_mad_fac_1_rb;
    unsigned char line_mad_fac_1_g;

    // pg_fac_1 0x0020
    unsigned char pg_fac_1_rb;
    unsigned char pg_fac_1_g;

    // rnd_thresh_1 0x0024
    unsigned char rnd_thr_1_rb;
    unsigned char rnd_thr_1_g;

    // rg_fac_1 0x0028
    unsigned char rg_fac_1_rb;
    unsigned char rg_fac_1_g;

    // line_thresh_2 0x002c
    unsigned char sw_mindis2_rb;
    unsigned char sw_mindis2_g;
    unsigned char line_thr_2_rb;
    unsigned char line_thr_2_g;

    // line_mad_fac_2 0x0030
    unsigned char sw_dis_scale_min2;
    unsigned char sw_dis_scale_max2;
    unsigned char line_mad_fac_2_rb;
    unsigned char line_mad_fac_2_g;

    // pg_fac_2 0x0034
    unsigned char pg_fac_2_rb;
    unsigned char pg_fac_2_g;

    // rnd_thresh_2 0x0038
    unsigned char rnd_thr_2_rb;
    unsigned char rnd_thr_2_g;

    // rg_fac_2 0x003c
    unsigned char rg_fac_2_rb;
    unsigned char rg_fac_2_g;

    // line_thresh_3 0x0040
    unsigned char sw_mindis3_rb;
    unsigned char sw_mindis3_g;
    unsigned char line_thr_3_rb;
    unsigned char line_thr_3_g;

    // line_mad_fac_3 0x0044
    unsigned char sw_dis_scale_min3;
    unsigned char sw_dis_scale_max3;
    unsigned char line_mad_fac_3_rb;
    unsigned char line_mad_fac_3_g;

    // pg_fac_3 0x0048
    unsigned char pg_fac_3_rb;
    unsigned char pg_fac_3_g;

    // rnd_thresh_3 0x004c
    unsigned char rnd_thr_3_rb;
    unsigned char rnd_thr_3_g;

    // rg_fac_3 0x0050
    unsigned char rg_fac_3_rb;
    unsigned char rg_fac_3_g;

    // ro_limits 0x0054
    unsigned char ro_lim_3_rb;
    unsigned char ro_lim_3_g;
    unsigned char ro_lim_2_rb;
    unsigned char ro_lim_2_g;
    unsigned char ro_lim_1_rb;
    unsigned char ro_lim_1_g;

    // rnd_offs 0x0058
    unsigned char rnd_offs_3_rb;
    unsigned char rnd_offs_3_g;
    unsigned char rnd_offs_2_rb;
    unsigned char rnd_offs_2_g;
    unsigned char rnd_offs_1_rb;
    unsigned char rnd_offs_1_g;
} Adpcc_basic_params_select_t;

typedef struct Adpcc_basic_params_s {
    Adpcc_basic_params_select_t arBasic[13];
} Adpcc_basic_params_t;

typedef struct Adpcc_basic_cfg_params_s {
    // mode 0x0000
    // M4_NUMBER_DESC("stage1_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char stage1_enable;
    // M4_NUMBER_DESC("grayscale_mode", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char grayscale_mode;
    // M4_NUMBER_DESC("enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char enable;

    // output_mode 0x0004
    // M4_NUMBER_DESC("sw_rk_out_sel", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_rk_out_sel;
    // M4_NUMBER_DESC("sw_dpcc_output_sel", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_dpcc_output_sel;
    // M4_NUMBER_DESC("stage1_rb_3x3", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char stage1_rb_3x3;
    // M4_NUMBER_DESC("stage1_g_3x3", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char stage1_g_3x3;
    // M4_NUMBER_DESC("stage1_incl_rb_center", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char stage1_incl_rb_center;
    // M4_NUMBER_DESC("stage1_incl_green_center", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char stage1_incl_green_center;

    // set_use 0x0008
    // M4_NUMBER_DESC("stage1_use_fix_set", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char stage1_use_fix_set;
    // M4_NUMBER_DESC("stage1_use_set_3", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char stage1_use_set_3;
    // M4_NUMBER_DESC("stage1_use_set_2", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char stage1_use_set_2;
    // M4_NUMBER_DESC("stage1_use_set_1", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char stage1_use_set_1;

    // methods_set_1 0x000c
    // M4_NUMBER_DESC("sw_rk_red_blue1_en", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_rk_red_blue1_en;
    // M4_NUMBER_DESC("rg_red_blue1_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_red_blue1_enable;
    // M4_NUMBER_DESC("rnd_red_blue1_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_red_blue1_enable;
    // M4_NUMBER_DESC("ro_red_blue1_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_red_blue1_enable;
    // M4_NUMBER_DESC("lc_red_blue1_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char lc_red_blue1_enable;
    // M4_NUMBER_DESC("pg_red_blue1_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_red_blue1_enable;
    // M4_NUMBER_DESC("sw_rk_green1_en", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_rk_green1_en;
    // M4_NUMBER_DESC("rg_green1_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_green1_enable;
    // M4_NUMBER_DESC("rnd_green1_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_green1_enable;
    // M4_NUMBER_DESC("ro_green1_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_green1_enable;
    // M4_NUMBER_DESC("lc_green1_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char lc_green1_enable;
    // M4_NUMBER_DESC("pg_green1_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_green1_enable;

    // methods_set_2 0x0010
    // M4_NUMBER_DESC("sw_rk_red_blue2_en", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_rk_red_blue2_en;
    // M4_NUMBER_DESC("rg_red_blue2_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_red_blue2_enable;
    // M4_NUMBER_DESC("rnd_red_blue2_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_red_blue2_enable;
    // M4_NUMBER_DESC("ro_red_blue2_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_red_blue2_enable;
    // M4_NUMBER_DESC("lc_red_blue2_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char lc_red_blue2_enable;
    // M4_NUMBER_DESC("pg_red_blue2_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_red_blue2_enable;
    // M4_NUMBER_DESC("sw_rk_green2_en", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_rk_green2_en;
    // M4_NUMBER_DESC("rg_green2_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_green2_enable;
    // M4_NUMBER_DESC("rnd_green2_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_green2_enable;
    // M4_NUMBER_DESC("ro_green2_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_green2_enable;
    // M4_NUMBER_DESC("lc_green2_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char lc_green2_enable;
    // M4_NUMBER_DESC("pg_green2_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_green2_enable;

    // methods_set_3 0x0014
    // M4_NUMBER_DESC("sw_rk_red_blue3_en", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_rk_red_blue3_en;
    // M4_NUMBER_DESC("rg_red_blue3_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_red_blue3_enable;
    // M4_NUMBER_DESC("rnd_red_blue3_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_red_blue3_enable;
    // M4_NUMBER_DESC("ro_red_blue3_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_red_blue3_enable;
    // M4_NUMBER_DESC("lc_red_blue3_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char lc_red_blue3_enable;
    // M4_NUMBER_DESC("pg_red_blue3_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_red_blue3_enable;
    // M4_NUMBER_DESC("sw_rk_green3_en", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_rk_green3_en;
    // M4_NUMBER_DESC("rg_green3_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_green3_enable;
    // M4_NUMBER_DESC("rnd_green3_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_green3_enable;
    // M4_NUMBER_DESC("ro_green3_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_green3_enable;
    // M4_NUMBER_DESC("lc_green3_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char lc_green3_enable;
    // M4_NUMBER_DESC("pg_green3_enable", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_green3_enable;

    // line_thresh_1 0x0018
    // M4_NUMBER_DESC("sw_mindis1_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_mindis1_rb;
    // M4_NUMBER_DESC("sw_mindis1_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_mindis1_g;
    // M4_NUMBER_DESC("line_thr_1_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_thr_1_rb;
    // M4_NUMBER_DESC("line_thr_1_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_thr_1_g;

    // line_mad_fac_1 0x001c
    // M4_NUMBER_DESC("sw_dis_scale_min1", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_dis_scale_min1;
    // M4_NUMBER_DESC("sw_dis_scale_max1", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_dis_scale_max1;
    // M4_NUMBER_DESC("line_mad_fac_1_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_mad_fac_1_rb;
    // M4_NUMBER_DESC("line_mad_fac_1_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_mad_fac_1_g;

    // pg_fac_1 0x0020
    // M4_NUMBER_DESC("pg_fac_1_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_fac_1_rb;
    // M4_NUMBER_DESC("pg_fac_1_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_fac_1_g;

    // rnd_thresh_1 0x0024
    // M4_NUMBER_DESC("rnd_thr_1_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_thr_1_rb;
    // M4_NUMBER_DESC("rnd_thr_1_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_thr_1_g;

    // rg_fac_1 0x0028
    // M4_NUMBER_DESC("rg_fac_1_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_fac_1_rb;
    // M4_NUMBER_DESC("rg_fac_1_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_fac_1_g;

    // line_thresh_2 0x002c
    // M4_NUMBER_DESC("sw_mindis2_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_mindis2_rb;
    // M4_NUMBER_DESC("sw_mindis2_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_mindis2_g;
    // M4_NUMBER_DESC("line_thr_2_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_thr_2_rb;
    // M4_NUMBER_DESC("line_thr_2_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_thr_2_g;

    // line_mad_fac_2 0x0030
    // M4_NUMBER_DESC("sw_dis_scale_min2", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_dis_scale_min2;
    // M4_NUMBER_DESC("sw_dis_scale_max2", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_dis_scale_max2;
    // M4_NUMBER_DESC("line_mad_fac_2_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_mad_fac_2_rb;
    // M4_NUMBER_DESC("line_mad_fac_2_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_mad_fac_2_g;

    // pg_fac_2 0x0034
    // M4_NUMBER_DESC("pg_fac_2_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_fac_2_rb;
    // M4_NUMBER_DESC("pg_fac_2_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_fac_2_g;

    // rnd_thresh_2 0x0038
    // M4_NUMBER_DESC("rnd_thr_2_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_thr_2_rb;
    // M4_NUMBER_DESC("rnd_thr_2_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_thr_2_g;

    // rg_fac_2 0x003c
    // M4_NUMBER_DESC("rg_fac_2_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_fac_2_rb;
    // M4_NUMBER_DESC("rg_fac_2_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_fac_2_g;

    // line_thresh_3 0x0040
    // M4_NUMBER_DESC("sw_mindis3_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_mindis3_rb;
    // M4_NUMBER_DESC("sw_mindis3_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_mindis3_g;
    // M4_NUMBER_DESC("line_thr_3_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_thr_3_rb;
    // M4_NUMBER_DESC("line_thr_3_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_thr_3_g;

    // line_mad_fac_3 0x0044
    // M4_NUMBER_DESC("sw_dis_scale_min3", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_dis_scale_min3;
    // M4_NUMBER_DESC("sw_dis_scale_max3", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_dis_scale_max3;
    // M4_NUMBER_DESC("line_mad_fac_3_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_mad_fac_3_rb;
    // M4_NUMBER_DESC("line_mad_fac_3_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char line_mad_fac_3_g;

    // pg_fac_3 0x0048
    // M4_NUMBER_DESC("pg_fac_3_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_fac_3_rb;
    // M4_NUMBER_DESC("pg_fac_3_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pg_fac_3_g;

    // rnd_thresh_3 0x004c
    // M4_NUMBER_DESC("rnd_thr_3_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_thr_3_rb;
    // M4_NUMBER_DESC("rnd_thr_3_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_thr_3_g;

    // rg_fac_3 0x0050
    // M4_NUMBER_DESC("rg_fac_3_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_fac_3_rb;
    // M4_NUMBER_DESC("rg_fac_3_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rg_fac_3_g;

    // ro_limits 0x0054
    // M4_NUMBER_DESC("ro_lim_3_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_lim_3_rb;
    // M4_NUMBER_DESC("ro_lim_3_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_lim_3_g;
    // M4_NUMBER_DESC("ro_lim_2_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_lim_2_rb;
    // M4_NUMBER_DESC("ro_lim_2_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_lim_2_g;
    // M4_NUMBER_DESC("ro_lim_1_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_lim_1_rb;
    // M4_NUMBER_DESC("ro_lim_1_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char ro_lim_1_g;

    // rnd_offs 0x0058
    // M4_NUMBER_DESC("rnd_offs_3_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_offs_3_rb;
    // M4_NUMBER_DESC("rnd_offs_3_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_offs_3_g;
    // M4_NUMBER_DESC("rnd_offs_2_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_offs_2_rb;
    // M4_NUMBER_DESC("rnd_offs_2_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_offs_2_g;
    // M4_NUMBER_DESC("rnd_offs_1_rb", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_offs_1_rb;
    // M4_NUMBER_DESC("rnd_offs_1_g", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char rnd_offs_1_g;
} Adpcc_basic_cfg_params_t;

typedef struct Adpcc_bpt_params_s {
    // bpt_ctrl 0x005c
    // M4_NUMBER_DESC("bpt_rb_3x3", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char bpt_rb_3x3;
    // M4_NUMBER_DESC("bpt_g_3x3", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char bpt_g_3x3;
    // M4_NUMBER_DESC("bpt_incl_rb_center", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char bpt_incl_rb_center;
    // M4_NUMBER_DESC("bpt_incl_green_center", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char bpt_incl_green_center;
    // M4_NUMBER_DESC("bpt_use_fix_set", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char bpt_use_fix_set;
    // M4_NUMBER_DESC("bpt_use_set_3", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char bpt_use_set_3;
    // M4_NUMBER_DESC("bpt_use_set_2", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char bpt_use_set_2;
    // M4_NUMBER_DESC("bpt_use_set_1", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char bpt_use_set_1;
    // M4_NUMBER_DESC("bpt_cor_en", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char bpt_cor_en;
    // M4_NUMBER_DESC("bpt_det_en", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char bpt_det_en;

    // bpt_number 0x0060
    // M4_NUMBER_DESC("bp_number", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    uint16_t bp_number;

    // bpt_addr 0x0064
    // M4_NUMBER_DESC("bp_table_addr", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    uint16_t bp_table_addr;

    // bpt_data 0x0068
    // M4_NUMBER_DESC("bpt_v_addr", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    uint16_t bpt_v_addr;
    // M4_NUMBER_DESC("bpt_h_addr", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    uint16_t bpt_h_addr;

    // bp_cnt 0x006c
    // M4_NUMBER_DESC("bp_cnt", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned int bp_cnt;
} Adpcc_bpt_params_t;

typedef struct dpcc_pdaf_point_s {
    // M4_NUMBER_DESC("y", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char y;
    // M4_NUMBER_DESC("x", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char x;
} dpcc_pdaf_point_t;

typedef struct Adpcc_pdaf_params_s {
    // pdaf_en 0x0070
    // M4_NUMBER_DESC("sw_pdaf_en", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char sw_pdaf_en;

    // pdaf_point_en 0x0074
    // M4_ARRAY_DESC("pdaf_point_en", "u8", M4_SIZE(1,16), M4_RANGE(0,255), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char pdaf_point_en[(16)];

    // pdaf_offset 0x0078
    // M4_NUMBER_DESC("pdaf_offsety", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    uint16_t pdaf_offsety;
    // M4_NUMBER_DESC("pdaf_offsetx", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    uint16_t pdaf_offsetx;

    // pdaf_wrap 0x007c
    // M4_NUMBER_DESC("pdaf_wrapy", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pdaf_wrapy;
    // M4_NUMBER_DESC("pdaf_wrapx", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pdaf_wrapx;

    // pdaf_scope 0x0080
    // M4_NUMBER_DESC("pdaf_wrapy_num", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    uint16_t pdaf_wrapy_num;
    // M4_NUMBER_DESC("pdaf_wrapx_num", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    uint16_t pdaf_wrapx_num;

    // pdaf_point_0 0x0084
    // M4_STRUCT_LIST_DESC("point", M4_SIZE(1,16), "normal_ui_style")
    dpcc_pdaf_point_t point[(16)];

    // pdaf_forward_med 0x00a4
    // M4_NUMBER_DESC("pdaf_forward_med", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
    unsigned char pdaf_forward_med;
} Adpcc_pdaf_params_t;

typedef struct Adpcc_Auto_Attr_s {
    Adpcc_basic_params_t stBasicParams;
    Adpcc_bpt_params_t stBptParams;
    Adpcc_pdaf_params_t stPdafParams;
    CalibDb_Dpcc_Fast_Mode_t stFastMode;
    CalibDb_Dpcc_Sensor_t stSensorDpcc;
} Adpcc_Auto_Attr_t;

typedef struct Adpcc_fast_mode_attr_s {
    // M4_BOOL_DESC("fast_mode_en", "0")
    
# 578 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h" 3 4
   _Bool 
# 578 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h"
        fast_mode_en;
    // M4_BOOL_DESC("fast_mode_single_en", "0")
    
# 580 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h" 3 4
   _Bool 
# 580 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h"
        fast_mode_single_en;
    // M4_NUMBER_DESC("fast_mode_single_level", "s32", M4_RANGE(0,255), "0", M4_DIGIT(0))
    int fast_mode_single_level;
    // M4_BOOL_DESC("fast_mode_double_en", "0")
    
# 584 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h" 3 4
   _Bool 
# 584 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h"
        fast_mode_double_en;
    // M4_NUMBER_DESC("fast_mode_double_level", "s32", M4_RANGE(0,255), "0", M4_DIGIT(0))
    int fast_mode_double_level;
    // M4_BOOL_DESC("fast_mode_triple_en", "0")
    
# 588 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h" 3 4
   _Bool 
# 588 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h"
        fast_mode_triple_en;
    // M4_NUMBER_DESC("fast_mode_triple_level", "f32", M4_RANGE(0,255), "0", M4_DIGIT(0))
    int fast_mode_triple_level;
} Adpcc_fast_mode_attr_t;

typedef struct Adpcc_onfly_cfg_s {
    // M4_ENUM_DESC("mode", "Adpcc_onfly_mode_t", "ADPCC_ONFLY_MODE_FAST");
    Adpcc_onfly_mode_t mode; // expert or fast mode
    // M4_STRUCT_DESC("fast_mode", "normal_ui_style")
    Adpcc_fast_mode_attr_t fast_mode;
    // M4_STRUCT_DESC("expert_mode", "normal_ui_style")
    Adpcc_basic_cfg_params_t expert_mode;
} Adpcc_onfly_cfg_t;

typedef struct Adpcc_sensor_dpcc_attr_s {
    // M4_BOOL_DESC("en", "0")
    
# 604 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h" 3 4
   _Bool 
# 604 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/adpcc/rk_aiq_types_adpcc_ext.h"
        en;
    // M4_NUMBER_DESC("max_level", "s16", M4_RANGE(0,32767), "0", M4_DIGIT(0))
    int max_level;
    // M4_NUMBER_DESC("single_level", "s16", M4_RANGE(0,32767), "0", M4_DIGIT(0))
    int single_level;
    // M4_NUMBER_DESC("double_level", "s16", M4_RANGE(0,32767), "0", M4_DIGIT(0))
    int double_level;
} Adpcc_sensor_dpcc_attr_t;

typedef struct Adpcc_Manual_Attr_s {
    // M4_NUMBER_DESC("enable", "u8", M4_RANGE(0,1), "0", M4_DIGIT(0))
    unsigned char enable;
    // M4_STRUCT_DESC("stOnfly", "normal_ui_style")
    Adpcc_onfly_cfg_t stOnfly;
    // M4_STRUCT_DESC("stBpt", "normal_ui_style")
    Adpcc_bpt_params_t stBpt;
    // M4_STRUCT_DESC("stPdaf", "normal_ui_style")
    Adpcc_pdaf_params_t stPdaf;
    // M4_STRUCT_DESC("stSensorDpcc", "normal_ui_style")
    Adpcc_sensor_dpcc_attr_t stSensorDpcc;
} Adpcc_Manual_Attr_t;

typedef struct rk_aiq_dpcc_attrib_V20_s {
    AdpccOPMode_t eMode;
    Adpcc_Auto_Attr_t stAuto;
    Adpcc_Manual_Attr_t stManual;
    rk_aiq_uapi_sync_t sync;
} rk_aiq_dpcc_attrib_V20_t;
# 30 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2

# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/a3dlut/rk_aiq_types_a3dlut_ext.h" 1
/*
 * rk_aiq_types_a3dlut_ext.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */







typedef struct rk_aiq_lut3d_mlut3d_attrib_s {
    // M4_ARRAY_DESC("LutR", "f32", M4_SIZE(81,9), M4_RANGE(0,1023), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short look_up_table_r[729];//10bit
    // M4_ARRAY_DESC("LutG", "f32", M4_SIZE(81,9), M4_RANGE(0,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short look_up_table_g[729];//12bit
    // M4_ARRAY_DESC("LutB", "f32", M4_SIZE(81,9), M4_RANGE(0,1023), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short look_up_table_b[729];//10bit
} rk_aiq_lut3d_mlut3d_attrib_t;

typedef enum rk_aiq_lut3d_op_mode_s {
    RK_AIQ_LUT3D_MODE_INVALID = 0, /**< initialization value */
    RK_AIQ_LUT3D_MODE_MANUAL = 1, /**< run manual lens shading correction */
    RK_AIQ_LUT3D_MODE_AUTO = 2, /**< run auto lens shading correction */
    RK_AIQ_LUT3D_MODE_MAX
} rk_aiq_lut3d_op_mode_t;


typedef struct rk_aiq_lut3d_attrib_s {
    rk_aiq_uapi_sync_t sync;
    // M4_BOOL_DESC("bypass", "1")
    
# 46 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/a3dlut/rk_aiq_types_a3dlut_ext.h" 3 4
   _Bool 
# 46 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/a3dlut/rk_aiq_types_a3dlut_ext.h"
        byPass;
    rk_aiq_lut3d_op_mode_t mode;
    // M4_STRUCT_DESC("manual lut", "normal_ui_style")
    rk_aiq_lut3d_mlut3d_attrib_t stManual;
} rk_aiq_lut3d_attrib_t;

typedef struct rk_aiq_lut3d_querry_info_s {
    
# 53 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/a3dlut/rk_aiq_types_a3dlut_ext.h" 3 4
   _Bool 
# 53 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/a3dlut/rk_aiq_types_a3dlut_ext.h"
        lut3d_en;
    // M4_NUMBER_DESC("alpha", "f32", M4_RANGE(0,1), "0", M4_DIGIT(2))
    float alpha;
    // M4_STRING_DESC("Lut name", M4_SIZE(1,1), M4_RANGE(0, 25), "Normal",M4_DYNAMIC(0))
    char name[25];
    // M4_ARRAY_DESC("LutR", "f32", M4_SIZE(81,9), M4_RANGE(0,1023), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short look_up_table_r[729];//10bit
    // M4_ARRAY_DESC("LutG", "f32", M4_SIZE(81,9), M4_RANGE(0,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short look_up_table_g[729];//12bit
    // M4_ARRAY_DESC("LutB", "f32", M4_SIZE(81,9), M4_RANGE(0,1023), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short look_up_table_b[729];//10bit
} rk_aiq_lut3d_querry_info_t;



# 32 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2

# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/gain_uapi_head_v2.h" 1
/*
 * Copyright (c) 2019-2022 Rockchip Eletronics Co., Ltd.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 21 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/gain_uapi_head_v2.h" 2



///////////////////////////gain v2//////////////////////////////////////

typedef struct RK_GAIN_Select_V2_s {
    // M4_BOOL_DESC("hdrgain_ctrl_enable", "1")
    
# 28 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/gain_uapi_head_v2.h" 3 4
   _Bool 
# 28 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/gain_uapi_head_v2.h"
        hdrgain_ctrl_enable;

    // M4_NUMBER_DESC("hdr_gain_scale_s", "f32", M4_RANGE(0, 128.0), "1.0", M4_DIGIT(2))
    float hdr_gain_scale_s;

    // M4_NUMBER_DESC("hdr_gain_scale_m", "f32", M4_RANGE(0, 128.0), "1.0", M4_DIGIT(2))
    float hdr_gain_scale_m;

} RK_GAIN_Select_V2_t;

typedef struct Again_ExpInfo_V2_s {
    // M4_NUMBER_DESC("hdr_mode", "u8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int hdr_mode;
    // M4_NUMBER_DESC("snr_mode", "s8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int snr_mode;

    // M4_ARRAY_DESC("time", "f32", M4_SIZE(1,3), M4_RANGE(0, 1024), "0.01", M4_DIGIT(6))
    float arTime[3];
    // M4_ARRAY_DESC("again", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arAGain[3];
    // M4_ARRAY_DESC("dgain", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arDGain[3];
    // M4_ARRAY_DESC("isp_dgain", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float isp_dgain[3];
    // M4_ARRAY_DESC("iso", "u32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(0))
    int arIso[3];

    // M4_NUMBER_DESC("isoLevelLow", "u8", M4_RANGE(0, 12), "0", M4_DIGIT(0))
    int isoLevelLow;
    // M4_NUMBER_DESC("isoLevelHig", "u8", M4_RANGE(0, 12), "0", M4_DIGIT(0))
    int isoLevelHig;

} Again_ExpInfo_V2_t;

typedef struct rk_aiq_gain_info_v2_s {
    // M4_ARRAY_TABLE_DESC("sync", "array_table_ui", "none", "1")
    rk_aiq_uapi_sync_t sync;
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;
    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    Again_ExpInfo_V2_t expo_info;
} rk_aiq_gain_info_v2_t;




# 34 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2

# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 34 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h"
typedef struct rk_aiq_ccm_mccm_attrib_s {
    // M4_ARRAY_DESC("ccMatrix", "f32", M4_SIZE(3,3), M4_RANGE(-8,7.992), "[1,0,0,0,1,0,0,0,1]", M4_DIGIT(4), M4_DYNAMIC(0))
    float ccMatrix[9];
    // M4_ARRAY_DESC("ccOffsets", "f32", M4_SIZE(1,3), M4_RANGE(-4095,4095), "0", M4_DIGIT(1), M4_DYNAMIC(0))
    float ccOffsets[3];
    // M4_ARRAY_DESC("y_alpha_curve", "f32", M4_SIZE(1,17), M4_RANGE(-4095,4095), "1024", M4_DIGIT(0), M4_DYNAMIC(0))
    float y_alpha_curve[17];
    // M4_NUMBER_DESC("bound pos bit", "f32", M4_RANGE(4, 10), "8", M4_DIGIT(0))
    float low_bound_pos_bit;
} rk_aiq_ccm_mccm_attrib_t;

typedef struct rk_aiq_ccm_mccm_attrib_v2_s {
    // M4_ARRAY_DESC("ccMatrix", "f32", M4_SIZE(3,3), M4_RANGE(-8,7.992), "[1,0,0,0,1,0,0,0,1]", M4_DIGIT(4), M4_DYNAMIC(0))
    float ccMatrix[9];
    // M4_ARRAY_DESC("ccOffsets", "f32", M4_SIZE(1,3), M4_RANGE(-4095,4095), "0", M4_DIGIT(1), M4_DYNAMIC(0))
    float ccOffsets[3];
    // M4_BOOL_DESC("high Y adjust enable", "1")
    
# 51 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h" 3 4
   _Bool 
# 51 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h"
        highy_adj_en;
    // M4_BOOL_DESC("asym enable", "0")
    
# 53 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h" 3 4
   _Bool 
# 53 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h"
        asym_enable;
    // M4_NUMBER_DESC("left bound pos bit", "f32", M4_RANGE(3, 11), "10", M4_DIGIT(0))
    float bound_pos_bit; // low y alpha adjust
    // M4_NUMBER_DESC("right bound pos bit", "f32", M4_RANGE(3, 11), "10", M4_DIGIT(0))
    float right_pos_bit; // high y alpha adjust
    // M4_ARRAY_DESC("y alpha curve", "f32", M4_SIZE(1,18), M4_RANGE(-4095,4095), "1024", M4_DIGIT(0), M4_DYNAMIC(0))
    float y_alpha_curve[18];
    // M4_NUMBER_DESC("ccm enhance enable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned short enh_adj_en;
    // M4_ARRAY_DESC("Enhance RGB2Y para", "u8", M4_SIZE(1,3), M4_RANGE(0,128), "[38 75 15]", M4_DIGIT(0),  M4_DYNAMIC(0))
    unsigned char enh_rgb2y_para[3];
    // M4_NUMBER_DESC("Enhance ratio max", "f32", M4_RANGE(0, 8), "0", M4_DIGIT(1))
    float enh_rat_max;
} rk_aiq_ccm_mccm_attrib_v2_t;

typedef enum rk_aiq_ccm_op_mode_s {
    RK_AIQ_CCM_MODE_INVALID = 0, /**< initialization value */
    RK_AIQ_CCM_MODE_MANUAL = 1, /**< run manual lens shading correction */
    RK_AIQ_CCM_MODE_AUTO = 2, /**< run auto lens shading correction */
    RK_AIQ_CCM_MODE_MAX
} rk_aiq_ccm_op_mode_t;

typedef struct rk_aiq_ccm_querry_info_s {
    
# 76 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h" 3 4
   _Bool 
# 76 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h"
        ccm_en;
    // M4_ARRAY_DESC("ccMatrix", "f32", M4_SIZE(3,3), M4_RANGE(-8,7.992), "[1,0,0,0,1,0,0,0,1]", M4_DIGIT(4), M4_DYNAMIC(0), "0", "1")
    float ccMatrix[9];
    // M4_ARRAY_DESC("ccOffsets", "f32", M4_SIZE(1,3), M4_RANGE(-4095,4095), "0", M4_DIGIT(0), M4_DYNAMIC(0), "0", "1")
    float ccOffsets[3];
    
# 81 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h" 3 4
   _Bool 
# 81 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h"
        highy_adj_en;
    
# 82 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h" 3 4
   _Bool 
# 82 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ccm_uapi_head.h"
        asym_enable;
    float y_alpha_curve[18];
    // M4_NUMBER_DESC("bound pos bit", "f32", M4_RANGE(3, 11), "8", M4_DIGIT(0), "0", "1")
    float low_bound_pos_bit;
    // M4_NUMBER_DESC("high bound pos bit", "f32", M4_RANGE(3, 11), "8", M4_DIGIT(0), "0", "1")
    float right_pos_bit;
    float color_inhibition_level;
    float color_saturation_level;
    // M4_NUMBER_DESC("CCM Saturation", "f32", M4_RANGE(0,200), "0", M4_DIGIT(2), "0", "1")
    float finalSat;
    // M4_STRING_DESC("usedCcm1", M4_SIZE(1,1), M4_RANGE(0, 25), "A_100",M4_DYNAMIC(0), "0", "1")
    char ccmname1[25];
    // M4_STRING_DESC("usedCcm2", M4_SIZE(1,1), M4_RANGE(0, 25), "A_100",M4_DYNAMIC(0), "0", "1")
    char ccmname2[25];
} rk_aiq_ccm_querry_info_t;
# 36 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/csm_head.h" 1
/*
 * csm_head.h
 *
 *  Copyright (c) 2022 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 37 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cgc_head.h" 1
/*
 * cgc_head.h
 *
 *  Copyright (c) 2022 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 38 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */





# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 23 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/agic_uapi_head.h" 2

typedef struct rkaiq_gic_v1_param_selected_s {
    // M4_NUMBER_DESC("ISO", "u32", M4_RANGE(50, 65535), "50", M4_DIGIT(0))
    uint32_t iso;
    // M4_BOOL_DESC("bypass", "0")
    uint8_t bypass;
    // M4_NUMBER_DESC("gr_ratio", "u8", M4_RANGE(0, 3), "0", M4_DIGIT(0))
    uint8_t gr_ratio;
    // M4_NUMBER_DESC("min_busy_thre", "u16", M4_RANGE(0, 1023), "160", M4_DIGIT(0))
    uint16_t min_busy_thre;
    // M4_NUMBER_DESC("min_grad_thr1", "u16", M4_RANGE(0, 1023), "32", M4_DIGIT(0))
    uint16_t min_grad_thr1;
    // M4_NUMBER_DESC("min_grad_thr2", "u16", M4_RANGE(0, 1023), "32", M4_DIGIT(0))
    uint16_t min_grad_thr2;
    // M4_NUMBER_DESC("k_grad1", "u16", M4_RANGE(0, 15), "5", M4_DIGIT(0))
    uint16_t k_grad1;
    // M4_NUMBER_DESC("k_grad2", "u16", M4_RANGE(0, 15), "5", M4_DIGIT(0))
    uint16_t k_grad2;
    // M4_NUMBER_DESC("gb_thre", "u16", M4_RANGE(0, 15), "7", M4_DIGIT(0))
    uint16_t gb_thre;
    // M4_NUMBER_DESC("maxCorV", "u16", M4_RANGE(0, 1023), "40", M4_DIGIT(0))
    uint16_t maxCorV;
    // M4_NUMBER_DESC("maxCorVboth", "u16", M4_RANGE(0, 1023), "8", M4_DIGIT(0))
    uint16_t maxCorVboth;
    // M4_NUMBER_DESC("dark_thre", "u16", M4_RANGE(0, 2047), "120", M4_DIGIT(0))
    uint16_t dark_thre;
    // M4_NUMBER_DESC("dark_threHi", "u16", M4_RANGE(0, 2047), "240", M4_DIGIT(0))
    uint16_t dark_threHi;
    // M4_NUMBER_DESC("k_grad1_dark", "u16", M4_RANGE(0, 15), "6", M4_DIGIT(0))
    uint16_t k_grad1_dark;
    // M4_NUMBER_DESC("k_grad2_dark", "u16", M4_RANGE(0, 15), "1", M4_DIGIT(0))
    uint16_t k_grad2_dark;
    // M4_NUMBER_DESC("min_grad_thr_dark1", "u16", M4_RANGE(0, 1023), "64", M4_DIGIT(0))
    uint16_t min_grad_thr_dark1;
    // M4_NUMBER_DESC("min_grad_thr_dark2", "u16", M4_RANGE(0, 1023), "32", M4_DIGIT(0))
    uint16_t min_grad_thr_dark2;
    // M4_NUMBER_DESC("noiseCurve_0", "f32", M4_RANGE(0.0, 1023.0), "0.0", M4_DIGIT(4))
    float noiseCurve_0;
    // M4_NUMBER_DESC("noiseCurve_1", "f32", M4_RANGE(0.0, 1023.0), "0.0", M4_DIGIT(4))
    float noiseCurve_1;
    // M4_NUMBER_DESC("GValueLimitLo", "f32", M4_RANGE(0.0, 4095.0), "1280.0", M4_DIGIT(4))
    float GValueLimitLo;
    // M4_NUMBER_DESC("GValueLimitHi", "f32", M4_RANGE(0.0, 4095.0), "1760.0", M4_DIGIT(4))
    float GValueLimitHi;
    // M4_NUMBER_DESC("textureStrength", "f32", M4_RANGE(0.0, 2.0), "1.0", M4_DIGIT(4))
    float textureStrength;
    // M4_NUMBER_DESC("ScaleLo", "f32", M4_RANGE(0.0, 1023.0), "0.0", M4_DIGIT(4))
    float ScaleLo;
    // M4_NUMBER_DESC("ScaleHi", "f32", M4_RANGE(0.0, 1023.0), "0.0", M4_DIGIT(4))
    float ScaleHi;
    // M4_NUMBER_DESC("globalStrength", "f32", M4_RANGE(0.0, 2.0), "1.0", M4_DIGIT(4))
    float globalStrength;
    // M4_NUMBER_DESC("Difference Clip", "f32", M4_RANGE(0.0, 1023.0), "0.0", M4_DIGIT(4))
    uint16_t diff_clip;
} rkaiq_gic_v1_param_selected_t;

typedef struct rkaiq_gic_v2_param_selected_s {
    // M4_NUMBER_DESC("ISO", "u32", M4_RANGE(50, 65535), "50", M4_DIGIT(0))
    uint32_t iso;
    // M4_BOOL_DESC("bypass", "0")
    uint8_t bypass;
    // M4_NUMBER_DESC("gr_ratio", "u8", M4_RANGE(0, 3), "0", M4_DIGIT(0))
    uint8_t gr_ratio;
    // M4_NUMBER_DESC("min_busy_thre", "u16", M4_RANGE(0, 1023), "160", M4_DIGIT(0))
    uint16_t min_busy_thre;
    // M4_NUMBER_DESC("min_grad_thr1", "u16", M4_RANGE(0, 1023), "32", M4_DIGIT(0))
    uint16_t min_grad_thr1;
    // M4_NUMBER_DESC("min_grad_thr2", "u16", M4_RANGE(0, 1023), "32", M4_DIGIT(0))
    uint16_t min_grad_thr2;
    // M4_NUMBER_DESC("k_grad1", "u16", M4_RANGE(0, 15), "5", M4_DIGIT(0))
    uint16_t k_grad1;
    // M4_NUMBER_DESC("k_grad2", "u16", M4_RANGE(0, 15), "5", M4_DIGIT(0))
    uint16_t k_grad2;
    // M4_NUMBER_DESC("gb_thre", "u16", M4_RANGE(0, 15), "7", M4_DIGIT(0))
    uint16_t gb_thre;
    // M4_NUMBER_DESC("maxCorV", "u16", M4_RANGE(0, 1023), "40", M4_DIGIT(0))
    uint16_t maxCorV;
    // M4_NUMBER_DESC("maxCorVboth", "u16", M4_RANGE(0, 1023), "8", M4_DIGIT(0))
    uint16_t maxCorVboth;
    // M4_NUMBER_DESC("dark_thre", "u16", M4_RANGE(0, 2047), "120", M4_DIGIT(0))
    uint16_t dark_thre;
    // M4_NUMBER_DESC("dark_threHi", "u16", M4_RANGE(0, 2047), "240", M4_DIGIT(0))
    uint16_t dark_threHi;
    // M4_NUMBER_DESC("k_grad1_dark", "u16", M4_RANGE(0, 15), "6", M4_DIGIT(0))
    uint16_t k_grad1_dark;
    // M4_NUMBER_DESC("k_grad2_dark", "u16", M4_RANGE(0, 15), "1", M4_DIGIT(0))
    uint16_t k_grad2_dark;
    // M4_NUMBER_DESC("min_grad_thr_dark1", "u16", M4_RANGE(0, 1023), "64", M4_DIGIT(0))
    uint16_t min_grad_thr_dark1;
    // M4_NUMBER_DESC("min_grad_thr_dark2", "u16", M4_RANGE(0, 1023), "32", M4_DIGIT(0))
    uint16_t min_grad_thr_dark2;
    // M4_NUMBER_DESC("NoiseScale", "s32", M4_RANGE(0, 1023), "0", M4_DIGIT(0))
    int NoiseScale;
    // M4_NUMBER_DESC("NoiseBase", "s32", M4_RANGE(0, 1023), "0", M4_DIGIT(0))
    int NoiseBase;
    // M4_NUMBER_DESC("noiseCurve_0", "f32", M4_RANGE(0.0, 1023.0), "0.0", M4_DIGIT(4))
    float noiseCurve_0;
    // M4_NUMBER_DESC("noiseCurve_1", "f32", M4_RANGE(0.0, 1023.0), "0.0", M4_DIGIT(4))
    float noiseCurve_1;
    // M4_NUMBER_DESC("globalStrength", "f32", M4_RANGE(0.0, 2.0), "1.0", M4_DIGIT(4))
    float globalStrength;
    // M4_NUMBER_DESC("diff_clip", "u16", M4_RANGE(0, 1023), "0", M4_DIGIT(0))
    uint16_t diff_clip;
} rkaiq_gic_v2_param_selected_t;

enum { GIC_NORMAL = 0, GIC_HDR = 1, GIC_NIGHT = 2 };

typedef enum rkaiq_gic_api_op_mode_e {
    RKAIQ_GIC_API_OPMODE_OFF = 0, // run IQ agic
    RKAIQ_GIC_API_OPMODE_AUTO = 1, // run api auto agic
    RKAIQ_GIC_API_OPMODE_MANUAL = 2, // run api manual agic
} rkaiq_gic_api_op_mode_t;



typedef struct rkaiq_gic_v1_api_attr_s {
    rk_aiq_uapi_sync_t sync;
    // M4_BOOL_DESC("enable", "0")
    uint8_t gic_en;
    // M4_BOOL_DESC("edge_open", "0")
    uint8_t edge_open;
    // M4_BOOL_DESC("noise_cut_en", "0")
    uint8_t noise_cut_en;
    // M4_ENUM_DESC("op_mode", "rkaiq_gic_api_op_mode_t", "RKAIQ_GIC_API_OPMODE_AUTO");
    rkaiq_gic_api_op_mode_t op_mode;
    // M4_NUMBER_DESC("iso count", "u32", M4_RANGE(1, 16), "16", M4_DIGIT(0))
    uint32_t iso_cnt;
    // M4_STRUCT_LIST_DESC("auto params", M4_SIZE(1, 16), "normal_ui_style")
    rkaiq_gic_v1_param_selected_t auto_params[16];
    // M4_STRUCT_DESC("manual params", "normal_ui_style")
    rkaiq_gic_v1_param_selected_t manual_param;
} rkaiq_gic_v1_api_attr_t;

typedef struct rkaiq_gic_v2_api_attr_s {
    rk_aiq_uapi_sync_t sync;
    // M4_BOOL_DESC("enable", "0")
    uint8_t gic_en;
    // M4_ENUM_DESC("op_mode", "rkaiq_gic_api_op_mode_t", "RKAIQ_GIC_API_OPMODE_AUTO");
    rkaiq_gic_api_op_mode_t op_mode;
    // M4_NUMBER_DESC("iso count", "u32", M4_RANGE(1, 16), "16", M4_DIGIT(0))
    uint32_t iso_cnt;
    // M4_STRUCT_LIST_DESC("auto params", M4_SIZE(1, 16), "normal_ui_style")
    rkaiq_gic_v2_param_selected_t auto_params[16];
    // M4_STRUCT_DESC("manual params", "normal_ui_style")
    rkaiq_gic_v2_param_selected_t manual_param;
} rkaiq_gic_v2_api_attr_t;
# 39 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aie_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aie_uapi_head.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/aie/rk_aiq_types_aie_algo.h" 1
/*
 * rk_aiq_types_aie_algo.h
 *
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




typedef enum rk_aiq_ie_effect_e {
    RK_AIQ_IE_EFFECT_NONE,
    RK_AIQ_IE_EFFECT_BW,
    RK_AIQ_IE_EFFECT_NEGATIVE,
    RK_AIQ_IE_EFFECT_SEPIA,
    RK_AIQ_IE_EFFECT_EMBOSS,
    RK_AIQ_IE_EFFECT_SKETCH,
    RK_AIQ_IE_EFFECT_SHARPEN, /*!< deprecated */
} rk_aiq_ie_effect_t;

typedef struct rk_aiq_aie_params_s {
    rk_aiq_ie_effect_t mode;
} rk_aiq_aie_params_t;

typedef struct rk_aiq_aie_last_params_s {
    rk_aiq_ie_effect_t mode;
    int skip_frame;
} rk_aiq_aie_last_params_t;
# 23 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/aie_uapi_head.h" 2

typedef struct aie_attrib_s {
  // M4_STRUCT_DESC("sync", "normal_ui_style", M4_HIDE(1))
  rk_aiq_uapi_sync_t sync;

  // M4_ENUM_DESC("mode", "rk_aiq_ie_effect_t", "RK_AIQ_IE_EFFECT_BW");
  rk_aiq_ie_effect_t mode;
} aie_attrib_t;
# 40 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/acp_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/acp_uapi_head.h" 2

typedef struct acp_attrib_s {
  // M4_STRUCT_DESC("sync", "normal_ui_style", M4_HIDE(1))
  rk_aiq_uapi_sync_t sync;

  // M4_NUMBER_DESC("brightness", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
  uint8_t brightness; /* 0 ~ 255 */
  // M4_NUMBER_DESC("contrast", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
  uint8_t contrast; /* 0 ~ 255 */
  // M4_NUMBER_DESC("saturation", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
  uint8_t saturation; /* 0 ~ 255 */
  // M4_NUMBER_DESC("hue", "u8", M4_RANGE(0,255), "0", M4_DIGIT(0))
  uint8_t hue; /* 0 ~ 255 */
} acp_attrib_t;
# 41 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/alsc_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/algos/alsc/rk_aiq_types_alsc_hw.h" 1
/*
 *rk_aiq_types_alsc_hw.h
 *
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 22 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/alsc_uapi_head.h" 2

typedef struct rk_aiq_lsc_table_s {
    // M4_ARRAY_DESC("lsc_sect_size_x", "u16", M4_SIZE(1,16), M4_RANGE(0,10000), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t lsc_sect_size_x[16];
    // M4_ARRAY_DESC("lsc_sect_size_y", "u16", M4_SIZE(1,16), M4_RANGE(0,10000), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    uint16_t lsc_sect_size_y[16];
    // M4_ARRAY_DESC("r_data_tbl", "u16", M4_SIZE(17,17), M4_RANGE(0,4096), "0", M4_DIGIT(0),  M4_DYNAMIC(0))
    unsigned short r_data_tbl[289];
    // M4_ARRAY_DESC("gr_data_tbl", "u16", M4_SIZE(17,17), M4_RANGE(0,4096), "0", M4_DIGIT(0),  M4_DYNAMIC(0))
    unsigned short gr_data_tbl[289];
    // M4_ARRAY_DESC("gb_data_tbl", "u16", M4_SIZE(17,17), M4_RANGE(0,4096), "0", M4_DIGIT(0),  M4_DYNAMIC(0))
    unsigned short gb_data_tbl[289];
    // M4_ARRAY_DESC("b_data_tbl", "u16", M4_SIZE(17,17), M4_RANGE(0,4096), "0", M4_DIGIT(0),  M4_DYNAMIC(0))
    unsigned short b_data_tbl[289];
} rk_aiq_lsc_table_t;
# 42 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_uapi_head.h" 1
/*
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 28 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/af_uapi_head.h"
typedef struct rk_tool_customAf_res_s {
    // M4_NUMBER_DESC("af enable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char af_en;
    // M4_NUMBER_DESC("af selection", "u8", M4_RANGE(0, 3), "0", M4_DIGIT(0))
    unsigned char rawaf_sel;
    // M4_NUMBER_DESC("gamma enable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char gamma_en;
    // M4_NUMBER_DESC("gause enable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0), M4_HIDE(1))
    unsigned char gaus_en;
    // M4_NUMBER_DESC("v1 fir selection", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char v1_fir_sel;
    // M4_NUMBER_DESC("hiir enable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char hiir_en;
    // M4_NUMBER_DESC("viir enable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char viir_en;
    // M4_NUMBER_DESC("v1 fv mode", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char v1_fv_outmode;
    // M4_NUMBER_DESC("v2 fv mode", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char v2_fv_outmode;
    // M4_NUMBER_DESC("h1 fv mode", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char h1_fv_outmode;
    // M4_NUMBER_DESC("h2 fv mode", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char h2_fv_outmode;
    // M4_NUMBER_DESC("ldg enable", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char ldg_en;
    // M4_NUMBER_DESC("accu 8bit mode", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0), M4_HIDE(1))
    unsigned char accu_8bit_mode;
    // M4_NUMBER_DESC("ae mode", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    unsigned char ae_mode;
    // M4_NUMBER_DESC("y mode", "u8", M4_RANGE(0, 1), "0", M4_DIGIT(0), M4_HIDE(1))
    unsigned char y_mode;
    // M4_ARRAY_DESC("line enable", "u8", M4_SIZE(1,5), M4_RANGE(0,1), "0", M4_DIGIT(0), M4_DYNAMIC(0), M4_HIDE(1))
    unsigned char line_en[5];
    // M4_ARRAY_DESC("line number", "u8", M4_SIZE(1,5), M4_RANGE(0,15), "0", M4_DIGIT(0), M4_DYNAMIC(0), M4_HIDE(1))
    unsigned char line_num[5];

    // M4_NUMBER_DESC("window num", "u8", M4_RANGE(1, 2), "0", M4_DIGIT(0))
    unsigned char window_num;
    // M4_NUMBER_DESC("wina h offs", "u16", M4_RANGE(0, 8192), "0", M4_DIGIT(0))
    unsigned short wina_h_offs;
    // M4_NUMBER_DESC("wina v offs", "u16", M4_RANGE(0, 8192), "0", M4_DIGIT(0))
    unsigned short wina_v_offs;
    // M4_NUMBER_DESC("wina h size", "u16", M4_RANGE(0, 8192), "0", M4_DIGIT(0))
    unsigned short wina_h_size;
    // M4_NUMBER_DESC("wina v size", "u16", M4_RANGE(0, 8192), "0", M4_DIGIT(0))
    unsigned short wina_v_size;
    // M4_NUMBER_DESC("winb h offs", "u16", M4_RANGE(0, 8192), "0", M4_DIGIT(0))
    unsigned short winb_h_offs;
    // M4_NUMBER_DESC("winb v offs", "u16", M4_RANGE(0, 8192), "0", M4_DIGIT(0))
    unsigned short winb_v_offs;
    // M4_NUMBER_DESC("winb h size", "u16", M4_RANGE(0, 8192), "0", M4_DIGIT(0))
    unsigned short winb_h_size;
    // M4_NUMBER_DESC("winb v size", "u16", M4_RANGE(0, 8192), "0", M4_DIGIT(0))
    unsigned short winb_v_size;

    // M4_ARRAY_MARK_DESC("Gamma Curve", "u16", M4_SIZE(1,17), M4_RANGE(0, 1023), "[0,45,108,179,245,344,409,459,500,567,622,676,759,833,896,962,1023]", M4_DIGIT(0), M4_DYNAMIC(0), "curve_table")
    unsigned short gamma_y[17];

    // M4_NUMBER_DESC("afmThres", "u16", M4_RANGE(0, 65535), "4", M4_DIGIT(0))
    unsigned short thres;
    // M4_NUMBER_DESC("wina fv shift", "u8", M4_RANGE(0, 7), "0", M4_DIGIT(0), M4_HIDE(1))
    unsigned char shift_sum_a;
    // M4_NUMBER_DESC("winb fv shift", "u8", M4_RANGE(0, 7), "0", M4_DIGIT(0))
    unsigned char shift_sum_b;
    // M4_NUMBER_DESC("wina luma shift", "u8", M4_RANGE(0, 7), "0", M4_DIGIT(0), M4_HIDE(1))
    unsigned char shift_y_a;
    // M4_NUMBER_DESC("winb luma shift", "u8", M4_RANGE(0, 7), "0", M4_DIGIT(0))
    unsigned char shift_y_b;

    // M4_ARRAY_DESC("vertical first iir filter", "s16", M4_SIZE(1,9), M4_RANGE(-2047,2047), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    short v1_iir_coe[9];
    // M4_ARRAY_DESC("vertical first fir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    short v1_fir_coe[3];
    // M4_ARRAY_DESC("vertical second iir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    short v2_iir_coe[3];
    // M4_ARRAY_DESC("vertical second fir filter", "s16", M4_SIZE(1,3), M4_RANGE(-2047,2047), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    short v2_fir_coe[3];

    // M4_ARRAY_DESC("horizontal first iir1 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    short h1_iir1_coe[6];
    // M4_ARRAY_DESC("horizontal first iir2 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    short h2_iir1_coe[6];
    // M4_ARRAY_DESC("horizontal second iir1 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    short h1_iir2_coe[6];
    // M4_ARRAY_DESC("horizontal second iir2 filter", "s16", M4_SIZE(1,6), M4_RANGE(-2047,2047), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    short h2_iir2_coe[6];

    // M4_ARRAY_DESC("horizontal thresh", "u8", M4_SIZE(1,2), M4_RANGE(0,255), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char h_ldg_lumth[2];
    // M4_ARRAY_DESC("horizontal gain", "u8", M4_SIZE(1,2), M4_RANGE(0, 255), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char h_ldg_gain[2];
    // M4_ARRAY_DESC("horizontal slope", "u16", M4_SIZE(1,2), M4_RANGE(0, 8191), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short h_ldg_gslp[2];
    // M4_ARRAY_DESC("vertical thresh", "u8", M4_SIZE(1,2), M4_RANGE(0,255), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char v_ldg_lumth[2];
    // M4_ARRAY_DESC("vertical gain", "u8", M4_SIZE(1,2), M4_RANGE(0, 255), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned char v_ldg_gain[2];
    // M4_ARRAY_DESC("vertical slope", "u16", M4_SIZE(1,2), M4_RANGE(0, 8191), "0", M4_DIGIT(0), M4_DYNAMIC(0))
    unsigned short v_ldg_gslp[2];

    // M4_NUMBER_DESC("vertical fv thresh", "u16", M4_RANGE(0, 4095), "0", M4_DIGIT(0))
    unsigned short v_fv_thresh;
    // M4_NUMBER_DESC("horizontal fv thresh", "u16", M4_RANGE(0, 4095), "0", M4_DIGIT(0))
    unsigned short h_fv_thresh;

    // M4_NUMBER_DESC("wina v1 shift", "u8", M4_RANGE(0, 7), "0", M4_DIGIT(0))
    unsigned char v1_fv_shift;
    // M4_NUMBER_DESC("wina v2 shift", "u8", M4_RANGE(0, 7), "0", M4_DIGIT(0))
    unsigned char v2_fv_shift;
    // M4_NUMBER_DESC("wina h1 shift", "u8", M4_RANGE(0, 7), "0", M4_DIGIT(0))
    unsigned char h1_fv_shift;
    // M4_NUMBER_DESC("wina h2 shift", "u8", M4_RANGE(0, 7), "0", M4_DIGIT(0))
    unsigned char h2_fv_shift;

    // M4_NUMBER_DESC("highlight thresh", "u16", M4_RANGE(0, 4095), "0", M4_DIGIT(0))
    unsigned short highlit_thresh;
} rk_tool_customAf_res_t;
# 43 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2


# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/gain_uapi_head_v2.h" 1
/*
 * Copyright (c) 2019-2022 Rockchip Eletronics Co., Ltd.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */
# 46 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 59 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h"
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_uapi_head_v2.h" 1
/*
 * bayer2dnr_uapi_head_v2.h
 *
 *  Copyright (c) 2022 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_uapi_head_v2.h" 2
//#include "RkAiqCalibDbTypes.h"






typedef struct RK_Bayer2dnr_Params_V2_Select_s
{
    // M4_BOOL_DESC("enable", "1")
    int enable;
    // M4_BOOL_DESC("gauss_guide", "1")
    int gauss_guide;


    // M4_ARRAY_DESC("lumapoint", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[512,1024,1536,2048,3072,4096,5120,6144,7168,8192,9216,10240,11264,12288,13312,14336]", M4_DIGIT(0), M4_DYNAMIC(0))
    int lumapoint[16];
    // M4_ARRAY_DESC("sigma", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[256,256,256,256,256,256,256,256,256,256,256,256,256,256,256,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    int sigma[16];

    // M4_NUMBER_DESC("filter_strength", "f32", M4_RANGE(0, 16), "0.5", M4_DIGIT(2))
    float filter_strength;
    // M4_NUMBER_DESC("edgesofts", "f32", M4_RANGE(0, 16.0), "1.0", M4_DIGIT(2))
    float edgesofts;
    // M4_NUMBER_DESC("ratio", "f32", M4_RANGE(0, 1.0), "0.2", M4_DIGIT(2))
    float ratio;
    // M4_NUMBER_DESC("weight", "f32", M4_RANGE(0, 1.0), "1.0", M4_DIGIT(2))
    float weight;

    // M4_NUMBER_DESC("pix_diff", "s32", M4_RANGE(0, 16383), "16383", M4_DIGIT(0))
    int pix_diff;
    // M4_NUMBER_DESC("diff_thld", "s32", M4_RANGE(0, 1024), "1024", M4_DIGIT(0))
    int diff_thld;

    // M4_BOOL_DESC("hdrdgain_ctrl_en", "0")
    
# 59 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_uapi_head_v2.h" 3 4
   _Bool 
# 59 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_uapi_head_v2.h"
        hdrdgain_ctrl_en;
    // M4_NUMBER_DESC("hdr_dgain_scale_s", "f32", M4_RANGE(0, 128.0), "1.0", M4_DIGIT(2))
    float hdr_dgain_scale_s;
    // M4_NUMBER_DESC("hdr_dgain_scale_m", "f32", M4_RANGE(0, 128.0), "1.0", M4_DIGIT(2))
    float hdr_dgain_scale_m;


} RK_Bayer2dnr_Params_V2_Select_t;

typedef struct RK_Bayer2dnr_Params_V2_s
{
    // M4_BOOL_DESC("enable", "1")
    int enable;

    // M4_ARRAY_DESC("lumapoint", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "0.0", M4_DIGIT(0), M4_DYNAMIC(0))
    int lumapoint[16];

    // M4_ARRAY_DESC("sigma", "s32", M4_SIZE(13,16), M4_RANGE(0,65535), "0.0", M4_DIGIT(0), M4_DYNAMIC(0))
    int sigma[13][16];

    // v2 parse
    // M4_ARRAY_DESC("iso", "f32", M4_SIZE(1,13), M4_RANGE(0,65535), "0.0", M4_DIGIT(0), M4_DYNAMIC(0))
    float iso[13];
    // M4_ARRAY_DESC("filter_strength", "f32", M4_SIZE(1,13), M4_RANGE(0,65535), "0.0", M4_DIGIT(2), M4_DYNAMIC(0))
    float filter_strength[13];
    // M4_ARRAY_DESC("edgesofts", "f32", M4_SIZE(1,13), M4_RANGE(0,65535), "0.0", M4_DIGIT(2), M4_DYNAMIC(0))
    float edgesofts[13];
    // M4_ARRAY_DESC("ratio", "f32", M4_SIZE(1,13), M4_RANGE(0,65535), "0.0", M4_DIGIT(2), M4_DYNAMIC(0))
    float ratio[13];
    // M4_ARRAY_DESC("weight", "f32", M4_SIZE(1,13), M4_RANGE(0,65535), "0.0", M4_DIGIT(2), M4_DYNAMIC(0))
    float weight[13];

    // M4_ARRAY_DESC("gauss_guide", "s32", M4_SIZE(1,13), M4_RANGE(0,65535), "0.0", M4_DIGIT(0), M4_DYNAMIC(0))
    int gauss_guide[13];

    // M4_ARRAY_DESC("pix_diff", "s32", M4_SIZE(1,13), M4_RANGE(0,65535), "0.0", M4_DIGIT(0), M4_DYNAMIC(0))
    int pix_diff[13];
    // M4_ARRAY_DESC("diff_thld", "s32", M4_SIZE(1,13), M4_RANGE(0,65535), "0.0", M4_DIGIT(0), M4_DYNAMIC(0))
    int diff_thld[13];


    // M4_BOOL_DESC("hdrdgain_ctrl_en", "0")
    
# 101 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_uapi_head_v2.h" 3 4
   _Bool 
# 101 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayer2dnr_uapi_head_v2.h"
        hdrdgain_ctrl_en;
    // M4_ARRAY_DESC("hdr_dgain_scale_s", "f32", M4_SIZE(1,13), M4_RANGE(0,65535), "0.0", M4_DIGIT(2), M4_DYNAMIC(0))
    float hdr_dgain_scale_s[13];
    // M4_ARRAY_DESC("hdr_dgain_scale_m", "f32", M4_SIZE(1,13), M4_RANGE(0,65535), "0.0", M4_DIGIT(2), M4_DYNAMIC(0))
    float hdr_dgain_scale_m[13];

} RK_Bayer2dnr_Params_V2_t;


typedef struct Abayer2dnr_ExpInfo_V2_s {

    // M4_NUMBER_DESC("hdr_mode", "u8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int hdr_mode;

    // M4_NUMBER_DESC("snr_mode", "s8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int snr_mode;

    // M4_NUMBER_DESC("gray_mode", "s8", M4_RANGE(0, 1), "0", M4_DIGIT(0))
    int gray_mode;

    // M4_ARRAY_DESC("time", "f32", M4_SIZE(1,3), M4_RANGE(0, 1024), "0.01", M4_DIGIT(6))
    float arTime[3];
    // M4_ARRAY_DESC("again", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arAGain[3];
    // M4_ARRAY_DESC("dgain", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arDGain[3];
    // M4_ARRAY_DESC("iso", "u32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(0))
    int arIso[3];

    // M4_NUMBER_DESC("isoLow", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoLow;
    // M4_NUMBER_DESC("isoHigh", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoHigh;
} Abayer2dnr_ExpInfo_V2_t;

typedef struct rk_aiq_bayer2dnr_info_v2_s {
    // M4_ARRAY_TABLE_DESC("sync", "array_table_ui", "none", "1")
    rk_aiq_uapi_sync_t sync;
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;
    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    Abayer2dnr_ExpInfo_V2_t expo_info;
} rk_aiq_bayer2dnr_info_v2_t;




# 60 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayertnr_uapi_head_v2.h" 1
/*
 * bayertnr_uapi_head_v2.h
 *
 *  Copyright (c) 2021 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/bayertnr_uapi_head_v2.h" 2




typedef struct RK_Bayertnr_Params_V2_Select_s
{
    // M4_BOOL_DESC("enable", "1")
    int enable;
    // M4_BOOL_DESC("lo_enable", "1")
    int lo_enable;
    // M4_BOOL_DESC("hi_enable", "1")
    int hi_enable;
    // M4_BOOL_DESC("lo_med_en", "1")
    int lo_med_en;
    // M4_BOOL_DESC("lo_gsbay_en", "1")
    int lo_gsbay_en;
    // M4_BOOL_DESC("lo_gslum_en", "1")
    int lo_gslum_en;
    // M4_BOOL_DESC("hi_med_en", "1")
    int hi_med_en;
    // M4_BOOL_DESC("hi_gslum_en", "1")
    int hi_gslum_en;


    // M4_ARRAY_DESC("lumapoint", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[512,1024,1536,2048,3072,4096,5120,6144,7168,8192,9216,10240,11264,12288,13312,14336]", M4_DIGIT(0), M4_DYNAMIC(0))
    int lumapoint[16];
    // M4_ARRAY_DESC("sigma", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[256,256,256,256,256,256,256,256,256,256,256,256,256,256,256,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    int sigma[16];

    // M4_ARRAY_DESC("lumapoint2", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[512,1024,1536,2048,3072,4096,5120,6144,7168,8192,9216,10240,11264,12288,13312,14336]", M4_DIGIT(0), M4_DYNAMIC(0))
    int lumapoint2[16];
    // M4_ARRAY_DESC("lo_sigma", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[32,32,32,32,32,32,32,32,32,32,32,32,32,32,32,32]", M4_DIGIT(0), M4_DYNAMIC(0))
    int lo_sigma[16];
    // M4_ARRAY_DESC("hi_sigma", "s32", M4_SIZE(1,16), M4_RANGE(0,65535), "[256,256,256,256,256,256,256,256,256,256,256,256,256,256,256,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    int hi_sigma[16];

    // M4_NUMBER_DESC("thumbds", "f32", M4_RANGE(0, 8), "8", M4_DIGIT(2))
    int thumbds;

    // M4_BOOL_DESC("global_pk_en", "1")
    int global_pk_en;
    // M4_NUMBER_DESC("global_pksq", "s32", M4_RANGE(0, 268435455), "1024", M4_DIGIT(0))
    int global_pksq;

    // M4_NUMBER_DESC("lo_filter_strength", "f32", M4_RANGE(0, 16), "1.0", M4_DIGIT(2))
    float lo_filter_strength;
    // M4_NUMBER_DESC("hi_filter_strength", "f32", M4_RANGE(0, 16), "1.0", M4_DIGIT(2))
    float hi_filter_strength;
    // M4_NUMBER_DESC("soft_threshold_ratio", "f32", M4_RANGE(0, 1.0), "0.0", M4_DIGIT(2))
    float soft_threshold_ratio;

    // M4_NUMBER_DESC("clipwgt", "f32", M4_RANGE(0, 1), "0.03215", M4_DIGIT(5))
    float clipwgt;
    // M4_NUMBER_DESC("hi_wgt_comp", "f32", M4_RANGE(0, 1), "0.16", M4_DIGIT(2))
    float hi_wgt_comp;
    // M4_NUMBER_DESC("hidif_th", "f32", M4_RANGE(0, 65535), "32767", M4_DIGIT(0))
    float hidif_th;
} RK_Bayertnr_Params_V2_Select_t;


typedef struct Abayertnr_ExpInfo_V2_s {
    // M4_NUMBER_DESC("hdr_mode", "u8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int hdr_mode;

    // M4_NUMBER_DESC("snr_mode", "s8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int snr_mode;

    // M4_ARRAY_DESC("time", "f32", M4_SIZE(1,3), M4_RANGE(0, 1024), "0.01", M4_DIGIT(6))
    float arTime[3];
    // M4_ARRAY_DESC("again", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arAGain[3];
    // M4_ARRAY_DESC("dgain", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arDGain[3];
    // M4_ARRAY_DESC("iso", "u32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(0))
    int arIso[3];

    // M4_NUMBER_DESC("isoLow", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoLow;
    // M4_NUMBER_DESC("isoHigh", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoHigh;


} Abayertnr_ExpInfo_V2_t;


typedef struct rk_aiq_bayertnr_info_v2_s {
    // M4_ARRAY_TABLE_DESC("sync", "array_table_ui", "none", "1")
    rk_aiq_uapi_sync_t sync;
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;
    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    Abayertnr_ExpInfo_V2_t expo_info;
} rk_aiq_bayertnr_info_v2_t;



# 61 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ynr_uapi_head_v3.h" 1
/*
 * ynr_uapi_head_v3.h
 *
 *  Copyright (c) 2022 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ynr_uapi_head_v3.h" 2






typedef struct RK_YNR_Params_V3_Select_s
{
    // M4_BOOL_DESC("enable", "1")
    int enable;

    // M4_BOOL_DESC("ynr_bft3x3_bypass", "0")
    int ynr_bft3x3_bypass;
    // M4_BOOL_DESC("ynr_lbft5x5_bypass", "0")
    int ynr_lbft5x5_bypass;
    // M4_BOOL_DESC("ynr_lgft3x3_bypass", "0")
    int ynr_lgft3x3_bypass;
    // M4_BOOL_DESC("ynr_flt1x1_bypass", "0")
    int ynr_flt1x1_bypass;
    // M4_BOOL_DESC("ynr_sft5x5_bypass", "0")
    int ynr_sft5x5_bypass;

    // M4_ARRAY_DESC("lumaPoint", "s16", M4_SIZE(1,17), M4_RANGE(0, 1024), "[0,64,128,192,256,320,384,448,512,576,640,704,768,832,896,960,1024]", M4_DIGIT(0), M4_DYNAMIC(0))
    int16_t lumaPoint[((1 << 4)+1)];

    // M4_ARRAY_DESC("sigma", "f32", M4_SIZE(1,17), M4_RANGE(0, 4095), "[32,32,32,32,32,32,32,32,32,32,32,32,32,32,32,32,32]", M4_DIGIT(3), M4_DYNAMIC(0))
    float sigma[((1 << 4)+1)];

    // M4_ARRAY_DESC("lo_lumaPoint", "f32", M4_SIZE(1,6), M4_RANGE(0,256), "[0,32,64,128,192,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    float lo_lumaPoint[6];
    // M4_ARRAY_DESC("lo_ratio", "f32", M4_SIZE(1,6), M4_RANGE(0,2), "[1,1,1,1,1,1]", M4_DIGIT(2), M4_DYNAMIC(0))
    float lo_ratio[6];
    // M4_ARRAY_DESC("hi_lumaPoint", "f32", M4_SIZE(1,6), M4_RANGE(0,256), "[0,32,64,128,192,256]", M4_DIGIT(0), M4_DYNAMIC(0))
    float hi_lumaPoint[6];
    // M4_ARRAY_DESC("hi_ratio", "f32", M4_SIZE(1,6), M4_RANGE(0,2), "[1,1,1,1,1,1]", M4_DIGIT(2), M4_DYNAMIC(0))
    float hi_ratio[6];

    // M4_ARRAY_DESC("rnr_strength", "f32", M4_SIZE(1,17), M4_RANGE(0,16), "1.0", M4_DIGIT(3), M4_DYNAMIC(0))
    float rnr_strength[17];

    // M4_NUMBER_DESC("lci", "f32", M4_RANGE(0.0, 2.0), "0.5", M4_DIGIT(3))
    float lci;
    // M4_NUMBER_DESC("hci", "f32", M4_RANGE(0.0, 2.0), "0.5", M4_DIGIT(3))
    float hci;

    // M4_NUMBER_DESC("ynr_global_gain_alpha", "f32", M4_RANGE(0, 1.0), "0", M4_DIGIT(2))
    float ynr_global_gain_alpha;
    // M4_NUMBER_DESC("ynr_global_gain", "f32", M4_RANGE(0, 64.0), "1.0", M4_DIGIT(2))
    float ynr_global_gain;
    // M4_NUMBER_DESC("ynr_adjust_thresh", "f32", M4_RANGE(0, 1.0), "1.0", M4_DIGIT(2))
    float ynr_adjust_thresh;
    // M4_NUMBER_DESC("ynr_adjust_scale", "f32", M4_RANGE(0, 16.0), "1.0", M4_DIGIT(2))
    float ynr_adjust_scale;

    // M4_NUMBER_DESC("low_bf1", "f32", M4_RANGE(0.1, 32), "0.5", M4_DIGIT(2))
    float low_bf1;
    // M4_NUMBER_DESC("low_bf2", "f32", M4_RANGE(0.1, 32), "0.5", M4_DIGIT(2))
    float low_bf2;

    // M4_NUMBER_DESC("low_thred_adj", "f32", M4_RANGE(0.0, 31.0), "0.25", M4_DIGIT(2))
    float low_thred_adj;
    // M4_NUMBER_DESC("low_peak_supress", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float low_peak_supress;
    // M4_NUMBER_DESC("low_edge_adj_thresh", "f32", M4_RANGE(0.0, 1023.0), "7", M4_DIGIT(2))
    float low_edge_adj_thresh;
    // M4_NUMBER_DESC("low_lbf_weight_thresh", "f32", M4_RANGE(0.0, 1.0), "0.25", M4_DIGIT(2))
    float low_lbf_weight_thresh;
    // M4_NUMBER_DESC("low_center_weight", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float low_center_weight;
    // M4_NUMBER_DESC("low_dist_adj", "f32", M4_RANGE(0.0, 127.0), "8.0", M4_DIGIT(2))
    float low_dist_adj;
    // M4_NUMBER_DESC("low_weight", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float low_weight;
    // M4_NUMBER_DESC("low_filt1_strength", "f32", M4_RANGE(0.0, 1.0), "0.7", M4_DIGIT(2))
    float low_filt1_strength;
    // M4_NUMBER_DESC("low_filt2_strength", "f32", M4_RANGE(0.0, 1.0), "0.85", M4_DIGIT(2))
    float low_filt2_strength;
    // M4_NUMBER_DESC("low_bi_weight", "f32", M4_RANGE(0.0, 1.0), "0.2", M4_DIGIT(2))
    float low_bi_weight;

    // M4_NUMBER_DESC("base_filter_weight1", "f32", M4_RANGE(0.0, 1.0), "0.28", M4_DIGIT(2))
    float base_filter_weight1;
    // M4_NUMBER_DESC("base_filter_weight2", "f32", M4_RANGE(0.0, 1.0), "0.46", M4_DIGIT(2))
    float base_filter_weight2;
    // M4_NUMBER_DESC("base_filter_weight3", "f32", M4_RANGE(0.0, 1.0), "0.26", M4_DIGIT(2))
    float base_filter_weight3;


    // M4_NUMBER_DESC("high_thred_adj", "f32", M4_RANGE(0.0, 31.0), "0.5", M4_DIGIT(2))
    float high_thred_adj;
    // M4_NUMBER_DESC("high_weight", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float high_weight;
    // M4_NUMBER_DESC("hi_min_adj", "f32", M4_RANGE(0.0, 1.0), "0.9", M4_DIGIT(2))
    float hi_min_adj;
    // M4_NUMBER_DESC("hi_edge_thed", "f32", M4_RANGE(0.0, 255.0), "100.0", M4_DIGIT(2))
    float hi_edge_thed;
    // M4_ARRAY_DESC("high_direction_weight", "f32", M4_SIZE(1,8), M4_RANGE(0,1.0), "[1  1  1  1  0.5  0.5  0.5  0.5]", M4_DIGIT(2), M4_DYNAMIC(0))
    float high_direction_weight[8];

} RK_YNR_Params_V3_Select_t;

typedef struct Aynr_ExpInfo_V3_s {

    // M4_NUMBER_DESC("hdr_mode", "u8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int hdr_mode;
    // M4_NUMBER_DESC("snr_mode", "s8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int snr_mode;

    // M4_ARRAY_DESC("time", "f32", M4_SIZE(1,3), M4_RANGE(0, 1024), "0.01", M4_DIGIT(6))
    float arTime[3];
    // M4_ARRAY_DESC("again", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arAGain[3];
    // M4_ARRAY_DESC("dgain", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arDGain[3];
    // M4_ARRAY_DESC("iso", "u32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(0))
    int arIso[3];

    // M4_NUMBER_DESC("isoLow", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoLow;
    // M4_NUMBER_DESC("isoHigh", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoHigh;

    // M4_NUMBER_DESC("rawWidth", "s32", M4_RANGE(0, 65535), "0", M4_DIGIT(0))
    int rawWidth;
    // M4_NUMBER_DESC("rawHeight", "s32", M4_RANGE(0, 65535), "0", M4_DIGIT(0))
    int rawHeight;
} Aynr_ExpInfo_V3_t;



typedef struct rk_aiq_ynr_info_v3_s {
    // M4_ARRAY_TABLE_DESC("sync", "array_table_ui", "none", "1")
    rk_aiq_uapi_sync_t sync;
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;
    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    Aynr_ExpInfo_V3_t expo_info;
} rk_aiq_ynr_info_v3_t;




# 62 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cnr_uapi_head_v2.h" 1
/*
 * cnr_uapi_head_v2.h
 *
 *  Copyright (c) 2022 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/cnr_uapi_head_v2.h" 2





typedef struct RK_CNR_Params_V2_Select_s
{
    // M4_BOOL_DESC("enable", "1")
    int enable;


    // M4_BOOL_DESC("hf_bypass", "0")
    int hf_bypass;
    // M4_BOOL_DESC("lf_bypass", "0")
    int lf_bypass;

    // M4_NUMBER_DESC("global_gain", "f32", M4_RANGE(0.0, 64.0), "1.0", M4_DIGIT(2), M4_HIDE(0))
    float global_gain;
    // M4_NUMBER_DESC("global_gain_alpha", "f32", M4_RANGE(0.0, 1.0), "0.0", M4_DIGIT(2), M4_HIDE(0))
    float global_gain_alpha;
    // M4_NUMBER_DESC("local_gain_scale", "f32", M4_RANGE(0.0, 128.0), "1.0", M4_DIGIT(2), M4_HIDE(0))
    float local_gain_scale;


    // M4_ARRAY_DESC("gain_adj_strength_ratio", "f32", M4_SIZE(1,13), M4_RANGE(0.0, 255.0), "1.0", M4_DIGIT(2), M4_DYNAMIC(0))
    int gain_adj_strength_ratio[13];

    // M4_NUMBER_DESC("color_sat_adj", "f32", M4_RANGE(1, 255.0), "40.0", M4_DIGIT(2))
    float color_sat_adj;
    // M4_NUMBER_DESC("color_sat_adj_alpha", "f32", M4_RANGE(0.0, 1.0), "0.8", M4_DIGIT(2))
    float color_sat_adj_alpha;


    // M4_NUMBER_DESC("hf_spikes_reducion_strength", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float hf_spikes_reducion_strength;
    // M4_NUMBER_DESC("hf_denoise_strength", "f32", M4_RANGE(1, 1023.0), "10", M4_DIGIT(2))
    float hf_denoise_strength;
    // M4_NUMBER_DESC("hf_color_sat", "f32", M4_RANGE(0.0, 8.0), "1.5", M4_DIGIT(2))
    float hf_color_sat;
    // M4_NUMBER_DESC("hf_denoise_alpha", "f32", M4_RANGE(0.0, 1.0), "0.0", M4_DIGIT(2))
    float hf_denoise_alpha;
    // M4_NUMBER_DESC("hf_bf_wgt_clip", "u32", M4_RANGE(0, 255), "0", M4_DIGIT(0), M4_HIDE(0))
    int hf_bf_wgt_clip;



    // M4_NUMBER_DESC("thumb_spikes_reducion_strength", "f32", M4_RANGE(0.0, 1.0), "0.2", M4_DIGIT(2))
    float thumb_spikes_reducion_strength;
    // M4_NUMBER_DESC("thumb_denoise_strength", "f32", M4_RANGE(1, 1023), "4.0", M4_DIGIT(2))
    float thumb_denoise_strength;
    // M4_NUMBER_DESC("thumb_color_sat", "f32", M4_RANGE(0.0, 8.0), "4.0", M4_DIGIT(2))
    float thumb_color_sat;


    // M4_NUMBER_DESC("lf_denoise_strength", "f32", M4_RANGE(1.0, 1023.0), "4.0", M4_DIGIT(2))
    float lf_denoise_strength;
    // M4_NUMBER_DESC("lf_color_sat", "f32", M4_RANGE(0.0, 8.0), "2.0", M4_DIGIT(2))
    float lf_color_sat;
    // M4_NUMBER_DESC("lf_denoise_alpha", "f32", M4_RANGE(0.0, 1.0), "1.0", M4_DIGIT(2))
    float lf_denoise_alpha;

    // M4_ARRAY_DESC("kernel_5x5", "f32", M4_SIZE(1,5), M4_RANGE(0.0, 1.0), "[1.0000,0.8825,0.7788,0.6065,0.3679]", M4_DIGIT(6), M4_DYNAMIC(0))
    float kernel_5x5[5];

} RK_CNR_Params_V2_Select_t;

typedef struct AcnrV2_ExpInfo_s {

    // M4_NUMBER_DESC("hdr_mode", "u8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int hdr_mode;

    // M4_NUMBER_DESC("snr_mode", "s8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int snr_mode;

    // M4_ARRAY_DESC("time", "f32", M4_SIZE(1,3), M4_RANGE(0, 1024), "0.01", M4_DIGIT(6))
    float arTime[3];
    // M4_ARRAY_DESC("again", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arAGain[3];
    // M4_ARRAY_DESC("dgain", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arDGain[3];
    // M4_ARRAY_DESC("iso", "u32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(0))
    int arIso[3];

    // M4_NUMBER_DESC("isoLow", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoLow;
    // M4_NUMBER_DESC("isoHigh", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoHigh;

    // M4_NUMBER_DESC("rawWidth", "s32", M4_RANGE(0, 65535), "0", M4_DIGIT(0))
    int rawWidth;
    // M4_NUMBER_DESC("rawHeight", "s32", M4_RANGE(0, 65535), "0", M4_DIGIT(0))
    int rawHeight;
} AcnrV2_ExpInfo_t;

typedef struct rk_aiq_cnr_info_v2_s {
    // M4_ARRAY_TABLE_DESC("sync", "array_table_ui", "none", "1")
    rk_aiq_uapi_sync_t sync;
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;
    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    AcnrV2_ExpInfo_t expo_info;
} rk_aiq_cnr_info_v2_t;



# 63 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sharp_uapi_head_v4.h" 1
/*
 * sharp_uapi_head_v4.h
 *
 *  Copyright (c) 2022 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/sharp_uapi_head_v4.h" 2









typedef struct RK_SHARP_Params_V4_Select_s
{
    // M4_BOOL_DESC("enable", "1")
    int enable;



    // M4_ARRAY_DESC("luma_point", "s16", M4_SIZE(1,8), M4_RANGE(0,1024), "[0, 64, 128, 256, 384, 640, 896, 1024]", M4_DIGIT(0), M4_DYNAMIC(0))
    int16_t luma_point[8];
    // M4_ARRAY_DESC("luma_sigma", "s16", M4_SIZE(1,8), M4_RANGE(0,1023), "[8, 10, 10, 12, 14, 12, 12, 10]", M4_DIGIT(0), M4_DYNAMIC(0))
    int16_t luma_sigma[8];


    // M4_NUMBER_DESC("pbf_gain", "f32", M4_RANGE(0.0, 2.0), "0.5", M4_DIGIT(2))
    float pbf_gain;

    // M4_NUMBER_DESC("pbf_add", "f32", M4_RANGE(0.0, 1023.0), "0.0", M4_DIGIT(2))
    float pbf_add;

    // M4_NUMBER_DESC("pbf_ratio", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float pbf_ratio;

    // M4_NUMBER_DESC("gaus_ratio", "f32", M4_RANGE(0.0, 1.0), "0.0", M4_DIGIT(2))
    float gaus_ratio;

    // M4_NUMBER_DESC("sharp_ratio", "f32", M4_RANGE(0.0, 32.0), "0.5", M4_DIGIT(2))
    float sharp_ratio;



    // M4_NUMBER_DESC("bf_gain", "f32", M4_RANGE(0.0, 2.0), "0.5", M4_DIGIT(2))
    float bf_gain;
    // M4_NUMBER_DESC("bf_add", "f32", M4_RANGE(0.0, 1023.0), "0.0", M4_DIGIT(2))
    float bf_add;
    // M4_NUMBER_DESC("bf_ratio", "f32", M4_RANGE(0.0, 1.0), "0.5", M4_DIGIT(2))
    float bf_ratio;


    // M4_ARRAY_DESC("hf_clip", "s16", M4_SIZE(1,8), M4_RANGE(0,1023), "[10, 20, 30, 56, 56, 56, 56, 30]", M4_DIGIT(0), M4_DYNAMIC(0))
    int16_t hf_clip[8];
    // M4_ARRAY_DESC("local_sharp_strength", "s16", M4_SIZE(1,8), M4_RANGE(0,1023), "[1023, 1023, 1023, 1023, 1023, 1023, 1023, 1023]", M4_DIGIT(0), M4_DYNAMIC(0))
    int16_t local_sharp_strength[8];



    // M4_BOOL_DESC("kernel_sigma_enable", "1")
    int kernel_sigma_enable;
    // M4_ARRAY_DESC("prefilter_sigma", "f32", M4_SIZE(1,1), M4_RANGE(0,100), "[1.0]", M4_DIGIT(2), M4_DYNAMIC(0))
    float prefilter_sigma;
    // M4_ARRAY_DESC("hfBilateralFilter_sigma", "f32", M4_SIZE(1,1), M4_RANGE(0,100), "[1.0]", M4_DIGIT(2), M4_DYNAMIC(0))
    float hfBilateralFilter_sigma;
    // M4_ARRAY_DESC("GaussianFilter_sigma", "f32", M4_SIZE(1,1), M4_RANGE(0,100), "[1.0]", M4_DIGIT(2), M4_DYNAMIC(0))
    float GaussianFilter_sigma;
    // M4_ARRAY_DESC("GaussianFilter_radius", "f32", M4_SIZE(1,1), M4_RANGE(1,2), "[2.0]", M4_DIGIT(0), M4_DYNAMIC(0))
    float GaussianFilter_radius;


    // M4_ARRAY_DESC("prefilter_coeff", "f32", M4_SIZE(1,3), M4_RANGE(0,1), "[0.2042,0.1238,0.0751]", M4_DIGIT(4), M4_DYNAMIC(0))
    float prefilter_coeff[3];
    // M4_ARRAY_DESC("GaussianFilter_coeff", "f32", M4_SIZE(1,6), M4_RANGE(0,1), "[0.2042,0.1238,0.0751]", M4_DIGIT(4), M4_DYNAMIC(0))
    float GaussianFilter_coeff[6];
    // M4_ARRAY_DESC("hfBilateralFilter_coeff", "f32", M4_SIZE(1,3), M4_RANGE(0,1), "[0.2042,0.1238,0.0751]", M4_DIGIT(4), M4_DYNAMIC(0))
    float hfBilateralFilter_coeff[3];





} RK_SHARP_Params_V4_Select_t;



typedef struct Asharp4_ExpInfo_s {

    // M4_NUMBER_DESC("hdr_mode", "u8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int hdr_mode;
    // M4_NUMBER_DESC("snr_mode", "s8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int snr_mode;

    // M4_ARRAY_DESC("time", "f32", M4_SIZE(1,3), M4_RANGE(0, 1024), "0.01", M4_DIGIT(6))
    float arTime[3];
    // M4_ARRAY_DESC("again", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arAGain[3];
    // M4_ARRAY_DESC("dgain", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arDGain[3];
    // M4_ARRAY_DESC("iso", "u32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(0))
    int arIso[3];

    // M4_NUMBER_DESC("isoLow", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoLow;
    // M4_NUMBER_DESC("isoHigh", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoHigh;

    // M4_NUMBER_DESC("rawWidth", "s32", M4_RANGE(0, 65535), "0", M4_DIGIT(0))
    int rawWidth;
    // M4_NUMBER_DESC("rawHeight", "s32", M4_RANGE(0, 65535), "0", M4_DIGIT(0))
    int rawHeight;
} Asharp4_ExpInfo_t;

typedef struct rk_aiq_sharp_info_v4_s {
    // M4_ARRAY_TABLE_DESC("sync", "array_table_ui", "none", "1")
    rk_aiq_uapi_sync_t sync;
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;
    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    Asharp4_ExpInfo_t expo_info;
} rk_aiq_sharp_info_v4_t;


# 64 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2
# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ablc_uapi_head.h" 1
/*
 * ablc_uapi_head.h
 *
 *  Copyright (c) 2022 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */




# 1 "/userdata/camera_engine_rkaiq/rkaiq/include/common/rk_aiq_comm.h" 1
/*
 *  Copyright (c) 2019 Rockchip Corporation
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */
# 24 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ablc_uapi_head.h" 2




typedef struct AblcSelect_s {
    // M4_BOOL_DESC("enable", "1")
    
# 30 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ablc_uapi_head.h" 3 4
   _Bool 
# 30 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/ablc_uapi_head.h"
        enable;

    // M4_NUMBER_DESC("blc_r", "f32", M4_RANGE(0, 4095), "0", M4_DIGIT(3))
    float blc_r;
    // M4_NUMBER_DESC("blc_gr", "f32", M4_RANGE(0, 4095), "0", M4_DIGIT(3))
    float blc_gr;
    // M4_NUMBER_DESC("blc_gb", "f32", M4_RANGE(0, 4095), "0", M4_DIGIT(3))
    float blc_gb;
    // M4_NUMBER_DESC("blc_b", "f32", M4_RANGE(0, 4095), "0", M4_DIGIT(3))
    float blc_b;
} AblcSelect_t;

typedef AblcSelect_t AblcManualAttr_t;

typedef struct AblcExpInfo_s {
    // M4_NUMBER_DESC("hdr_mode", "u8", M4_RANGE(0, 2), "0", M4_DIGIT(0))
    int hdr_mode;

    // M4_ARRAY_DESC("time", "f32", M4_SIZE(1,3), M4_RANGE(0, 1024), "0.01", M4_DIGIT(6))
    float arTime[3];
    // M4_ARRAY_DESC("again", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arAGain[3];
    // M4_ARRAY_DESC("dgain", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float arDGain[3];
    // M4_ARRAY_DESC("isp_dgain", "f32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(3))
    float isp_dgain[3];
    // M4_ARRAY_DESC("iso", "u32", M4_SIZE(1,3), M4_RANGE(0, 204800), "1", M4_DIGIT(0))
    int arIso[3];

    // M4_NUMBER_DESC("isoLow", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoLow;
    // M4_NUMBER_DESC("isoHigh", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0))
    int isoHigh;
} AblcExpInfo_t;

typedef struct rk_aiq_ablc_info_s {
    // M4_ARRAY_TABLE_DESC("sync", "array_table_ui", "none", "1")
    rk_aiq_uapi_sync_t sync;
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;
    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    AblcExpInfo_t expo_info;
} rk_aiq_ablc_info_t;



# 65 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h" 2







typedef struct __ae_uapi {
    // M4_STRUCT_DESC("expsw_attr", "normal_ui_style")
    uapi_expsw_attr_t expsw_attr;
    // M4_STRUCT_DESC("QueryExpInfo", "normal_ui_style")
    uapi_expinfo_t expinfo;
} ae_uapi_t;

typedef struct __awb_uapi {
    // M4_STRUCT_DESC("mode", "normal_ui_style")
    uapi_wb_mode_t mode;
    // M4_STRUCT_DESC("wbgain", "normal_ui_style")
    uapi_wb_gain_t wbgain;
} awb_uapi_t;

typedef struct __amerge_uapi {
    // M4_STRUCT_DESC("Info", "normal_ui_style")
    uapiMergeCurrCtlData_t Info;





    // M4_STRUCT_DESC("stManual", "normal_ui_style")
    mMergeAttrV11_t stManual;





} amerge_uapi_t;

typedef struct __atmo_uapi {
    // M4_STRUCT_DESC("ctldata", "normal_ui_style")
    uapiTmoCurrCtlData_t ctldata;
} atmo_uapi_t;

typedef struct __adrc_uapi {







    // M4_STRUCT_DESC("Info", "normal_ui_style")
    DrcInfoV11_t Info;
    // M4_STRUCT_DESC("stManual", "normal_ui_style")
    mdrcAttr_V11_t stManual;
# 133 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h"
} adrc_uapi_t;

typedef struct __agamma_uapi {




    // M4_STRUCT_DESC("stManual", "normal_ui_style")
    AgammaApiManualV11_t stManual;

} agamma_uapi_t;

typedef struct __adehaze_uapi {
    // M4_STRUCT_DESC("Info", "normal_ui_style")
    mDehazeAttrInfoV11_t Info;

    // M4_STRUCT_DESC("stManual", "normal_ui_style")
    mDehazeAttrV11_t stManual;





} adehaze_uapi_t;

typedef struct __aiq_scene {
    // M4_STRING_DESC("main_scene", M4_SIZE(1,1), M4_RANGE(0, 32), "normal", M4_DYNAMIC(0))
    char* main_scene;
    // M4_STRING_DESC("sub_scene", M4_SIZE(1,1), M4_RANGE(0, 32), "day", M4_DYNAMIC(0))
    char* sub_scene;
} aiq_scene_t;

typedef struct __work_mode {
    // M4_ENUM_DESC("mode", "rk_aiq_working_mode_t", "RK_AIQ_WORKING_MODE_NORMAL");
    rk_aiq_working_mode_t mode;
} work_mode_t;

typedef struct __aiq_sysctl_desc {
    // M4_STRUCT_DESC("scene", "normal_ui_style")
    aiq_scene_t scene;
    // M4_STRUCT_DESC("work_mode", "normal_ui_style")
    work_mode_t work_mode;
} RkaiqSysCtl_t;
# 185 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h"
typedef struct __aiq_measure_info {
    // M4_STRUCT_DESC("ae_hwstats", "normal_ui_style")
    uapi_ae_hwstats_t ae_hwstats;
    // M4_STRUCT_DESC("wb_log", "normal_ui_style")
    uapi_wbV30_log_t wb_log;
} aiq_measure_info_t;
# 201 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h"
typedef struct __ablc_uapi_manual {
    // M4_ENUM_DESC("OPMOde", "RKAiqOPMode_uapi_t","RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t AblcOPMode;
# 215 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h"
    // M4_STRUCT_DESC("bls0", "normal_ui_style")
    AblcSelect_t bls0;
    // M4_STRUCT_DESC("bls1", "normal_ui_style")
    AblcSelect_t bls1;

} ablc_uapi_manual_t;

typedef struct __ablc_uapi_info {
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;




    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    AblcExpInfo_t expo_info;

} ablc_uapi_info_t;

typedef struct __ablc_uapi {

    // M4_STRUCT_DESC("manual", "normal_ui_style")
    ablc_uapi_manual_t manual;
    // M4_STRUCT_DESC("info", "normal_ui_style")
    ablc_uapi_info_t info;

} ablc_uapi_t;

typedef struct __abayertnr_uapi_manual {
    // M4_ENUM_DESC("OPMode", "RKAiqOPMode_uapi_t","RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t AbayertnrOpMode;







    // M4_STRUCT_DESC("manual_v2", "normal_ui_style")
    RK_Bayertnr_Params_V2_Select_t manual_v2;

} abayertnr_uapi_manual_t;

typedef struct __abayertnr_uapi_info {
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;




    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    Abayertnr_ExpInfo_V2_t expo_info;

} abayertnr_uapi_info_t;

typedef struct __abayertnr_uapi {

    // M4_STRUCT_DESC("manual", "normal_ui_style")
    abayertnr_uapi_manual_t manual;
    // M4_STRUCT_DESC("info", "normal_ui_style")
    abayertnr_uapi_info_t info;

} abayertnr_uapi_t;

typedef struct __abayer2dnr_uapi_manual {
    // M4_ENUM_DESC("OPMode", "RKAiqOPMode_uapi_t","RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t Abayer2dnrOpMode;





    // M4_STRUCT_DESC("manual_v2", "normal_ui_style")
    RK_Bayer2dnr_Params_V2_Select_t manual_v2;

} abayer2dnr_uapi_manual_t;

typedef struct __abayer2dnr_uapi_info {
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;




    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    Abayer2dnr_ExpInfo_V2_t expo_info;

} abayer2dnr_uapi_info_t;


typedef struct __abayer2dnr_uapi {

    // M4_STRUCT_DESC("manual", "normal_ui_style")
    abayer2dnr_uapi_manual_t manual;
    // M4_STRUCT_DESC("info", "normal_ui_style")
    abayer2dnr_uapi_info_t info;


} abayer2dnr_uapi_t;

typedef struct __aynr_uapi_manual {
    // M4_ENUM_DESC("OPMode", "RKAiqOPMode_uapi_t","RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t AynrOpMode;





    // M4_STRUCT_DESC("manual_v3", "normal_ui_style")
    RK_YNR_Params_V3_Select_t manual_v3;

} aynr_uapi_manual_t;

typedef struct __aynr_uapi_info {
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;




    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    Aynr_ExpInfo_V3_t expo_info;

} aynr_uapi_info_t;

typedef struct __aynr_uapi {

    // M4_STRUCT_DESC("manual", "normal_ui_style")
    aynr_uapi_manual_t manual;
    // M4_STRUCT_DESC("info", "normal_ui_style")
    aynr_uapi_info_t info;


} aynr_uapi_t;

typedef struct __acnr_uapi_manual {
    // M4_ENUM_DESC("OPMode", "RKAiqOPMode_uapi_t","RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t AcnrOpMode;





    // M4_STRUCT_DESC("manual_v2", "normal_ui_style")
    RK_CNR_Params_V2_Select_t manual_v2;

} acnr_uapi_manual_t;

typedef struct __acnr_uapi_info {
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;




    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    AcnrV2_ExpInfo_t expo_info;

} acnr_uapi_info_t;


typedef struct __acnr_uapi {

    // M4_STRUCT_DESC("manual", "normal_ui_style")
    acnr_uapi_manual_t manual;
    // M4_STRUCT_DESC("info", "normal_ui_style")
    acnr_uapi_info_t info;


} acnr_uapi_t;

typedef struct __asharp_uapi_manual {
    // M4_ENUM_DESC("OPMode", "RKAiqOPMode_uapi_t","RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t AsharpOpMode;
# 397 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqUapitypes.h"
    // M4_STRUCT_DESC("manual_v4", "normal_ui_style")
    RK_SHARP_Params_V4_Select_t manual_v4;

} asharp_uapi_manual_t;

typedef struct __asharp_uapi_info {
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;




    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    Asharp4_ExpInfo_t expo_info;

} asharp_uapi_info_t;


typedef struct __asharp_uapi {

    // M4_STRUCT_DESC("manual", "normal_ui_style")
    asharp_uapi_manual_t manual;
    // M4_STRUCT_DESC("info", "normal_ui_style")
    asharp_uapi_info_t info;

} asharp_uapi_t;

typedef struct __again_uapi_manual {
    // M4_ENUM_DESC("OPMode", "RKAiqOPMode_uapi_t","RK_AIQ_OP_MODE_AUTO")
    RKAiqOPMode_t AgainOpMode;


    // M4_STRUCT_DESC("manual_v2", "normal_ui_style")
    RK_GAIN_Select_V2_t manual_v2;

} again_uapi_manual_t;

typedef struct __again_uapi_info {
    // M4_NUMBER_DESC("iso", "u32", M4_RANGE(0, 204800), "50", M4_DIGIT(0), "0", "0")
    int iso;

    // M4_ARRAY_TABLE_DESC("expo_info", "normal_ui_style", "none", "0", "0")
    Again_ExpInfo_V2_t expo_info;

} again_uapi_info_t;


typedef struct __again_uapi {

    // M4_STRUCT_DESC("manual", "normal_ui_style")
    again_uapi_manual_t manual;
    // M4_STRUCT_DESC("info", "normal_ui_style")
    again_uapi_info_t info;

} again_uapi_t;

typedef struct __accm_uapi {
    // M4_STRUCT_DESC("mode", "normal_ui_style")
    uapi_wb_mode_t mode;
    // M4_STRUCT_DESC("Info", "normal_ui_style", "0", "1")
    rk_aiq_ccm_querry_info_t Info;

    // M4_STRUCT_DESC("manual", "normal_ui_style")
    rk_aiq_ccm_mccm_attrib_t stManual;





} accm_uapi_t;

typedef struct __acsm_uapi {
    // M4_STRUCT_DESC("manual", "normal_ui_style")
    Csm_Param_t manual;
} acsm_uapi_t;

typedef struct __acgc_uapi {
    // M4_STRUCT_DESC("manual", "normal_ui_style")
    Cgc_Param_t manual;
} acgc_uapi_t;
typedef struct __custom_af_uapi {
    // M4_STRUCT_DESC("custom_af_res", "normal_ui_style")
    rk_tool_customAf_res_t custom_af_res;
} custom_af_uapi_t;


typedef struct __a3dlut_uapi {
    // M4_STRUCT_DESC("mode", "normal_ui_style")
    uapi_wb_mode_t mode;
    // M4_STRUCT_DESC("manual", "normal_ui_style")
    rk_aiq_lut3d_mlut3d_attrib_t manual;
} a3dlut_uapi_t;

typedef struct __agic_uapi {
    // M4_STRUCT_DESC("attr", "normal_ui_style")







} agic_uapi_t;

typedef struct __aie_uapi {
    // M4_STRUCT_DESC("attr", "normal_ui_style")
    aie_attrib_t attr;
} aie_uapi_t;

typedef struct __acp_uapi {
    // M4_STRUCT_DESC("attr", "normal_ui_style")
    acp_attrib_t attr;
} acp_uapi_t;

typedef struct __alsc_uapi {
    // M4_STRUCT_DESC("manual", "normal_ui_style")
    rk_aiq_lsc_table_t manual;
} alsc_uapi_t;

typedef struct __camgroup_uapi {
    // M4_NUMBER_DESC("current_index", "u8", M4_RANGE(0, 8), "0", M4_DIGIT(0), M4_HIDE(1))
    uint8_t current_index;
} camgroup_uapi_t;

typedef struct __aiq_uapi_t {
    // M4_STRUCT_DESC("ae_uapi", "normal_ui_style")
    ae_uapi_t ae_uapi;
    // M4_STRUCT_DESC("awb_uapi", "normal_ui_style")
    awb_uapi_t awb_uapi;
    // M4_STRUCT_DESC("amerge_uapi", "normal_ui_style")
    amerge_uapi_t amerge_uapi;




    // M4_STRUCT_DESC("adrc_uapi", "normal_ui_style")
    adrc_uapi_t adrc_uapi;

    // M4_STRUCT_DESC("agamma_uapi", "normal_ui_style")
    agamma_uapi_t agamma_uapi;
    // M4_STRUCT_DESC("adehaze_uapi", "normal_ui_style")
    adehaze_uapi_t adehaze_uapi;
    // M4_STRUCT_DESC("SystemCtl", "normal_ui_style")
    RkaiqSysCtl_t system;
    // M4_STRUCT_DESC("adpcc_manual", "normal_ui_style")
    Adpcc_Manual_Attr_t adpcc_manual;
    // M4_STRUCT_DESC("a3dlut_uapi", "normal_ui_style")
    a3dlut_uapi_t a3dlut_uapi;

    // M4_STRUCT_DESC("agic_uapi", "normal_ui_style")
    agic_uapi_t agic_uapi;

    // M4_STRUCT_DESC("aie_uapi", "normal_ui_style")
    aie_uapi_t aie_uapi;
    // M4_STRUCT_DESC("acp_uapi", "normal_ui_style")
    acp_uapi_t acp_uapi;
    // M4_STRUCT_DESC("alsc_uapi", "normal_ui_style")
    alsc_uapi_t alsc_uapi;
    // M4_STRUCT_DESC("custom_af_uapi", "normal_ui_style")
    custom_af_uapi_t custom_af_uapi;

    // M4_STRUCT_DESC("camgroup_uapi", "normal_ui_style", M4_HIDE(1))
    camgroup_uapi_t camgroup_uapi;

    // M4_STRUCT_DESC("ablc_uapi_t", "normal_ui_style")
    ablc_uapi_t ablc_uapi;
    // M4_STRUCT_DESC("abayertnr_uapi", "normal_ui_style")
    abayertnr_uapi_t abayertnr_uapi;

    // M4_STRUCT_DESC("abayer2dnr_uapi", "normal_ui_style")
    abayer2dnr_uapi_t abayer2dnr_uapi;

    // M4_STRUCT_DESC("aynr_uapi", "normal_ui_style")
    aynr_uapi_t aynr_uapi;
    // M4_STRUCT_DESC("acnr_uapi", "normal_ui_style")
    acnr_uapi_t acnr_uapi;
    // M4_STRUCT_DESC("asharp_uapi", "normal_ui_style")
    asharp_uapi_t asharp_uapi;
    // M4_STRUCT_DESC("again_uapi", "normal_ui_style")
    again_uapi_t again_uapi;

    // M4_STRUCT_DESC("measure_info", "normal_ui_style",M4_HIDE(1))
    aiq_measure_info_t measure_info;

    // M4_STRUCT_DESC("accm_uapi", "normal_ui_style")
    accm_uapi_t accm_uapi;
    // M4_STRUCT_DESC("acsm_uapi", "normal_ui_style")
    acsm_uapi_t acsm_uapi;

    // M4_STRUCT_DESC("acgc_uapi", "normal_ui_style")
    acgc_uapi_t acgc_uapi;

} RkaiqUapi_t;
# 36 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbTypesV2.h" 2



/************************************

IQ
├── common info
├── main scene
│     ├─── name:SceneA
│     ├─── sub scene
│     │     ├── name:SubA0
│     │     ├── CalibV2
│     │     .
│     │     ├── name:SubA1
│     │     ├── CalibV2
│     ├─── name:SceneB
│     ├─── sub scene
│     │     ├── name:SubB0
│     │     ├── CalibV2
│     │     .
│     │     ├── name:SubB1
│     │     ├── CalibV2
│     ├─── name:SceneC
│     ├─── sub scene
│     │     ├── name:SubC0
│     │     ├── CalibV2
│     │     .
│     │     ├── name:SubC1
│     .     └── CalibV2
│     .
│     .
│     ├── name:sceneC
│     ├── ...
│     └── name:sceneN

IQ JSON:{
  platform common info: {},
  sensor common info: {},
  main scene: [
  {
    name: sceneA,
    sub_scene: [
          {
            name: subsceneA0,
                  CalibDbV2: {
                    ae,
                    awb,
                    ...
                  }
          },
          {
            name: subsceneA1,
                  CalibDbV2: {
                    ae,
                    awb,
                    ...
                  }
          },
          .
          .
          .
          ],
  },
  {
    name: sceneB,
          sub_scene: [
          {
            name: subsceneA0,
                  CalibDbV2: {
                    ae,
                    awb,
                    ...
                  }
          },

          ],

  }
  .
  .
  .
  ]
}
***********************************/

typedef struct CamCalibDbModuleDes_s {
    char* name;
    int hw_ver;
    char* sw_ver;
} CamCalibDbModuleDes_t;

typedef struct CamCalibDbV2Context_s {
    CalibDb_Sensor_ParaV2_t* sensor_info;
    int sensor_info_len;
    CalibDb_Module_ParaV2_t* module_info;
    int module_info_len;
    CalibDb_SysStaticCfg_ParaV2_t* sys_cfg;
    int sys_cfg_len;
    char* calib_scene;
} CamCalibDbV2Context_t;

/**
 * PC Tool's json patch is not based on CamCalibDbV2Context_t
 * Then we define an struct most like to PC UI ARCH, when we got new json patch
 * apply patch to CamCalibDbV2Tuning_t and convert to CamCalibDbV2Context_t
 */
typedef struct CamCalibDbV2Tuning_s {
    CalibDb_Sensor_ParaV2_t sensor_calib;
    CalibDb_Module_ParaV2_t module_calib;
    CalibDb_SysStaticCfg_ParaV2_t sys_static_cfg;





    CamCalibDbV2ContextIsp30_t calib_scene;





} CamCalibDbV2Tuning_t;

typedef struct CamCalibSubSceneList_s {
    char* name;
# 173 "/userdata/camera_engine_rkaiq/rkaiq/include/iq_parser_v2/RkAiqCalibDbTypesV2.h"
    CamCalibDbV2ContextIsp30_t scene_isp30;






} CamCalibSubSceneList_t;

typedef struct CamCalibMainSceneList_s {
    char* name;
    // 'sub_scene' means Scene list of Ai ...
    CamCalibSubSceneList_t* sub_scene;
    int sub_scene_len;
} CamCalibMainSceneList_t;

typedef struct CamCalibDbProj_s {
    // TODO: move sensor info module etc. to an common struct
    // M4_STRUCT_DESC("SensorInfo", "normal_ui_style")
    CalibDb_Sensor_ParaV2_t sensor_calib;
    // M4_STRUCT_DESC("MoudleInfo", "normal_ui_style")
    CalibDb_Module_ParaV2_t module_calib;
    // 'main_scene' means Scene list of A,B,C ...,
    CamCalibMainSceneList_t* main_scene;
    int main_scene_len;
    RkaiqUapi_t* uapi;
    int uapi_len;
    // M4_STRUCT_DESC("SysStaticCfg", "normal_ui_style")
    CalibDb_SysStaticCfg_ParaV2_t sys_static_cfg;
} CamCalibDbProj_t;

/*NOTE: SHOULD be defined next to CamCalibDbProj_t */
/*The storage struct of file camgroup.json */
typedef struct CamCalibDbCamgroup_s {
    //test
    int group_awb;
} CamCalibDbCamgroup_t;


