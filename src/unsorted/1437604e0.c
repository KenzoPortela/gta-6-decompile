#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437604e0.h"
#include "unsorted/144d9a260.h"

void sub_1437604e0(void)
{
    struct s_1437604e0_32 *v1;

    v1 = (struct s_1437604e0_32 *)sub_144d9c160(112);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x30_32 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return;
}
