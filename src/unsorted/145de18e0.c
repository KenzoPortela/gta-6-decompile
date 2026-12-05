#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de18e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144d9a260.h"

void sub_145de18e0(void)
{
    struct s_145de18e0_32 *v1;

    v1 = (struct s_145de18e0_32 *)sub_144d9c160(136);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        *(v256_u *)((void *)v1 + 28) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)v1 + 72) = 0;
        v1->f0x84_32 = 0;
        *(v256_u *)((void *)v1 + 100) = v256(0, 0, 0, 0);
    }
    return;
}
