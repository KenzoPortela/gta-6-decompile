#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144913b30.h"
#include "unsorted/140003340.h"

void sub_144913b30(struct s_144913b30_0 *a1, struct s_144913b30_1 *a2)
{
    struct s_144913b30_32 *v1;

    v1 = (struct s_144913b30_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0xd0_64 == 0) {
            v1->f0xd0_64 = (uint64_t)a1;
            a1->f0x10_32 = a1->f0x10_32 + 1;
            return;
        }
    }
    return;
}
