#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441121e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"

void sub_1441121e0(struct s_144112200_0 *a1)
{
    sub_144112200(a1); return;
}

void sub_1441121f0(struct s_1441121f0_0 *a1)
{
    sub_140150f90(a1->f0x9c_32); return;
}

void sub_144112200(struct s_144112200_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 14) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 224) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 112);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}
