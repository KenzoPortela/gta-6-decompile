#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144913410.h"
#include "unsorted/1401a7a70.h"

void sub_144913410(void *a1, struct s_144913410_1 *a2)
{
    struct s_144913410_32 *v1;

    v1 = (struct s_144913410_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x188_32 = *(uint32_u *)a1;
    }
    return;
}
