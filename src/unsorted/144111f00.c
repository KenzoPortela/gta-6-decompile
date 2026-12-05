#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144111f00.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"

void sub_144111f00(struct s_144111f20_0 *a1)
{
    sub_144111f20(a1); return;
}

void sub_144111f10(struct s_144111f10_0 *a1)
{
    sub_140151230(a1->f0x9c_32); return;
}

void sub_144111f20(struct s_144111f20_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 21) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 336) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 168);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}
