#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142644160.h"
#include "unsorted/144d9a260.h"

struct s_142644160_16 *sub_142644160(void)
{
    struct s_142644160_16 *v1;

    v1 = (struct s_142644160_16 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x37_8 = 0;
        v1->f0x30_32 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return v1;
}
