#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141834010.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140007d70.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400485b0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140065f80.h"
#include "unsorted/140094900.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14036c100.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9b80.h"
#include "unsorted/144e59620.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7de70.h"
#include "unsorted/1450864b0.h"
#include "unsorted/145213fe0.h"
#include "unsorted/1452178c0.h"
#include "unsorted/145217a30.h"

void class_1461d96f0::vf19(struct s_1402232b0_2 *a2)
{
    struct s_141834010_32 *v1, *v7, *v10;
    struct s_140223d10_0 *v2;
    struct s_1404a7680_0 *v3;
    struct s_141834010_33 *v4;
    uint64_t v5, v11;
    uint32_t v6;
    struct s_141834010_34 *v8;
    struct s_141834010_35 *v9;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_141834010_32 *)this->f0x410_64;
    if (v1 != NULL) {
        v2 = (struct s_140223d10_0 *)v1->f0xe0_64;
        if (v2 != NULL) {
            sub_140223d10(v2, a2);
        }
    }
    if (this->f0x3e8_64 == 0) {
        return;
    }
    v3 = (struct s_1404a7680_0 *)this->vf28();
    if (v3 == NULL) {
        return;
    }
    local_40 = 0xffffffffffffffff;
    v4 = (struct s_141834010_33 *)this->f0x1c8_64;
    if (v4 == NULL) {
        v5 = 0xffffffff;
        v6 = 0xffffffff;
    } else {
        v5 = v4->f0xc_64;
        local_40 = v5;
        v6 = v5 >> 32;
    }
    if ((uint32_t)sub_144e66270((uint32_t)v5) == 0) {
        v7 = (struct s_141834010_32 *)this->f0x410_64;
        if (v7 != NULL) {
            v8 = (struct s_141834010_34 *)v7->f0xf0_64;
            if (v8 != NULL) {
                v5 = v8->f0x88_64;
                local_40 = v5;
                v6 = v5 >> 32;
            }
        }
    }
    if ((uint32_t)sub_144e66270((uint32_t)v5) == 0) {
        v9 = (struct s_141834010_35 *)sub_144e7de70(v3);
        if (v9 != NULL) {
            v5 = v9->f0xc_64;
            local_40 = v5;
            v6 = v5 >> 32;
        }
    }
    if ((uint32_t)sub_144e66270((uint32_t)v5) == 0) {
        return;
    }
    sub_145213fe0((uint8_t)v5, v6, ((struct s_140196350_32 *)(&local_38)));
    v10 = (struct s_141834010_32 *)this->f0x410_64;
    if (v10 == NULL) {
        v11 = local_38;
    } else {
        sub_1402232b0(((struct s_14003ef50_0 *)(v10->f0xe0_64)), ((struct s_1401767c0_0 *)(v10->f0x100_64)), a2);
        sub_1418341b0(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_140094bc0_1 *)(&local_30)), ((struct s_140005030_32 *)(&local_40)));
        v11 = local_30;
    }
    sub_1404a75b0(v3, v11, ((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 824)), ((uint64_t)(a2)));
    return;
}

void sub_1418341b0(struct s_1418341b0_0 *a1, struct s_1418341b0_1 *a2, struct s_1418341b0_2 *a3)
{
    void *v1, *v11, *v12;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v7, v8, v9, v10;
    uint64_t v4;
    struct s_1418341b0_32 *v5;
    struct s_1452178c0_0 *v6;
    uint8_t local_2b8[16];
    uint64_t local_2a0;
    uint8_t local_298[80];
    uint32_t local_248;
    uint8_t local_244[532];

    sub_145213fe0((uint8_t)a3->f0x0_32, a3->f0x4_32, ((struct s_140196350_32 *)(a2)));
    *(uint128_t *)local_2b8 = 0;
    sub_144e59620(a3->f0x0_32, ((struct s_140194450_2 *)(local_2b8)));
    v1 = *(ptr_u *)local_2b8;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_2b8[8]));
    if ((uint32_t)sub_1450864b0(v2) != 1) {
        return;
    }
    if ((uint32_t)sub_144dd3460(v1, v2) != 64) {
        return;
    }
    memset(&local_248, 0, 532);
    *(uint32_u *)&local_244[528] = 0xffffffff;
    *(uint64_u *)&local_244[516] = (uint8_t)sub_144dd33e0(v1, v2, 64, 1) != 0 ? (uint64_t)v1 : 0;
    sub_14036c470(a1, ((struct s_140082520_32 *)(local_298)));
    v3 = a1->f0x120_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (v7 >> 17) & 0x3ff;
            if (v8 != v3 >> 22) {
                v6 = NULL;
            } else {
                v9 = v5->f0x30_32;
                v10 = v7 & v9;
                if (v10 != v9) {
                    v6 = NULL;
                } else {
                    v11 = (void *)v5->f0x0_64;
                    if (v11 == NULL) {
                        v6 = NULL;
                    } else {
                        v12 = ((char *)(v11)) + (uint32_t)v4 * v5->f0x8_32;
                        v6 = (struct s_1452178c0_0 *)VCALL(v12, 44)(v12, v5, v10, v8);
                    }
                }
            }
        }
    } else {
        v6 = NULL;
    }
    sub_1452178c0(v6, local_244);
    sub_145217a30(&local_2a0, ((struct s_145217a30_1 *)(*(uint64_u *)&local_244[516])), ((uint64_t)(local_298)), local_248, ((uint64_t)(local_244)), *(uint32_u *)&local_244[512]);
    a2->f0x0_64 = local_2a0;
    return;
}
