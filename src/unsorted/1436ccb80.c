#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ccb80.h"
#include "unsorted/144d9a260.h"

void sub_1436ccb80(void)
{
    struct s_1436ccb80_32 *v1;

    v1 = (struct s_1436ccb80_32 *)sub_144d9c160(80);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x20_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
        v1->f0x38_8 = 1;
    }
    return;
}
