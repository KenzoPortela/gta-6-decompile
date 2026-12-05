#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ee3b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140217050.h"
#include "unsorted/1404f17e0.h"
#include "unsorted/14364af70.h"
#include "unsorted/143654ba0.h"
#include "unsorted/143685220.h"
#include "unsorted/143a4e7e0.h"
#include "unsorted/1442ee510.h"

uint64_t class_1465d5890__vf9(uint64_t a1, struct s_1442ee3b0_1 *a2, uint32_t a3)
{
    struct s_1442ee3b0_32 *v1;
    uint64_t v2, v6, v8;
    struct s_1442ee3b0_33 *v3;
    uint16_t v4;
    struct s_1442ee3b0_34 *v5, *v7;
    void *v9, *v11;
    uint32_t v10, v15, v16;
    struct s_1442ee3b0_35 *v12;
    struct s_1442ee510_0 *v13;
    struct s_1442ee3b0_36 *v14;
    uint8_t local_6c[68];

    v1 = (struct s_1442ee3b0_32 *)sub_1404f17e0(a2->f0x20_64);
    if (v1 == NULL) {
        v2 = sub_14364af70(__noarg, a2, a3);
        return v2;
    }
    v3 = *(ptr_u *)&g_14a952388;
    v4 = v3->f0x88_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_1442ee3b0_34 *)v3->f0x80_64;
    v6 = v4;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = (void *)v7 + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a3 ? v8 : ~v8 + v6;
        v7 = (struct s_1442ee3b0_34 *)(v10 < a3 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    v11 = (void *)v5 + ((uint32_t)v4 << 4);
    if (v7 == v11 || v7->f0x0_32 != a3) {
        return 0;
    }
    v12 = (struct s_1442ee3b0_35 *)v7->f0x8_64;
    if ((uint8_t)VCALL(v12, 5)(v12, 0x714972b9, v11, v6)   == 0) {
        return 0;
    }
    *(uint64_u *)local_6c = 0xf0000000f;
    *(v256_u *)&local_6c[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_6c[36] = v256(0, 0, 0, 0);
    v13 = (struct s_1442ee510_0 *)v1->f0x28_64;
    v14 = (struct s_1442ee3b0_36 *)v1->f0x30_64;
    if (v14 == NULL) {
        sub_1442ee510(v13, local_6c);
    } else {
        v14->f0x8_32 = v14->f0x8_32 + 1;
        sub_1442ee510(v13, local_6c);
        v15 = v14->f0x8_32;
        v14->f0x8_32 = v15 - 1;
        if (v15 == 1) {
            VCALL(v14, 1)(v14);
            v16 = v14->f0xc_32;
            v14->f0xc_32 = v16 - 1;
            if (v16 == 1) {
                VCALL(v14, 2)(v14);
            }
        }
    }
    sub_143659ea0((void *)v12 + 80, a2->f0x20_64, local_6c, 1);
    v2 = sub_143685c50(v12, a2->f0x20_64, local_6c);
    if (v2 != 0) {
        return v2;
    }
    v2 = sub_14364af70(__noarg, a2, a3);
    return v2;
}
