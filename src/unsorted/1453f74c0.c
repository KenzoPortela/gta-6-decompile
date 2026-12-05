#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f74c0.h"
#include "unsorted/140040120.h"
#include "unsorted/1404b80a0.h"
#include "unsorted/140844220.h"

void *sub_1453f74c0(struct s_1453f74c0_0 *a1, uint32_t a2, struct s_1453f74c0_2 *a3, struct s_1453f74c0_3 *a4)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v12, v13, v15, v20, v22, v23, v24, v25, v27, v30, v32, v34,
        v36, v37, v39;
    struct s_140847700_1 *v2;
    uint64_t v7, v11, v18, v26, v28, v38;
    void *v8, *v14, *v17, *v29;
    uint16_t v16;
    struct class_1461d0fe0 *v19;
    bool v21, v31, v35;
    uint8_t v33;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = a2 & 0x3fffff;
        if (v3 == 0x3fffff) {
            v2 = NULL;
        } else {
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = a1->f0x8_64;
            v8 = (void *)(v7 + ((uint64_t)(((v6 >> 16) ^ v6) & v4) << 4));
            v9 = *(uint32_u *)v8 & 0x3fffff;
            if (v9 == 0x3fffff) {
                v2 = NULL;
            } else {
                v10 = v9;
                for (;;) {
                    v11 = (uint64_t)v8 - v7;
                    if (v3 == v10) break;
                    v8 = (void *)(v7 + ((uint64_t)((uint32_t)((v11 + 16) >> 4) & v4) << 4));
                    v12 = *(uint32_u *)v8 & 0x3fffff;
                    if (v12 == 0x3fffff) {
                        v2 = NULL;
                        goto L_b14;
                    }
                    v10 = v12;
                }
                if (v1 == (uint32_t)(v11 >> 4)) {
                    v2 = NULL;
                } else {
                    v13 = v11 >> 4;
                    for (;;) {
                        v14 = (void *)(v7 + ((uint64_t)v13 << 4));
                        if ((~*(uint32_u *)v14 & 0x3fffff) != 0) break;
                        v15 = v13 + 1;
                        if (v1 == v15) {
                            v2 = NULL;
                            goto L_b14;
                        }
                        v13 = v15;
                    }
                    if (v13 != v1) {
                        v2 = *(ptr_u *)(v14 + 8);
                    } else {
                        v2 = NULL;
                    }
                }
            }
        }
    }
L_b14:
    if (a3 == NULL || v2 != NULL) {
        return (void *)v2;
    }
    v16 = a3->f0x8_16;
    if (v16 == 0) {
        return NULL;
    }
    v17 = (void *)a3->f0x0_64;
    v18 = 0;
    for (;;) {
        if (*(uint8_t *)(v17 + v18 + 12) == 0) break;
        v18 = v18 + 16;
        if ((uint32_t)v16 << 4 == v18) {
            return NULL;
        }
    }
    v19 = (struct class_1461d0fe0 *)a4->f0x0_64;
    v2 = (struct s_140847700_1 *)v19->vt->vf39__purecall(v19, a4->f0x8_32, a4->f0x10_64);
    v20 = a2 & 0x3fffff;
    v21 = v20 != 0x3fffff;
    v22 = v21 ? v20 : 0xffffffff;
    v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
    v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
    for (;;) {
        v25 = a1->f0x0_32;
        if (v25 == 0) goto continue_b31;
        v26 = a1->f0x8_64;
        v27 = v25 - 1;
        v28 = ((v24 >> 16) ^ v24) & v27;
        v29 = (void *)(v26 + (v28 << 4));
        v30 = *(uint32_u *)v29 & 0x3fffff;
        v31 = v30 == 0x3fffff;
        v32 = v20 == 0x3fffff;
        if ((uint8_t)(v31 ? v32 : (uint32_t)((v20 == v30) & v21)) == 0) {
            v33 = v31;
            while ((v33 & 1) == 0) {
                v28 = (uint32_t)(((uint64_t)v29 - v26 + 16) >> 4) & v27;
                v29 = (void *)(v26 + (v28 << 4));
                v34 = *(uint32_u *)v29 & 0x3fffff;
                v35 = v34 == 0x3fffff;
                if ((uint8_t)(v35 ? v32 : (uint32_t)((v20 == v34) & v21)) != 0) goto L_b36;
                v33 = v35;
            }
            if (a1->f0x4_32 == v25 * 75 / 100) goto continue_b31;
            *(uint32_u *)v29 = a2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = a1->f0x8_64;
            v36 = (uint32_t)(((uint64_t)v29 - v26) >> 4);
            v37 = a1->f0x0_32;
            if (v37 == v36) {
                v38 = v36;
                break;
            }
            v38 = v36;
            for (;;) {
                if ((~*(uint32_u *)(v26 + ((uint64_t)(uint32_t)v38 << 4)) & 0x3fffff) != 0) goto break_b29;
                v39 = (uint32_t)v38 + 1;
                if (v37 == v39) {
                    v38 = v37;
                    goto break_b29;
                }
                v38 = v39;
            }
        }
        for (;;) {
        L_b36:
            if (v25 == (uint32_t)v28) {
                v38 = v25;
                goto break_b29;
            }
            v38 = (uint32_t)v28;
            if ((~*(uint32_u *)(v26 + (v38 << 4)) & 0x3fffff) != 0) goto break_b29;
            v28 = (uint32_t)v28 + 1;
        }
    continue_b31:
        sub_1408477a0(a1, v25 << 1);
    }
break_b29:
    *(ptr_u *)(v26 + ((uint64_t)(uint32_t)v38 << 4) + 8) = v2;
    sub_140847700((void *)a1 + 16, v2);
    return (void *)v2;
}
