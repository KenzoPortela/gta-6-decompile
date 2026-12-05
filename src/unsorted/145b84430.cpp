#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b84430.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140064010.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/140547ce0.h"
#include "unsorted/1426532d0.h"
#include "unsorted/14282e530.h"
#include "unsorted/1439a94d0.h"
#include "unsorted/1440d1930.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f8d270.h"
#include "unsorted/145253d10.h"
#include "unsorted/145647140.h"

void sub_145b84430(void *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a1;
    sub_145b84460(&local_18, a2, a3, a4, 1, v1);
    return;
}

void sub_145b84460(void *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    struct s_1400f70b0_0 *v1;
    int32_t v2;
    uint8_t v3, v4;
    uint64_t v5, v9;
    struct s_145b84460_32 *v6;
    void *v7;
    uint32_t v8;
    struct s_145b84460_33 *v10;
    struct s_1440d3300_0 *v11;
    uint8_t local_4098[48];
    uint128_t local_4068;
    uint128_t local_4058;
    uint8_t local_4048[16384];

    __chkstk();
    if (a3 != 0) {
        local_4058 = *(uint128_t *)a1;
        sub_1426543e0(&local_4058, a2, a4);
    }
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_4068 = *(uint128_t *)a1;
    v2 = (uint32_t)sub_144f8d270(v1, &local_4068, a2, local_4048, 1024, 1);
    if (v2 <= 0) {
        return;
    }
    v3 = a6;
    v4 = a5;
    v5 = 0;
    for (;;) {
        v6 = (struct s_145b84460_32 *)(*(uint64_u *)(*(uint64_u *)(local_4098 + v5 + 80) - 32) & 0xfffffffffffffff0);
        if ((uint8_t)sub_144e23920(v6->f0x9c_32) != 0) {
            v7 = (void *)v6->f0xe0_64;
            if (v7 != NULL) {
                if ((uint8_t)VCALL(v7, 2)(v7)   == 0) goto L_b5;
            }
            if ((v6->f0xe8_32 & 0x3c0000) == 0x40000) {
                if ((v6->f0xb4_32 & 0x3e) == 8 && (a4 != 0 || (v6->f0xed_8 & 1) == 0)) goto L_b5;
            }
            v8 = v6->f0x9c_32;
            if ((uint8_t)sub_144e52850(v8) == 0) {
                v9 = sub_144ef6280(v8);
                if (v9 != 0) {
                    if ((*(uint8_t *)(v9 + 37) & 0x20) != 0 || (*(uint8_t *)(v9 + 177) & 0x20) != 0) goto L_b5;
                }
                if ((uint8_t)sub_14003d050(v6, 7) == 0 && (a4 != 0 || (v6->f0xed_8 & 1) == 0)) {
                    if (v3 == 0) {
                        v10 = (struct s_145b84460_33 *)sub_144de6230(v6->f0x9c_32);
                        if (v10 != NULL) {
                            v11 = (struct s_1440d3300_0 *)sub_140548400(v10->f0x9c_32);
                            if (v11 != NULL) {
                                if (sub_1440d3300(v11, v6) != 0) goto L_b5;
                            }
                        }
                    }
                    if (v4 == 0) {
                        ((struct class_1462f7170 *)((struct class_1462f7170 *)v6))->vf79();
                    } else {
                        sub_145253d10(v6, 1);
                        sub_1439a94d0(((struct s_140405da0_33 *)(sub_144e59150(v6->f0x9c_32))));
                    }
                }
            }
        }
    L_b5:
        v5 = v5 + 16;
        if ((uint64_t)(uint32_t)v2 << 4 == v5) break;
    }
    return;
}
