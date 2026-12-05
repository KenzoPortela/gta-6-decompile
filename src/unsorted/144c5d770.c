#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c5d770.h"
#include "unsorted/140001000.h"
#include "unsorted/140014650.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140215f30.h"
#include "unsorted/140747fe0.h"
#include "unsorted/1420855a0.h"
#include "unsorted/144a37250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451a42b0.h"
#include "unsorted/145229410.h"
#include "unsorted/14526ac00.h"
#include "unsorted/1455c96d0.h"

void sub_144c5d770(void *a1, struct s_144c5d770_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v9;
    struct s_144c5d770_32 *v2;
    struct s_144c5d770_33 *v4;
    struct s_1455c96d0_0 *v5;
    uint32_t v6, v7, v10, v11;
    uint64_t v8, v12;
    uint32_t local_34;

    v1 = a1 - 344;
    v2 = (struct s_144c5d770_32 *)sub_145229410(*(uint64_u *)(a1 - 184), __noarg, __noarg, a4);
    sub_144c5da10(v1, &local_34);
    a2->f0x60_32 = local_34;
    v3 = a1 - 336;
    a2->f0x5c_32 = *(uint32_u *)(*(uint64_u *)v3 + 100);
    v4 = *(ptr_u *)v3;
    if ((v4->f0x68_8 & 1) != 0) {
        a2->f0x8_8 = 0;
        return;
    }
    if (v4->f0x9c_32 != 0) {
        a2->f0x8_8 = 1;
        sub_144c5da60(v1, a2);
        a2->f0x1b4_32 = 0xbee46552;
        a2->f0x1b0_32 = *(uint32_u *)(*(uint64_u *)v3 + 156);
        return;
    }
    v5 = (struct s_1455c96d0_0 *)v2->f0x40_64;
    if ((int32_t)sub_1455c96d0(v5, 0x951aa8e2) > 0) {
        v6 = 0x951aa8e2;
    } else if ((int32_t)sub_1455c96d0(v5, 0xe0c02e41) > 0) {
        v6 = 0xe0c02e41;
    } else if ((int32_t)sub_1455c96d0(v5, 0x72c16ffb) > 0) {
        v6 = 0x72c16ffb;
    } else if ((int32_t)sub_1455c96d0(v5, 0x430a5618) > 0) {
        v6 = 0x430a5618;
    } else if ((int32_t)sub_1455c96d0(v5, 0x7848bcf4) > 0) {
        v6 = 0x7848bcf4;
    } else if ((int32_t)sub_1455c96d0(v5, 0xed67e3f8) > 0) {
        v6 = 0xed67e3f8;
    } else if ((int32_t)sub_1455c96d0(v5, 0x6343a938) > 0) {
        v6 = 0x6343a938;
    } else if ((int32_t)sub_1455c96d0(v5, 0x7242ca60) > 0) {
        v6 = 0x7242ca60;
    } else if ((int32_t)sub_1455c96d0(v5, 0x8534f417) > 0) {
        v6 = 0x8534f417;
    } else if ((int32_t)sub_1455c96d0(v5, 0xb194edd6) > 0) {
        v6 = 0xb194edd6;
    } else if ((int32_t)sub_1455c96d0(v5, 0xc2868f9) > 0) {
        v6 = 0xc2868f9;
    } else if ((int32_t)sub_1455c96d0(v5, 0xa13cca5f) > 0) {
        v6 = 0xa13cca5f;
    } else {
        if ((int32_t)sub_1455c96d0(v5, 0x61dda5f0) < 1) {
            a2->f0x8_8 = 0;
            return;
        }
        v6 = 0x61dda5f0;
    }
    a2->f0x8_8 = 1;
    sub_144c5da60(v1, a2);
    a2->f0x1b4_32 = v6;
    v7 = a2->f0x1e4_32;
    if (v7 != a2->f0x1e0_32) {
        v8 = v7;
        v9 = (void *)a2->f0x1e8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 3);
        v11 = a2->f0x1e4_32;
        if (v11 != 0) {
            memcpy(v9, a2->f0x1e8_64, (uint64_t)v11 << 3);
        }
        v12 = a2->f0x1e8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x1e8_64 = (uint64_t)v9;
        a2->f0x1e0_32 = v10;
        v8 = a2->f0x1e4_32;
    }
    a2->f0x1e4_32 = v8 + 1;
    *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = 0x1b6d8a7bb;
    return;
}

void sub_144c5da10(struct s_144c5da10_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_144c5da10_33 *v2;

    v1 = *(uint32_u *)(a1->f0x8_64 + 96);
    if (v1 == 0) {
        v2 = (struct s_144c5da10_33 *)sub_1420855a0((void *)a1 + 80);
        if (v2 != NULL) {
            sub_144a37250(a2, v2->f0x9c_32); return;
        }
        *(uint32_u *)a2 = 0x6f0783f5;
    } else {
        *(uint32_u *)a2 = v1;
    }
    return;
}

void sub_144c5da60(struct s_144c5da60_0 *a1, struct s_144c5da60_1 *a2)
{
    struct s_144c5da60_32 *v1, *v2;
    uint128_t v3;
    struct s_144c5da60_33 *v4, *v5;
    uint32_t v6, v7;

    if ((uint8_t)sub_14526ac00(a1->f0x1a8_64) == 0) {
        if ((uint8_t)sub_1451a42b0((void *)a1 + 456) == 0) {
            return;
        }
    }
    a2->f0x200_32 = 1;
    v1 = (struct s_144c5da60_32 *)sub_145229410(a1->f0x178_64, __noarg, __noarg, __noarg);
    v2 = (struct s_144c5da60_32 *)a2->f0x1c8_64;
    if (v2 == v1) {
        v3 = *(uint64_u *)(a1->f0x8_64 + 144);
        a2->f0x1d8_64 = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
        return;
    }
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v4 = (struct s_144c5da60_33 *)v1->f0x18_64;
        if (v4 != NULL) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
        }
        v2 = (struct s_144c5da60_32 *)a2->f0x1c8_64;
    }
    if (v2 != NULL) {
        v5 = (struct s_144c5da60_33 *)v2->f0x18_64;
        v6 = v2->f0x10_32;
        v2->f0x10_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
        if (v5 != NULL) {
            v7 = v5->f0x10_32;
            v5->f0x10_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
    }
    a2->f0x1c8_64 = (uint64_t)v1;
    v3 = *(uint64_u *)(a1->f0x8_64 + 144);
    a2->f0x1d8_64 = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
    return;
}
