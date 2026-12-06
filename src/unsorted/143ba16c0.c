#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba16c0.h"
#include "unsorted/144d9a260.h"

struct s_143ba16c0_16 *sub_143ba16c0(void)
{
    struct s_143ba16c0_16 *v1;

    v1 = (struct s_143ba16c0_16 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x2f_8 = 0;
        v1->f0x28_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}
