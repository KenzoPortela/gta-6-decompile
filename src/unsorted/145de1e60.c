#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de1e60.h"
#include "unsorted/144055e10.h"
#include "unsorted/144d9a260.h"

struct s_145de1e60_16 *sub_145de1e60(void)
{
    struct s_145de1e60_16 *v1;

    v1 = (struct s_145de1e60_16 *)sub_144d9c160(80, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x18_8 = 1;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
        v1->f0x48_8 = 0;
        v1->f0x4c_32 = 0;
    }
    return v1;
}
