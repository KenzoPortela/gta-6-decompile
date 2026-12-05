#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144783a30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14002d460.h"
#include "unsorted/1403113e0.h"
#include "unsorted/144770ea0.h"
#include "unsorted/1448a5ac0.h"

void class_146677310::vf7()
{
    sub_144783a40(this, this->f0x34_8, this->f0x30_32); return;
}

void sub_144783a40(struct class_146677310 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t r13;
    int32_t v1, v9, v13, v20, v25, v38;
    uint64_t v2, v3, v4, v8, v10, v14, v15, v18, v19, v21, v22, v26, v39;
    uint32_t v5;
    struct s_144783a40_33 *v6;
    uint8_t v7, v24, v27, v28, v29, v30, v32, v33, v34, v35, v37;
    uint128_t v11;
    void *v12;
    struct s_144783a40_34 *v16, *v17, *v23;
    struct class_146677310 *v31, *v36;
    uint8_t local_98;
    uint8_t local_90;
    uint8_t local_88;
    uint8_t local_80;
    uint8_t local_78[12];

    sub_1448a61a0(((struct s_1448a61a0_0 *)(a1->f0x20_64)));
    v1 = *(uint32_u *)(a1->f0x8_64 + 24);
    v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_149fe5f78;
    v4 = *(uint64_u *)&g_149fe64f0;
    v5 = 0;
    v6 = (struct s_144783a40_33 *)((v1 < 0 ? v4 : v3) + v2);
    for (;;) {
        *(ptr_u *)local_78 = a1;
        *(uint8_t *)&local_78[8] = a2;
        *(uint8_t *)&local_78[9] = 1;
        v7 = (a3 >> (v5 & 0x1f)) & 1;
        *(uint8_t *)&local_78[10] = v7;
        *(uint8_t *)&local_78[11] = 0;
        v8 = (r13 & 0xffffffffffffff00) | v7;
        v9 = v6->f0x20_32;
        v10 = (uint64_t)(uint32_t)v9 & 0x7fffffff;
        if (v10 == 0) {
            v11 = 0x3f800000;
        } else if (v6->f0x14_8 == 17) {
            v11 = 0x3f800000;
        } else {
            v12 = (void *)((v9 < 0 ? v4 : v3) + v10);
            v13 = *(uint32_u *)(((char *)(v12)) + 24);
            v14 = (uint64_t)(uint32_t)v13 & 0x7fffffff;
            if (v14 == 0) {
                v15 = 0;
                v16 = (struct s_144783a40_34 *)(uint64_t)(uint32_t)v13;
                v11 = VCALL(v12, 19)(v12, v15, v3, v16,   &v4);
            } else {
                v17 = (struct s_144783a40_34 *)((v13 < 0 ? v4 : v3) + v14);
                if ((void *)v17 == v6) {
                    v18 = 0;
                    v11 = VCALL(v12, 19)(v12, v18, v3, v17,   &v4);
                } else {
                    v19 = 0;
                    for (;;) {
                        v20 = v17->f0x1c_32;
                        v21 = (uint64_t)(uint32_t)v20 & 0x7fffffff;
                        if (v21 == 0) break;
                        v19 = (uint32_t)v19 + 1;
                        v17 = (struct s_144783a40_34 *)((v20 < 0 ? v4 : v3) + v21);
                        if ((void *)v17 == v6) {
                            v11 = VCALL(v12, 19)(v12, v19, v3, v17,   &v4);
                            goto L_b12;
                        }
                    }
                    v22 = 0;
                    v23 = (struct s_144783a40_34 *)(uint64_t)(uint32_t)v20;
                    v11 = VCALL(v12, 19)(v12, v22, v3, v23,   &v4);
                }
            }
        }
    L_b12:
        v24 = v6->f0x14_8;
        if (v24 != 17) {
            v25 = v6->f0x18_32;
            v26 = (uint64_t)(uint32_t)v25 & 0x7fffffff;
            if (v26 == 0) {
                v27 = v24;
            } else {
                sub_144772a10(((struct s_1447728f0_0 *)(local_78)), ((struct s_14003aff0_32 *)(v26 + *(uint64_u *)(v25 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78))), v11, 0);
                v27 = v6->f0x14_8;
                v8 = (r13 & 0xffffffffffffff00) | *(uint8_t *)&local_78[10];
            }
            if (v27 != 4) {
                if (v27 != 13) {
                    if (v27 != 12) {
                        r13 = v8;
                        goto L_b28;
                    }
                    v28 = *(uint8_t *)&local_78[9];
                    if (v28 == 0) {
                        v11 = 0;
                    }
                    if (v6->f0xd4_8 != 0) {
                        v11 = 0;
                    }
                    v29 = *(uint8_t *)&local_78[11];
                    v30 = *(uint8_t *)&local_78[8];
                    v31 = ((struct class_146677310 *)(*(ptr_u *)local_78));
                    v32 = (uint8_t)v8 & 1;
                    local_90 = v28;
                    local_88 = v32;
                    local_80 = v29;
                    local_98 = v30;
                    r13 = (v8 & 0xffffffffffffff00) | v32;
                    ((struct class_14668b330 *)((struct class_14668b330 *)v31))->vf5(v6, v11, 0, local_98, local_90, local_88, local_80);
                    goto L_b28;
                }
            }
            v33 = *(uint8_t *)&local_78[9];
            if (v33 == 0) {
                v11 = 0;
            }
            v34 = *(uint8_t *)&local_78[11];
            v35 = *(uint8_t *)&local_78[8];
            v36 = ((struct class_146677310 *)(*(ptr_u *)local_78));
            v37 = (uint8_t)v8 & 1;
            local_90 = v33;
            local_88 = v37;
            local_80 = v34;
            local_98 = v35;
            r13 = (v8 & 0xffffffffffffff00) | v37;
            ((struct class_14668b330 *)((struct class_14668b330 *)v36))->vf5(v6, v11, 0, local_98, local_90, local_88, local_80);
        } else {
            sub_144772a10(((struct s_1447728f0_0 *)(local_78)), ((struct s_14003aff0_32 *)(v6->f0x48_64)), 1.0f, 1);
            r13 = v8;
        }
    L_b28:
        v38 = v6->f0x1c_32;
        v39 = (uint64_t)(uint32_t)v38 & 0x7fffffff;
        if (v39 == 0) break;
        v3 = *(uint64_u *)&g_149fe5f78;
        v4 = *(uint64_u *)&g_149fe64f0;
        v5 = v5 + 1;
        v6 = (struct s_144783a40_33 *)((v38 < 0 ? v4 : v3) + v39);
    }
    return;
}
