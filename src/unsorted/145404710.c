#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145404710.h"
#include "unsorted/140080df0.h"
#include "unsorted/14010a3c0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140300240.h"
#include "unsorted/1408906f0.h"
#include "unsorted/140890700.h"
#include "unsorted/140890730.h"
#include "unsorted/140890750.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144ece550.h"
#include "unsorted/144fb1120.h"
#include "unsorted/145069f10.h"

void sub_145404710(struct s_145404710_0 *a1)
{
    struct s_140890700_0 *v1;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6, v9;
    struct s_145404710_32 *v7;
    struct s_145404710_33 *v8;

    if (a1->f0x4ec_8 != 1) {
        return;
    }
    v1 = (struct s_140890700_0 *)sub_144db6340(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        a1->f0x4ec_8 = 0;
        return;
    }
    v2 = (void *)v1 + 1664;
    sub_1408906f0(v2);
    sub_140890730(v2, (void *)a1 + 744);
    v3 = a1->f0x304_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x308_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            sub_14010a3c0(v2, v7->f0x50_64, v7->f0x71_8);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v8 = (struct s_145404710_33 *)sub_144ece580(a1->f0x8_64);
    v9 = sub_14506c670(v8->f0x20_64, v8->f0x9c_32);
    sub_140890700(v1, 1, (uint8_t)v9);
    sub_140890750(a1->f0x8_64 & 0xfffffffffffffff0, 0);
    a1->f0x4ec_8 = 0;
    return;
}
