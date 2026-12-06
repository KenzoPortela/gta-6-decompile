#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c9f40.h"
#include "unsorted/140030e90.h"
#include "unsorted/144d9a260.h"

struct s_1425c9f40_16 *sub_1425c9f40(void)
{
    struct s_1425c9f40_16 *v1;

    v1 = (struct s_1425c9f40_16 *)sub_144d9c160(32, 16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        v1->f0x10_64 = 0xffffffff3f800000;
        v1->f0x18_8 = 1;
    }
    return v1;
}
