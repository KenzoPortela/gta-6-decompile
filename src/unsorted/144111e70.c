#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144111e70.h"
#include "unsorted/140001000.h"
#include "unsorted/14010f240.h"
#include "unsorted/14014ede0.h"

uint64_t sub_144111e70(struct s_144111e90_0 *a1)
{
    return sub_144111e90(a1);
}

uint64_t sub_144111e80(struct s_144111e80_0 *a1)
{
    return sub_1401510b0(a1->f0x9c_32);
}

struct s_144111e90_16 *sub_144111e90(struct s_144111e90_0 *a1)
{
    uint32_t v1;
    struct s_144111e90_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 16) << 1)) != 0xffff) {
        v2 = *(ptr_u *)&g_14abbe040;
        if (v2->f0x100_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 128);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
