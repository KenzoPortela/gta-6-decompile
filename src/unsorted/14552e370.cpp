#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552e370.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140040120.h"
#include "unsorted/140844220.h"
#include "unsorted/140be4b50.h"
#include "unsorted/141739950.h"
#include "unsorted/1423cb420.h"
#include "unsorted/144e96700.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1457bc4c0.h"

void *sub_14552e370(struct s_14552e370_0 *a1, uint32_t a2, struct s_14552e370_2 *a3, struct s_14552e370_3 *a4)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v12, v14, v15, v20, v22, v23, v24, v25, v27, v30, v32, v34,
        v36, v37, v39;
    struct class_1461d1f80 *v2;
    uint64_t v7, v11, v18, v26, v28, v38;
    void *v8, *v13, *v17, *v19, *v29;
    uint16_t v16;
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
                    if (v3 != v10) goto continue_14552e401;
                    if (v1 == (uint32_t)(v11 >> 4)) {
                        v2 = NULL;
                        break;
                    }
                    v12 = v11 >> 4;
                    for (;;) {
                        v13 = (void *)(v7 + ((uint64_t)v12 << 4));
                        if ((~*(uint32_u *)v13 & 0x3fffff) != 0) break;
                        v14 = v12 + 1;
                        if (v1 == v14) {
                            v2 = NULL;
                            goto break_b6;
                        }
                        v12 = v14;
                    }
                    if (v12 != v1) {
                        v2 = ((struct class_1461d1f80 *)(*(ptr_u *)(((char *)(v13)) + 8)));
                        break;
                    }
                    v2 = NULL;
                    break;
                continue_14552e401:
                    v8 = (void *)(v7 + ((uint64_t)((uint32_t)((v11 + 16) >> 4) & v4) << 4));
                    v15 = *(uint32_u *)v8 & 0x3fffff;
                    if (v15 == 0x3fffff) {
                        v2 = NULL;
                        break;
                    }
                    v10 = v15;
                }
            }
        }
    }
break_b6:
    if (a3 == NULL || v2 != NULL) {
        return (void *)v2;
    }
    v16 = a3->f0x8_16;
    if (v16 == 0) {
        v2 = NULL;
    } else {
        v17 = (void *)a3->f0x0_64;
        v18 = 0;
        for (;;) {
            if (*(uint8_t *)(((char *)(v17)) + v18 + 12) == 0) break;
            v18 = v18 + 16;
            if ((uint32_t)v16 << 4 == v18) {
                return NULL;
            }
        }
        v2 = (struct class_1461d1f80 *)sub_144e96700(((struct s_141035750_0 *)(&g_147528c90)));
        if (v2 == NULL) {
            v2 = (struct class_1461d1f80 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
            if (v2 == NULL) goto L_b13;
        }
        v19 = (void *)a4->f0x0_64;
        ((struct class_1461d1f88 *)((struct class_1461d1f88 *)v2))->ctor(v19, ((struct s_140040120_33 *)(((char *)(v19)) + 112)), a4->f0x8_32);
        v2->vt = ((struct class_1461d1f80_vtbl *)((void *)&g_1461d1f80));
    L_b13:
        v20 = a2 & 0x3fffff;
        v21 = v20 != 0x3fffff;
        v22 = v21 ? v20 : 0xffffffff;
        v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
        for (;;) {
            v25 = a1->f0x0_32;
            if (v25 == 0) goto continue_b33;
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
                if (a1->f0x4_32 == v25 * 75 / 100) goto continue_b33;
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
                    if ((~*(uint32_u *)(v26 + ((uint64_t)(uint32_t)v38 << 4)) & 0x3fffff) != 0) goto break_b23;
                    v39 = (uint32_t)v38 + 1;
                    if (v37 == v39) {
                        v38 = v37;
                        goto break_b23;
                    }
                    v38 = v39;
                }
            }
            for (;;) {
            L_b36:
                if (v25 == (uint32_t)v28) break;
                v38 = (uint32_t)v28;
                if ((~*(uint32_u *)(v26 + (v38 << 4)) & 0x3fffff) != 0) goto break_b23;
                v28 = (uint32_t)v28 + 1;
            }
            v38 = v25;
            break;
        continue_b33:
            sub_1457bc4c0(a1, v25 << 1);
        }
    break_b23:
        *(ptr_u *)(v26 + ((uint64_t)(uint32_t)v38 << 4) + 8) = v2;
        sub_140847700(((struct s_140847700_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140847700_1 *)(v2)));
    }
    return (void *)v2;
}
