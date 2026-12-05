#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143760280.h"
#include "unsorted/144d9a260.h"

void sub_143760280(void)
{
    struct s_143760280_32 *v1;

    v1 = (struct s_143760280_32 *)sub_144d9c160(128);
    if (v1 != NULL) {
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x60_64 = 0;
        v1->f0x68_32 = 0;
        v1->f0x70_64 = 0;
        *(uint128_u *)((void *)v1 + 76) = 0;
    }
    return;
}
