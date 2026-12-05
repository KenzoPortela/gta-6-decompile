#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144111e70.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"

void sub_144111e70(struct s_144111e90_0 *a1)
{
    sub_144111e90(a1); return;
}

void sub_144111e80(struct s_144111e80_0 *a1)
{
    sub_1401510b0(a1->f0x9c_32); return;
}

void sub_144111e90(struct s_144111e90_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 16) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 256) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 128);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}
