#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e81e20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145767de0.h"

void sub_142e81e20(void)
{
    struct s_142e81e20_32 *v1;

    v1 = (struct s_142e81e20_32 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_145767de0(v1);
        v1->f0x1f_8 = 0;
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return;
}
