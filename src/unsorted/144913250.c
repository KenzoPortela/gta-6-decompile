#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144913250.h"
#include "unsorted/14000aa70.h"

void sub_144913250(void *a1, struct s_144913250_1 *a2)
{
    struct s_144913250_32 *v1;

    v1 = (struct s_144913250_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x178_32 = *(uint32_u *)a1;
    }
    return;
}
