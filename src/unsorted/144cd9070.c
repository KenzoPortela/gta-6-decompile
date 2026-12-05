#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd9070.h"
#include "unsorted/14002d460.h"
#include "unsorted/140358c00.h"
#include "unsorted/144f9e6d0.h"

void sub_144cd9070(struct s_144cd9070_0 *a1, struct s_144cd9070_1 *a2, uint32_t a3)
{
    struct s_144cd9070_32 *v1;

    v1 = (struct s_144cd9070_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0xc00_32); return;
}
