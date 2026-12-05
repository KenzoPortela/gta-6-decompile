#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144783ca0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14002d460.h"
#include "unsorted/144770ea0.h"
#include "unsorted/1448a5ac0.h"

void class_1466772c0::vf7()
{
    sub_144783cb0(this, this->f0x64_8, this->f0x60_32); return;
}

void sub_144783cb0(struct class_1466772c0 *a1, uint8_t a2, uint32_t a3)
{
    int32_t v1, v6, v10, v14, v16, v22, v26, v30, v32;
    uint64_t v2, v3, v4, v7, v11, v12, v15, v17, v18, v19, v23, v27, v28, v31, v33;
    void *v5, *v9, *v25;
    uint128_t v8, v24;
    struct s_144783cb0_33 *v13;
    uint32_t v20;
    struct s_144783cb0_34 *v21;
    struct s_144783cb0_35 *v29;
    uint8_t local_58[12];

    sub_1448a61a0(((struct s_1448a61a0_0 *)(a1->f0x20_64)));
    v1 = *(uint32_u *)(a1->f0x8_64 + 24);
    v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_149fe5f78;
    v4 = *(uint64_u *)&g_149fe64f0;
    *(uint8_t *)&local_58[8] = a2;
    *(uint8_t *)&local_58[9] = 1;
    *(uint8_t *)&local_58[10] = (uint8_t)a3 & 1;
    *(uint8_t *)&local_58[11] = 0;
    v5 = (void *)((v1 < 0 ? v4 : v3) + v2);
    v6 = *(uint32_u *)(((char *)(v5)) + 32);
    v7 = (uint64_t)(uint32_t)v6 & 0x7fffffff;
    if (v7 == 0) {
        v8 = 0x3f800000;
    } else if (*(uint8_t *)(((char *)(v5)) + 20) == 17) {
        v8 = 0x3f800000;
    } else {
        v9 = (void *)((v6 < 0 ? v4 : v3) + v7);
        v10 = *(uint32_u *)(((char *)(v9)) + 24);
        v11 = (uint64_t)(uint32_t)v10 & 0x7fffffff;
        if (v11 == 0) {
            v12 = 0;
            v13 = (struct s_144783cb0_33 *)(uint64_t)(uint32_t)v10;
        } else {
            v13 = (struct s_144783cb0_33 *)((v10 < 0 ? v4 : v3) + v11);
            if (v13 == v5) {
                v12 = 0;
            } else {
                v12 = 0;
                for (;;) {
                    v14 = v13->f0x1c_32;
                    v15 = (uint64_t)(uint32_t)v14 & 0x7fffffff;
                    if (v15 == 0) break;
                    v12 = (uint32_t)v12 + 1;
                    v13 = (struct s_144783cb0_33 *)((v14 < 0 ? v4 : v3) + v15);
                    if (v13 == v5) goto L_b10;
                }
                v12 = 0;
                v13 = (struct s_144783cb0_33 *)(uint64_t)(uint32_t)v14;
            }
        }
    L_b10:
        v8 = VCALL(v9, 19)(v9, v12, v4, v13, a1);
    }
    sub_144772040(((struct s_144772040_0 *)(local_58)), ((struct class_146676680 *)(v5)), v8);
    v16 = *(uint32_u *)(((char *)(v5)) + 28);
    v17 = (uint64_t)(uint32_t)v16 & 0x7fffffff;
    if (v17 == 0) {
        return;
    }
    v18 = *(uint64_u *)&g_149fe5f78;
    v19 = *(uint64_u *)&g_149fe64f0;
    v20 = 1;
    v21 = (struct s_144783cb0_34 *)((v16 < 0 ? v19 : v18) + v17);
    for (;;) {
        *(uint8_t *)&local_58[8] = a2;
        *(uint8_t *)&local_58[9] = 0;
        *(uint8_t *)&local_58[10] = (a3 >> (v20 & 0x1f)) & 1;
        *(uint8_t *)&local_58[11] = 0;
        v22 = v21->f0x20_32;
        v23 = (uint64_t)(uint32_t)v22 & 0x7fffffff;
        if (v23 == 0) {
            v24 = 0x3f800000;
        } else if (v21->f0x14_8 == 17) {
            v24 = 0x3f800000;
        } else {
            v25 = (void *)((v22 < 0 ? v19 : v18) + v23);
            v26 = *(uint32_u *)(((char *)(v25)) + 24);
            v27 = (uint64_t)(uint32_t)v26 & 0x7fffffff;
            if (v27 == 0) {
                v28 = 0;
                v29 = (struct s_144783cb0_35 *)(uint64_t)(uint32_t)v26;
            } else {
                v29 = (struct s_144783cb0_35 *)((v26 < 0 ? v19 : v18) + v27);
                if ((void *)v29 == v21) {
                    v28 = 0;
                } else {
                    v28 = 0;
                    for (;;) {
                        v30 = v29->f0x1c_32;
                        v31 = (uint64_t)(uint32_t)v30 & 0x7fffffff;
                        if (v31 == 0) break;
                        v28 = (uint32_t)v28 + 1;
                        v29 = (struct s_144783cb0_35 *)((v30 < 0 ? v19 : v18) + v31);
                        if ((void *)v29 == v21) goto L_b22;
                    }
                    v28 = 0;
                    v29 = (struct s_144783cb0_35 *)(uint64_t)(uint32_t)v30;
                }
            }
        L_b22:
            v24 = VCALL(v25, 19)(v25, v28, v19, v29, a1);
        }
        sub_144772040(((struct s_144772040_0 *)(local_58)), v21, v24);
        v32 = v21->f0x1c_32;
        v33 = (uint64_t)(uint32_t)v32 & 0x7fffffff;
        if (v33 == 0) break;
        v18 = *(uint64_u *)&g_149fe5f78;
        v19 = *(uint64_u *)&g_149fe64f0;
        v20 = v20 + 1;
        v21 = (struct s_144783cb0_34 *)((v32 < 0 ? v19 : v18) + v33);
    }
    return;
}
