#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413d98e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/140465670.h"
#include "unsorted/1406578a0.h"
#include "unsorted/141191450.h"
#include "unsorted/1415819b0.h"
#include "unsorted/14314db20.h"
#include "unsorted/143c3e180.h"
#include "unsorted/144c92030.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/145227760.h"

void class_14670cd30::vf42(uint64_t a2, uint32_t a3)
{
    struct s_1413d98e0_32 *v1;
    void *v2;
    uint64_t local_18;

    if (a3 != 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v1 = (struct s_1413d98e0_32 *)this->f0x8_64;
    if (local_18 != 0) {
        v2 = (void *)v1->f0x48_64;
        if (v2 != NULL && *(uint32_u *)v2 != 0) {
            this->sub_144c92030(0); return;
        }
        this->sub_1413d99a0(0); return;
    }
    if (v1->f0x3d_8 == 1) {
        sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v1->f0x38_32); return;
    }
    if (this->f0x99_8 == 1) {
        sub_1415819b0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v1->f0x38_32, this->f0x98_8, 0); return;
    }
    return;
}

void class_14670cd30::sub_1413d99a0(uint64_t a2)
{
    void *v1;
    struct s_1413d99a0_32 *v2;
    uint8_t v3, v21, v22;
    uint32_t v4, v5, v8, v10, v12;
    bool v6, v9, v14, v18;
    uint64_t v7, v19;
    int64_t v11, v13, v15, v16, v17;
    struct s_1413d99a0_33 *v20;
    uint16_t v23;
    struct s_140264ac0_0 *v24;
    uint8_t local_49;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_1413d99a0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        v3 = a2;
    } else {
        local_49 = a2;
        v4 = *(uint32_u *)&g_14aaf3f28;
        for (;;) {
            if ((v4 & 0x10000ff) == 0) {
                v5 = *(uint32_u *)&g_14aaf3f28;
                v6 = v4 == v5;
                *(uint32_u *)&g_14aaf3f28 = v6 ? v4 | 0x1000000 : v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = *(uint32_u *)&g_14aaf3f28;
                v9 = v4 == v8;
                *(uint32_u *)&g_14aaf3f28 = v9 ? v4 + 0x10000 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)*(uint64_u *)&g_14aaf3f38 >> 7) & 0xffffff;
                v11 = *(uint64_u *)&g_14aaf3f38;
                v12 = v10;
                while (v12 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_14aaf3f38;
                    } else {
                        v13 = *(uint64_u *)&g_14aaf3f38;
                        v14 = v11 == v13;
                        *(uint64_u *)&g_14aaf3f38 = v14 ? v11 + -4294967296 : v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b17;
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_14aaf3f38;
                do {
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, &local_48) != 0) goto L_b17;
                    }
                    v17 = *(uint64_u *)&g_14aaf3f38;
                    v18 = v16 == v17;
                    *(uint64_u *)&g_14aaf3f38 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
            L_b17:
                v4 = v7;
            }
        }
        v19 = sub_144e6ea40(v2->f0x9c_32);
        if (v19 == 0) {
            v20 = (struct s_1413d99a0_33 *)0x100000000;
        } else {
            v20 = (struct s_1413d99a0_33 *)this->f0x8_64;
            v21 = this->f0x99_8;
            v22 = *(uint8_t *)(v21 != 0 ? (uint64_t)this + 152 : (uint64_t)v20 + 80);
            v23 = v20->f0x3d_8 == 0 ? (uint32_t)v21 << 15 : 0;
            v24 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v19)));
            sub_143c3e180(v24, v20->f0x40_32, v20->f0x38_32, v22, v23);
        }
        sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28)));
        v3 = local_49;
    }
    if (v3 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_48);
        sub_141191450(((struct s_141191450_0 *)(local_48)), this);
    }
    return;
}
