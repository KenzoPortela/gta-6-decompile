#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144111ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1407df480.h"

void sub_144111ca0(struct s_144111ca0_0 *a1)
{
    sub_144111cb0(a1->f0x9c_32); return;
}

void sub_144111cb0(uint32_t a1)
{
    uint16_t v1;
    struct s_144111cb0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 25) << 1));
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14abbe040;
        v3 = v2->f0x190_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 200);
            VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x198_64); return;
        }
    }
    return;
}
