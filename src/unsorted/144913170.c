#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144913170.h"
#include "unsorted/14010a760.h"

void sub_144913170(void *a1, struct s_144913170_1 *a2)
{
    struct s_144913170_32 *v1;

    v1 = (struct s_144913170_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x174_32 = *(uint32_u *)a1;
    }
    return;
}
