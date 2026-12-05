#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256d260.h"
#include "unsorted/144d9a260.h"

void sub_14256d260(void)
{
    struct s_14256d260_32 *v1;

    v1 = (struct s_14256d260_32 *)sub_144d9c160(56);
    if (v1 != NULL) {
        v1->f0x20_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x24_16 = 0xffff;
        v1->f0x26_8 = 255;
        *(uint128_u *)((void *)v1 + 40) = 0;
    }
    return;
}
