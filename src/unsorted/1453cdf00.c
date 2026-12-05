#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453cdf00.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140064010.h"
#include "unsorted/1400725c0.h"
#include "unsorted/140073030.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1402096b0.h"
#include "unsorted/1407a9f50.h"
#include "unsorted/1407ee900.h"
#include "unsorted/141d41190.h"
#include "unsorted/14334ca60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f87be0.h"
#include "unsorted/144f8d270.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453ce250.h"
#include "unsorted/145647140.h"
#include "unsorted/1456d8c20.h"

void sub_1453cdf00(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v7, v12, v16, v22, v27, v29;
    struct s_1402096b0_0 *v3;
    struct s_1400f70b0_0 *v5;
    int32_t v6;
    struct s_1453cdf00_32 *v8;
    uint128_t v9;
    struct s_1453cdf00_33 *v10;
    uint32_t v11, v15, v26, v31;
    struct s_1453ce250_0 *v13;
    void *v14, *v17, *v21, *v23, *v24, *v28, *v30;
    uint8_t v18;
    struct s_1453cdf00_35 *v19;
    uint16_t v20, v25;
    uint8_t local_5618[62];
    uint8_t local_55da[18];
    uint8_t local_55c8[32];
    uint128_t local_55a8;
    uint128_t local_5598;
    uint128_t local_5588;
    uint8_t local_5578[16];
    uint8_t local_5568[5376];
    uint8_t local_4068[16384];

    __chkstk();
    v1 = *(uint64_u *)&g_14a94d9f0;
    *(uint32_u *)&g_1487585e4 = 0;
    v2 = sub_144e3bfa0(v1);
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_1402096b0(v3, 0, 0, a4);
    }
    v5 = *(ptr_u *)&g_14a9ec940;
    local_5588 = *(uint128_t *)(v2 + 240);
    v6 = (uint32_t)sub_144f8d270(v5, &local_5588, 60.0f, local_4068, 1024, 0);
    if (v6 < 1) {
        return;
    }
    *(uint64_u *)&local_55da[2] = v4;
    v7 = 0;
    do {
        v8 = (struct s_1453cdf00_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_5618 + (v7 << 4) + 5552) - 1780));
        if (v8 == NULL) goto continue_b6;
        *(uint64_u *)local_55c8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_55c8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_55c8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_55c8[24] = 0xff7fffffff7fffff;
        sub_144f412b0(v8, local_55c8);
        v9 = *(uint128_t *)local_55c8;
        local_55a8 = *(uint128_t *)&local_55c8[16];
        local_5598 = v9;
        if ((uint32_t)sub_144f87e50(&local_5598, &local_55a8, v2 + 1472) == 0) goto continue_b6;
        if (((v4 != (uint64_t)v8) & ((uint8_t)sub_1407a9f50(v8) ^ 1)) != 0) goto continue_b6;
        v10 = (struct s_1453cdf00_33 *)v8->f0x28_64;
        if (v10 == NULL) goto continue_b6;
        v11 = v10->f0x10_32;
        *(ptr_u *)&local_55da[10] = v10;
        v12 = sub_144ee1290();
        v13 = *(ptr_u *)&local_55da[10];
        if (v11 != (uint32_t)v12) {
            v4 = *(uint64_u *)&local_55da[2];
            goto continue_b6;
        }
        *(ptr_u *)&local_5578[8] = local_5568;
        *(uint64_u *)local_5578 = 48;
        sub_1453ce250(v13, local_5578);
        v14 = *(ptr_u *)&local_5578[8];
        v15 = *(uint32_u *)&local_5578[4];
        if (v15 == 0) {
            v4 = *(uint64_u *)&local_55da[2];
        } else {
            v16 = (uint64_t)v15 * 112 + (uint64_t)v14;
            v17 = v14;
            v18 = 0;
            for (;;) {
            continue_b13:
                v19 = *(ptr_u *)(*(uint64_u *)(v17 + 8) + 16);
                if (v19 != NULL) {
                    v20 = v19->f0x18_16;
                    if (v20 != 0) {
                        v21 = (void *)v19->f0x10_64;
                        v22 = 0;
                        do {
                            if ((*(uint8_t *)(*(uint64_u *)(v21 + (v22 << 3)) + 57) & 0x7f) == 4) {
                                v17 = v17 + 112;
                                if ((uint64_t)v17 == v16) goto L_1453ce19e;
                                v18 = 1;
                                goto continue_b13;
                            }
                            v22 = v22 + 1;
                        } while (v20 != v22);
                    }
                }
                v17 = v17 + 112;
                if ((uint64_t)v17 != v16) continue;
                if ((v18 & 1) != 0) goto L_1453ce19e;
                v4 = *(uint64_u *)&local_55da[2];
                break;
            }
        L_b21:
            v23 = v14;
            for (;;) {
                *(uint64_u *)(v23 + 24) = 16;
                v23 = v23 + 112;
                if ((uint64_t)v23 == v16) goto L_b23;
            }
        L_1453ce19e:
            v24 = *(ptr_u *)&local_55da[10];
            *(uint16_u *)local_55da = 1;
            VCALL(v24, 12)(v24, v8, *(uint64_u *)&g_14a02cf00, local_55da);
            v25 = *(uint16_u *)local_55da;
            v26 = *(uint32_u *)&g_1487585e4;
            if (v26 == *(uint32_u *)&g_1487585e0) {
                sub_1456d8c20((v26 > 1 ? v26 >> 1 : 1) + v26);
                v27 = *(uint32_u *)&g_1487585e4;
            } else {
                v27 = v26;
            }
            v28 = *(ptr_u *)&g_1487585e8;
            v29 = *(uint64_u *)&local_55da[10];
            v4 = *(uint64_u *)&local_55da[2];
            *(uint32_u *)&g_1487585e4 = v27 + 1;
            v30 = v28 + ((uint64_t)(uint32_t)v27 << 4);
            *(uint64_u *)v30 = v29;
            *(uint16_u *)(v30 + 8) = v25;
            v14 = *(ptr_u *)&local_5578[8];
            v31 = *(uint32_u *)&local_5578[4];
            if (v31 != 0) {
                v16 = (uint64_t)v31 * 112 + (uint64_t)v14;
                goto L_b21;
            }
        }
    L_b23:
        *(uint32_u *)&local_5578[4] = 0;
        if ((void *)local_5568 != v14 && v14 != NULL) {
            sub_144d9c130(v14);
        }
    continue_b6:
        v7 = v7 + 1;
    } while (v7 != (uint32_t)v6);
    return;
}
