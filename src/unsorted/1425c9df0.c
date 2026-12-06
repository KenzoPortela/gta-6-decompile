#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c9df0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/144d9a260.h"

struct s_1425c9df0_16 *sub_1425c9df0(void)
{
    struct s_1425c9df0_16 *v1;

    v1 = (struct s_1425c9df0_16 *)sub_144d9c160(32, 16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        v1->f0x10_32 = 0x42200000;
        v1->f0x14_8 = 0;
    }
    return v1;
}
