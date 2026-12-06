#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256d850.h"
#include "unsorted/141226960.h"
#include "unsorted/144d9a260.h"

struct s_14256d850_16 *sub_14256d850(void)
{
    struct s_14256d850_16 *v1;

    v1 = (struct s_14256d850_16 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        *(uint128_u *)((void *)v1 + 24) = 0;
        *(uint128_u *)((void *)v1 + 36) = 0;
    }
    return v1;
}
