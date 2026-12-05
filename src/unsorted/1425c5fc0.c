#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c5fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"

void sub_1425c5fc0(void)
{
    struct s_1425c5fc0_32 *v1;

    v1 = (struct s_1425c5fc0_32 *)sub_144d9c160(28);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 12) = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x10_64 = 0x3f8000003f800000;
    }
    return;
}
