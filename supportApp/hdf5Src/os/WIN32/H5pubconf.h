#if defined(_MSC_VER)
  #include "H5pubconf_msvc.h"
#elif defined(__MINGW64__)
  /* vasprintf and asprintf from stdio.h */
  #define _GNU_SOURCE
  #include "H5pubconf_mingw.h"
#endif

