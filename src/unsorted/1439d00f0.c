#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439d00f0.h"
#include "unsorted/141226960.h"
#include "unsorted/144d9a260.h"

struct s_1439d00f0_16 *sub_1439d00f0(void)
{
    struct s_1439d00f0_16 *v1;

    v1 = (struct s_1439d00f0_16 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)((void *)v1 + 8) = 0x3f80000000000000;
        v1->f0x10_64 = 0x3e80000000000000;
        v1->f0x18_32 = 0xbf800000;
        v1->f0x1c_8 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return v1;
}
