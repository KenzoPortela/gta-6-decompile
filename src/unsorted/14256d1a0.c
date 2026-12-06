#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256d1a0.h"
#include "unsorted/141cbd610.h"
#include "unsorted/144d9a260.h"

struct s_14256d1a0_16 *sub_14256d1a0(void)
{
    struct s_14256d1a0_16 *v1;

    v1 = (struct s_14256d1a0_16 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x20_64 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
