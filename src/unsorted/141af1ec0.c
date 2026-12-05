#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141af1ec0.h"
#include "unsorted/14002d460.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140086830.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140d2e6c0.h"
#include "unsorted/140de1f70.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144f9e980.h"

void sub_141af1ec0(void *a1)
{
    struct s_141af1ec0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    sub_141af1f50(v3 + 8, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    return;
}

void sub_141af1f50(struct s_141af1f50_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1463ce850 *v1;
    struct s_144e4e3b0_3 *v2;
    struct s_141af1f50_33 *v3;
    struct s_141af1f50_34 *v4;

    v1 = *(ptr_u *)&g_14a9b1b48;
    v2 = (struct s_144e4e3b0_3 *)v1->vt->vf12(v1, *(uint64_u *)(a1->f0x18_64 + 16), a3, a4);
    v3 = (struct s_141af1f50_33 *)a1->f0x8_64;
    if (a1->f0x20_8 != 1) {
        sub_144e4e170((void *)v3 + (uint64_t)v3->f0x648_32 * 48 + 1616, a2, v2); return;
    }
    v4 = (struct s_141af1f50_34 *)VCALL(v3, 1)(v3);
    if (v4 == NULL) {
        return;
    }
    sub_144f9e980(v4->f0x10_64, a2, v2); return;
}
