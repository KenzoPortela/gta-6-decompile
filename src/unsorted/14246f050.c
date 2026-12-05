#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246f050.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/140194750.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1452cbb00.h"

void sub_14246f050(void *a1)
{
    struct s_14246f090_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14246f090_0 *)sub_1452cd000(VCALL(a1, 44)(a1), 0x439a2ae5);
        if (v1 != NULL) {
            sub_14246f090(v1); return;
        }
    }
    return;
}

void sub_14246f090(struct s_14246f090_0 *a1)
{
    uint32_t v1;
    struct s_14246f090_32 *v2;
    struct s_14246f090_34 *v3;
    struct s_1452cda60_1 *v4;

    if (a1->f0x1d5_8 != 0) {
        return;
    }
    v1 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 172));
    if (v1 == 0xe38fcf16 || v1 == 0) {
        return;
    }
    v2 = (struct s_14246f090_32 *)a1->f0x48_64;
    v3 = (struct s_14246f090_34 *)v2->f0x8_64;
    if (v3 != NULL && (v3->f0x4_8 & 1) == 0) {
        v4 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
        sub_1452cda60(v2, v4, 0, 1);
    }
    a1->f0x1d5_8 = 1;
    return;
}
