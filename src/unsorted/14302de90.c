#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302de90.h"
#include "unsorted/140001000.h"
#include "unsorted/140164010.h"
#include "unsorted/144d9a260.h"

void sub_14302de90(void *a1)
{
    struct s_14302de90_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_140164010(v1->f0x8_64);
        sub_144d9c130(v1, 32);
        *(uint64_u *)a1 = 0;
    }
    return;
}
