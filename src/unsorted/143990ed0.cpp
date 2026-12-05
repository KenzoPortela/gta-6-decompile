#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143990ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14067b160.h"
#include "unsorted/1407ecc50.h"
#include "unsorted/141442af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_143990ed0(struct s_143990ed0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8, v9;
    uint64_t v2, v6, v7, v11, v12, v14, v17, v23;
    void *v3, *v5, *v10, *v13, *v15, *v16, *v18;
    struct s_143990ed0_35 *v19;
    uint16_t v20, v22, v26;
    struct s_143990ed0_36 *v21;
    struct class_14651fd90 *v24, *v25;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    if (v1 > 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x958_64;
        v4 = a1->f0x954_32;
        if (v4 != 0) {
            v5 = v3;
            v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
            do {
                if (*(uint32_u *)v5 == a2) goto L_b28;
                v5 = ((char *)(v5)) + 40;
                v6 = v6 - 40;
            } while (v6 != 0);
        }
        if (v4 != a1->f0x950_32) {
            v7 = v4;
        } else {
            v8 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v3 = (void *)sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5));
            v9 = a1->f0x954_32;
            v10 = (void *)a1->f0x958_64;
            if (v9 != 0) {
                v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
                v12 = 0;
                do {
                    v13 = ((char *)(v3)) + v12;
                    if (v13 != NULL) {
                        v14 = (uint64_t)v10 + 24 + v12;
                        *(uint32_u *)v13 = *(uint32_u *)(v14 - 24);
                        v15 = (void *)(v14 - 16);
                        *(uint64_u *)(((char *)(v13)) + 8) = *(uint64_u *)v15;
                        *(uint64_u *)v15 = 0;
                        v16 = (void *)(v14 - 8);
                        *(uint64_u *)(((char *)(v13)) + 16) = *(uint64_u *)v16;
                        *(uint64_u *)v16 = 0;
                        *(uint128_u *)(((char *)(v13)) + 24) = *(uint128_u *)v14;
                    }
                    v12 = v12 + 40;
                } while (v11 != v12);
                v17 = 0;
                do {
                    v18 = ((char *)(v10)) + v17;
                    v19 = ((struct s_14067b160_1 *)(*(ptr_u *)(((char *)(v18)) + 16)));
                    if (v19 != NULL) {
                        v20 = v19->f0x38_16;
                        v19->f0x38_16 = v20 - 1;
                        if (v20 == 1) {
                            VCALL(v19, 0)(v19, 1);
                        }
                    }
                    v21 = ((struct s_14067b160_1 *)(*(ptr_u *)(((char *)(v18)) + 8)));
                    if (v21 == NULL) goto continue_b20;
                    v22 = v21->f0x38_16;
                    v21->f0x38_16 = v22 - 1;
                    if (v22 == 1) {
                        VCALL(v21, 0)(v21, 1);
                    }
                continue_b20:
                    v17 = v17 + 40;
                } while (v11 != v17);
                v10 = (void *)a1->f0x958_64;
            }
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            a1->f0x958_64 = (uint64_t)v3;
            a1->f0x950_32 = v8;
            v7 = a1->f0x954_32;
        }
        v5 = ((char *)(v3)) + v7 * 40;
        a1->f0x954_32 = (uint32_t)v7 + 1;
        if (v3 != NULL) {
            sub_141442af0(v5);
        }
        *(uint32_u *)v5 = a2;
    L_b28:
        v23 = (uint64_t)v5 + ((uint64_t)v1 << 3) + 8;
        if (*(uint64_u *)v23 == 0) {
            v24 = (struct class_14651fd90 *)sub_144f97130(88);
            ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v24))->ctor();
            v24->vt = ((struct class_14651fd90_vtbl *)((void *)&g_14651fd90));
            v24->f0x40_32 = 1;
            v24->f0x48_64 = 0;
            v24->f0x50_32 = a2;
            v24->f0x38_16 = v24->f0x38_16 + 1;
            v25 = ((struct class_14651fd90 *)(*(ptr_u *)v23));
            *(uint64_u *)v23 = v25 == NULL ? (uint64_t)v24 : (uint64_t)v25;
            if (-(uint64_t)v25 != 0) {
                v26 = v24->f0x38_16;
                v24->f0x38_16 = v26 - 1;
                if (v26 == 1) {
                    v24->vt->vf0(v24, 1);
                }
            }
        }
        v2 = *(uint64_u *)v23;
    }
    return v2;
}
