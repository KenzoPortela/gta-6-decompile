#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c9fb0.h"
#include "unsorted/140901c60.h"
#include "unsorted/144d9a260.h"

void sub_1425c9fb0(void)
{
    struct s_1425c9fb0_32 *v1;

    v1 = (struct s_1425c9fb0_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 12) = 0;
        *(uint128_t *)v1 = 0;
        v1->f0x1c_32 = 0xffffffff;
        v1->f0x20_8 = 1;
    }
    return;
}
