#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c5e90.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144d9a260.h"

void sub_1430c5e90(void)
{
    struct s_1430c5e90_32 *v1;

    v1 = (struct s_1430c5e90_32 *)sub_144d9c160(64);
    if (v1 != NULL) {
        v1->f0x38_32 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 12) = 0;
        v1->f0x30_32 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return;
}
