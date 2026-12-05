#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ea4c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b44d50.h"
#include "unsorted/140bfe220.h"
#include "unsorted/140d2ff80.h"
#include "unsorted/141dcc7f0.h"
#include "unsorted/141fe5ad0.h"
#include "unsorted/143ea4b70.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144fa9440.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145416470.h"
#include "unsorted/1455db8cc.h"

int32_t sub_143ea4c40(uint32_t a1, void *a2)
{
    struct s_143ea4c40_33 *v1;
    void *v2, *v5, *v8, *v10;
    struct s_143ea4c40_35 *v3;
    uint32_t v4, v6;
    uint64_t v7, v11;
    struct s_143ea4c40_37 *v9;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[21];
    uint8_t local_110[29];
    uint32_t local_f0;
    uint8_t local_90[96];

    v1 = (struct s_143ea4c40_33 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    if (*(uint64_u *)(*(uint64_u *)v2 + 16) != 0x86ba714288f9bb91) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    *(uint64_u *)&local_128[13] = 0;
    *(uint64_u *)&local_128[8] = 0;
    *(ptr_u *)local_128 = (void *)&g_14655d1a0;
    sub_1450e1440(local_110, 0);
    *(uint64_u *)&local_110[16] = 0;
    *(uint32_u *)&local_110[24] = 0;
    *(uint8_t *)&local_110[28] = 0;
    sub_141dcc7f0(v2 + 8, local_128);
    v3 = (struct s_143ea4c40_35 *)sub_145416470(v1->f0x10_64, local_110);
    if (v3 == NULL) {
        v4 = *(uint32_u *)&g_14ab3cd80;
    } else {
        v5 = (void *)v3->f0x38_64;
        v6 = *(uint32_u *)(v5 != NULL ? (uint64_t)v5 + 8 : (uint64_t)&g_14671a1d0);
        local_12c = *(uint32_u *)&g_1498f70b0;
        *(uint32_u *)&local_110[24] = v6;
        sub_144fa9690(local_90, v1, &local_12c, 0);
        sub_141fe5ad0(local_110, local_128, local_90, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_143ea4b70(*(uint32_u *)&local_128[16]) == 0) {
            v4 = *(uint32_u *)&g_14ab3cd80;
        } else {
            v7 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x44_8);
            if (*(uint8_t *)&local_110[28] == (uint8_t)v7) {
                if (VCALL(v3, 7)(v3)   != 0 && *(uint64_u *)&local_110[16] != 0) {
                    v8 = (void *)VCALL(v3, 7)(v3);
                    if ((uint8_t)VCALL(v8, 4)(v8, *(uint64_u *)&local_110[16])   != 0) {
                        local_130 = *(uint32_u *)&g_1498f70b0;
                        sub_144fa9690(&local_f0, v1, &local_130, 0);
                        v9 = (struct s_143ea4c40_37 *)sub_1408f8440(local_110, &local_f0);
                        if ((v9->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v9->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v9->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v9->f0x3c_32 != *(uint32_u *)&g_1498f78f4) && v9->f0x20_64 != 0) {
                            if (*(uint8_t *)&local_110[28] != (v9->f0x45_8 & 1)) {
                                sub_144fa9760(&local_f0);
                                goto L_143ea4e94;
                            }
                            v10 = (void *)v9->f0x48_64;
                            if (v10 != NULL) {
                                v11 = VCALL(v10, 4)(v10, *(uint64_u *)&local_110[16]);
                                v4 = *(uint32_u *)&g_14ab3cd80;
                                sub_144fa9760(&local_f0);
                                if ((uint8_t)v11 == 0) goto L_143ea4e94;
                                goto L_b26;
                            }
                        }
                        v4 = *(uint32_u *)&g_14ab3cd80;
                        sub_144fa9760(&local_f0);
                        goto L_b26;
                    }
                }
            }
        L_143ea4e94:
            sub_140d30530(v1, &local_f0, local_128, 0);
            v4 = local_f0;
        }
    L_b26:
        sub_144fa9760(local_90);
    }
    *(ptr_u *)local_128 = (void *)&g_14655d1a0;
    class_14655d1a0__vf1((struct class_14655d1a0 *)local_128);
    return v4;
}
