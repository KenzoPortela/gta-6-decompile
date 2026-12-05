#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446a7f90.h"
#include "unsorted/140001000.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/1446a5cc0.h"

void sub_1446a7f90(struct s_140d00420_0 *a1, uint64_t a2, struct s_1446a7f90_2 *a3)
{
    uint32_t v1, v2;
    uint128_t local_18;

    sub_140d00420(a1, __noarg, a3);
    v1 = a3->f0x9c_32;
    local_18 = *(uint128_t *)((void *)a3 + 112);
    v2 = 20 - (uint32_t)(uint8_t)sub_1446a6270(&local_18, v1);
    sub_140d00480(a3, v2); return;
}
