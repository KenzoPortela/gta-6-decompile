#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c6e30.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1425c6bd0.h"
#include "unsorted/144d9a260.h"

void sub_1425c6e30(void)
{
    struct s_1425c6e30_32 *v1;

    v1 = (struct s_1425c6e30_32 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = (uint64_t)&g_146202400;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return;
}
