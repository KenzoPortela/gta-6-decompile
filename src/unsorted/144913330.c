#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144913330.h"
#include "unsorted/14016a500.h"

void sub_144913330(void *a1, struct s_144913330_1 *a2)
{
    struct s_144913330_32 *v1;

    v1 = (struct s_144913330_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x138_32 = *(uint32_u *)a1;
    }
    return;
}
