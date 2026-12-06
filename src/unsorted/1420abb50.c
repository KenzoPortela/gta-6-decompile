#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420abb50.h"
#include "unsorted/144d9a260.h"

struct s_1420abb50_16 *sub_1420abb50(void)
{
    struct s_1420abb50_16 *v1;

    v1 = (struct s_1420abb50_16 *)sub_144d9c160(80, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x18_16 = 256;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    return v1;
}
