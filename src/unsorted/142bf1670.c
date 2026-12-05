#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bf1670.h"
#include "unsorted/144d9a260.h"

void sub_142bf1670(void)
{
    struct s_142bf1670_32 *v1;

    v1 = (struct s_142bf1670_32 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x27_8 = 0;
        v1->f0x20_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return;
}
