#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bfda20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1404b8950.h"
#include "unsorted/14088fa20.h"
#include "unsorted/14399eff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141bfda20(struct s_141bfda20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141bfda20_33 *v1;
    uint32_t v2, v3, v13, v14, v17, v19, v21, v28, v31, v32;
    void *v4, *v5, *v7, *v8, *v10, *v30, *v34, *v36;
    uint64_t v6, v9, v11, v12, v16, v29, v33, v35;
    bool v15, v18, v23, v27;
    int64_t v20, v22, v24, v25, v26;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50[8];
    uint32_t local_44;

    v1 = (struct s_141bfda20_33 *)a5;
    local_44 = a3;
    v2 = a4 + *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = v4;
        v6 = 0;
        do {
            if (*(uint32_u *)v5 != a2) goto continue_141bfda65;
            v7 = v4 + (uint64_t)(uint32_t)v6 * 12;
            v8 = v7 + 4;
            v9 = a2;
            *(uint32_u *)v8 = (*(uint32_u *)v8 & 0x80000000) | (v2 & 0x7fffffff);
            v10 = v7 + 8;
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
            v11 = sub_14046e530(v1, v9, 0, 0);
            v12 = sub_1404b8950(v1, v9, &local_44, 0x8000);
            if ((uint8_t)v11 != 0) {
                return v12;
            }
            v13 = v1->f0x4088_32;
            for (;;) {
                if ((v13 & 0x10000ff) == 0) {
                    v14 = v1->f0x4088_32;
                    v15 = v13 == v14;
                    v1->f0x4088_32 = v15 ? v13 | 0x1000000 : v14;
                    if (v13 == v14) {
                        sub_140438010(v1->f0x13d0_32, v1->f0x13e0_64, v9);
                        return sub_140465670((void *)v1 + 0x4088);
                    }
                    v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                } else {
                    v16 = v13;
                    v17 = v1->f0x4088_32;
                    v18 = v13 == v17;
                    v1->f0x4088_32 = v18 ? v13 + 0x10000 : v17;
                    if (v13 != v17) {
                        v13 = v18 ? v16 : (uint64_t)v17;
                        continue;
                    }
                    v19 = ((uint32_t)v1->f0x4098_64 >> 7) & 0xffffff;
                    v20 = v1->f0x4098_64;
                    v21 = v19;
                    while (v21 != 0) {
                        if (v20 < 4294967296) {
                            pause();
                            v20 = v1->f0x4098_64;
                        } else {
                            v22 = v1->f0x4098_64;
                            v23 = v20 == v22;
                            v1->f0x4098_64 = v23 ? v20 + -4294967296 : v22;
                            v24 = v23 ? v20 : v22;
                            if (v20 == v24) goto L_b30;
                            v20 = v24;
                        }
                        v21 = v21 - 1;
                    }
                    v25 = v1->f0x4098_64;
                    do {
                        *(uint64_u *)local_50 = v25;
                        for (; v25 <= 4294967295; v25 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180((void *)v1 + 0x4098, 1, local_50) != 0) goto L_b30;
                        }
                        v26 = v1->f0x4098_64;
                        v27 = v25 == v26;
                        v1->f0x4098_64 = v27 ? v25 + -4294967296 : v26;
                        v25 = v27 ? v25 : v26;
                    } while (*(uint64_u *)local_50 != (uint64_t)v25);
                L_b30:
                    v13 = v16;
                }
            }
        continue_141bfda65:
            v6 = v6 + 1;
            v5 = v5 + 12;
        } while (v3 != v6);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_52 = 24;
    sub_1404b8950(v1, a2, &local_44, 0x8000);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_51 = 1;
    sub_14088fa20(v1, a2, sub_14399eff0, a1, &local_52, &local_51);
    v28 = a1->f0x4_32;
    if (v28 != a1->f0x0_32) {
        v29 = v28;
        v30 = (void *)a1->f0x8_64;
    } else {
        v31 = (v28 > 1 ? v28 >> 1 : 1) + v28;
        if (v31 < 5) {
            v32 = v28;
            v30 = (void *)a1 + 16;
        } else {
            v30 = (void *)sub_144d9c140(4, ((uint64_t)v31 << 2) + ((uint64_t)v31 << 3));
            v32 = a1->f0x4_32;
        }
        if (v32 != 0) {
            v33 = v32;
            memcpy(v30, a1->f0x8_64, (v33 << 2) + (v33 << 3));
        }
        v34 = (void *)a1->f0x8_64;
        if (((v34 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v34)) == 0) {
            sub_144d9c130(v34);
        }
        a1->f0x8_64 = (uint64_t)v30;
        a1->f0x0_32 = v31;
        v29 = a1->f0x4_32;
    }
    v35 = (uint32_t)v29;
    a1->f0x4_32 = v29 + 1;
    v36 = v30 + v35 * 12;
    *(uint32_u *)v36 = a2;
    *(uint32_u *)(v36 + 4) = v2 & 0x7fffffff;
    *(uint8_t *)(v36 + 8) = 0;
    *(uint16_u *)(v36 + 9) = *(uint16_u *)local_50;
    *(uint8_t *)(v36 + 11) = *(uint8_t *)&local_50[2];
    return v35 * 3;
}
