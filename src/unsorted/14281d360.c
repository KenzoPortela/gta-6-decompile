#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14281d360.h"
#include "unsorted/14011cb40.h"
#include "unsorted/144d9a260.h"

void sub_14281d360(void)
{
    struct s_14281d360_32 *v1;

    v1 = (struct s_14281d360_32 *)sub_144d9c160(96);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x10_64 = 0;
        *(uint128_u *)((void *)v1 + 72) = 0;
    }
    return;
}
