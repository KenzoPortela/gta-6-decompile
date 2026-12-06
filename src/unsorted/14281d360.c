#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14281d360.h"
#include "unsorted/14011cb40.h"
#include "unsorted/144d9a260.h"

struct s_14281d360_16 *sub_14281d360(void)
{
    struct s_14281d360_16 *v1;

    v1 = (struct s_14281d360_16 *)sub_144d9c160(96, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x10_64 = 0;
        *(uint128_u *)((void *)v1 + 72) = 0;
    }
    return v1;
}
