#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a4830.h"
#include "unsorted/144d9a260.h"

void sub_1424a4830(void)
{
    struct s_1424a4830_32 *v1;

    v1 = (struct s_1424a4830_32 *)sub_144d9c160(696);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x2a8_64 = 0;
        v1->f0x2b0_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        *(uint128_u *)((void *)v1 + 88) = 0;
        v1->f0x2a0_8 = 1;
    }
    return;
}
