#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144787990.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14002d460.h"
#include "unsorted/144770ea0.h"
#include "unsorted/1448a5ac0.h"

void class_146677400::vf7()
{
    sub_1447879a0(this, this->f0x64_8, this->f0x60_32); return;
}

void sub_1447879a0(struct class_146677400 *a1, uint8_t a2, uint32_t a3)
{
    struct s_1447879a0_32 *v1;
    int32_t v2, v5, v11, v18, v22, v26, v30, v38;
    uint64_t v3, v6, v8, v9, v12, v13, v16, v17, v19, v20, v23, v24, v27, v31, v39;
    struct s_1447879a0_33 *v4;
    uint128_t v7, v28;
    void *v10, *v25, *v29, *v33, *v36, *v40, *v42;
    struct s_1447879a0_34 *v14, *v15, *v21;
    uint32_t v32, v35, v37, v41;
    struct s_1447879a0_35 *v34;
    uint8_t local_58[12];
    uint8_t local_48[12];

    sub_1448a61a0(((struct s_1448a61a0_0 *)(a1->f0x20_64)));
    v1 = (struct s_1447879a0_32 *)a1->f0x8_64;
    *(ptr_u *)local_48 = a1;
    *(uint8_t *)&local_48[8] = a2;
    *(uint8_t *)&local_48[9] = 1;
    *(uint8_t *)&local_48[10] = (uint8_t)a3 & 1;
    *(uint8_t *)&local_48[11] = 0;
    v2 = v1->f0x18_32;
    v3 = (uint64_t)(uint32_t)v2 & 0x7fffffff;
    if (v3 == 0) {
        v4 = NULL;
    } else if (v2 < 0) {
        v4 = (struct s_1447879a0_33 *)(v3 + *(uint64_u *)&g_149fe64f0);
    } else {
        v4 = (struct s_1447879a0_33 *)(v3 + *(uint64_u *)&g_149fe5f78);
    }
    v5 = v4->f0x20_32;
    v6 = (uint64_t)(uint32_t)v5 & 0x7fffffff;
    if (v6 == 0) {
        v7 = 0x3f800000;
    } else {
        v8 = *(uint64_u *)&g_149fe5f78;
        v9 = *(uint64_u *)&g_149fe64f0;
        if (v4->f0x14_8 == 17) {
            v7 = 0x3f800000;
        } else {
            v10 = (void *)((v5 < 0 ? v9 : v8) + v6);
            v11 = *(uint32_u *)(((char *)(v10)) + 24);
            v12 = (uint64_t)(uint32_t)v11 & 0x7fffffff;
            if (v12 == 0) {
                v13 = 0;
                v14 = (struct s_1447879a0_34 *)(uint64_t)(uint32_t)v11;
                v7 = VCALL(v10, 19)(v10, v13, v9, v14);
            } else {
                v15 = (struct s_1447879a0_34 *)((v11 < 0 ? v9 : v8) + v12);
                if ((void *)v15 == v4) {
                    v16 = 0;
                    v7 = VCALL(v10, 19)(v10, v16, v9, v15);
                } else {
                    v17 = 0;
                    for (;;) {
                        v18 = v15->f0x1c_32;
                        v19 = (uint64_t)(uint32_t)v18 & 0x7fffffff;
                        if (v19 == 0) break;
                        v17 = (uint32_t)v17 + 1;
                        v15 = (struct s_1447879a0_34 *)((v18 < 0 ? v9 : v8) + v19);
                        if ((void *)v15 == v4) {
                            v7 = VCALL(v10, 19)(v10, v17, v9, v15);
                            goto L_b15;
                        }
                    }
                    v20 = 0;
                    v21 = (struct s_1447879a0_34 *)(uint64_t)(uint32_t)v18;
                    v7 = VCALL(v10, 19)(v10, v20, v9, v21);
                }
            }
        }
    }
L_b15:
    sub_144772040(((struct s_144772040_0 *)(local_48)), v4, v7);
    v22 = v4->f0x1c_32;
    v23 = *(uint64_u *)&g_149fe5f78;
    v24 = *(uint64_u *)&g_149fe64f0;
    *(uint8_t *)&local_58[8] = a2;
    *(uint8_t *)&local_58[9] = 0;
    v25 = (void *)((v22 < 0 ? v24 : v23) + ((uint64_t)(uint32_t)v22 & 0x7fffffff));
    *(uint8_t *)&local_58[10] = ((uint8_t)a3 >> 1) & 1;
    *(uint8_t *)&local_58[11] = 0;
    v26 = *(uint32_u *)(((char *)(v25)) + 32);
    v27 = (uint64_t)(uint32_t)v26 & 0x7fffffff;
    if (v27 == 0) {
        v28 = 0x3f800000;
        sub_144772040(((struct s_144772040_0 *)(local_58)), ((struct class_146676680 *)(v25)), v28);
        return;
    }
    if (*(uint8_t *)(((char *)(v25)) + 20) == 17) {
        v28 = 0x3f800000;
        sub_144772040(((struct s_144772040_0 *)(local_58)), ((struct class_146676680 *)(v25)), v28);
        return;
    }
    v29 = (void *)((v26 < 0 ? v24 : v23) + v27);
    v30 = *(uint32_u *)(((char *)(v29)) + 24);
    v31 = (uint64_t)(uint32_t)v30 & 0x7fffffff;
    if (v31 == 0) {
        v32 = 0;
        v33 = *(ptr_u *)v29;
        v28 = VTCALL(v33, 19)(v29, v32, v33, v24, a1);
    } else {
        v34 = (struct s_1447879a0_35 *)((v30 < 0 ? v24 : v23) + v31);
        if (v34 == v25) {
            v35 = 0;
            v36 = *(ptr_u *)v29;
            v28 = VTCALL(v36, 19)(v29, v35, v36, v24, a1);
        } else {
            v37 = 0;
            for (;;) {
                v38 = v34->f0x1c_32;
                v39 = (uint64_t)(uint32_t)v38 & 0x7fffffff;
                if (v39 == 0) break;
                v37 = v37 + 1;
                v34 = (struct s_1447879a0_35 *)((v38 < 0 ? v24 : v23) + v39);
                if (v34 == v25) {
                    v40 = *(ptr_u *)v29;
                    v28 = VTCALL(v40, 19)(v29, v37, v40, v24, a1);
                    sub_144772040(((struct s_144772040_0 *)(local_58)), ((struct class_146676680 *)(v25)), v28);
                    return;
                }
            }
            v41 = 0;
            v42 = *(ptr_u *)v29;
            v28 = VTCALL(v42, 19)(v29, v41, v42, v24, a1);
        }
    }
    sub_144772040(((struct s_144772040_0 *)(local_58)), ((struct class_146676680 *)(v25)), v28);
    return;
}
