#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141739470.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c80.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003b530.h"
#include "unsorted/140040120.h"
#include "unsorted/140062fc0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140164480.h"
#include "unsorted/1404246d0.h"
#include "unsorted/1404719c0.h"
#include "unsorted/1404719f0.h"
#include "unsorted/141739920.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14552e370.h"

void sub_141739470(struct s_141739470_0 *a1, uint32_t a2)
{
    struct s_141739470_32 *v1;
    struct s_141739470_33 *v2;
    struct s_141739470_34 *v3;
    void *v4;
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(a1)), a2)));
    v1->f0x10_32 = v1->f0x10_32 + 1;
    *(ptr_u *)local_38 = v1;
    *(uint32_u *)&local_38[8] = a2;
    v2 = (struct s_141739470_33 *)sub_14552e370(((struct s_1423cba60_33 *)(((char *)((void *)a1)) + 0x30f8)), a2, ((struct s_140040120_33 *)(((char *)((void *)v1)) + 112)), ((struct s_140004ce0_1 *)(local_38)));
    *(ptr_u *)local_48 = v1;
    *(uint32_u *)&local_48[8] = a2;
    v3 = (struct s_141739470_34 *)sub_141739540(((struct s_141739540_0 *)(((char *)((void *)a1)) + 0x3158)), a2, ((struct s_140040120_33 *)(((char *)((void *)v1)) + 160)), ((struct s_140004ce0_1 *)(local_48)));
    v4 = (void *)a1->f0xb0_64;
    VCALL(v4, 1)(v4, a2, v1);
    if ((v2 == NULL || v2->f0x2c_8 == 3) && (v3 == NULL || v3->f0x2c_8 == 3)) {
        sub_1404719c0(((void *)(a1->f0xb0_64))); return;
    }
    return;
}

void class_1463d0f20__vf1(uint64_t a1, uint32_t a2)
{
    sub_141739710(((struct s_140063300_0 *)(*(uint64_u *)&g_14ab7f638)), a2); return;
}

void *sub_141739540(struct s_141739540_0 *a1, uint32_t a2, struct s_141739540_2 *a3, struct s_141739540_3 *a4)
{
    uint32_t v1, v2, v5, v6, v7, v9, v10, v12, v13, v15;
    struct class_1461d1f90 *v3;
    uint64_t v4, v11, v18;
    void *v8, *v14, *v17, *v19;
    uint16_t v16;
    uint32_t local_4c;
    uint8_t local_48[16];

    local_4c = a2;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = a2 & 0x3fffff;
        if (v2 == 0x3fffff) {
            v3 = NULL;
        } else {
            v4 = a1->f0x8_64;
            v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = v1 - 1;
            v8 = (void *)(v4 + ((uint64_t)(((v6 >> 16) ^ v6) & v7) << 4));
            v9 = *(uint32_u *)v8 & 0x3fffff;
            if (v9 != 0x3fffff) {
                v10 = v9;
                for (;;) {
                    v11 = (uint64_t)v8 - v4;
                    if (v2 == v10) break;
                    v8 = (void *)(v4 + ((uint64_t)((uint32_t)((v11 + 16) >> 4) & v7) << 4));
                    v12 = *(uint32_u *)v8 & 0x3fffff;
                    if (v12 == 0x3fffff) {
                        v3 = NULL;
                        goto L_b2;
                    }
                    v10 = v12;
                }
                if (v1 == (uint32_t)(v11 >> 4)) {
                    v3 = NULL;
                } else {
                    v13 = v11 >> 4;
                    for (;;) {
                        v14 = (void *)(v4 + ((uint64_t)v13 << 4));
                        if ((~*(uint32_u *)v14 & 0x3fffff) != 0) break;
                        v15 = v13 + 1;
                        if (v1 == v15) {
                            v3 = NULL;
                            goto L_b2;
                        }
                        v13 = v15;
                    }
                    if (v13 == v1) {
                        v3 = NULL;
                    } else {
                        v3 = ((struct class_1461d1f90 *)(*(ptr_u *)(((char *)(v14)) + 8)));
                    }
                }
            } else {
                v3 = NULL;
            }
        }
    } else {
        v3 = NULL;
    }
L_b2:
    if (a3 == NULL || v3 != NULL) {
        return (void *)v3;
    }
    v16 = a3->f0x8_16;
    if (v16 != 0) {
        v17 = (void *)a3->f0x0_64;
        v18 = 0;
        while (*(uint8_t *)(((char *)(v17)) + v18 + 12) != 0) {
            v18 = v18 + 16;
            if ((uint32_t)v16 << 4 == v18) {
                return NULL;
            }
        }
        v3 = (struct class_1461d1f90 *)sub_1423c8b50();
        if (v3 != NULL) {
            v19 = (void *)a4->f0x0_64;
            ((struct class_1461d1f98 *)((struct class_1461d1f98 *)v3))->ctor(v19, ((struct s_140040120_33 *)(((char *)(v19)) + 160)), a4->f0x8_32);
            v3->vt = ((struct class_1461d1f90_vtbl *)((void *)&g_1461d1f90));
        }
        sub_1423c91d0(a1, ((struct s_1423c91d0_1 *)(local_48)), &local_4c);
        *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v3;
        sub_1423c8520(((struct s_1423c8520_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1423c8520_1 *)(v3)));
    } else {
        v3 = NULL;
    }
    return (void *)v3;
}

int32_t sub_141739710(struct s_141739710_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v11, *v17, *v21, *v27;
    uint32_t v2, v3, v6, v7, v8, v14, v15, v16, v19, v20, v23, v24, v25, v26, v28;
    uint64_t v5, v9, v10;
    struct s_141739710_32 *v12;
    struct s_141739710_33 *v13;
    uint128_t v18, v22;

    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint32_t)a2 & 0x3fffff;
        v4 = v1;
        v5 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            v6 = *(uint32_u *)v4 & 0x3fffff;
            if ((uint8_t)(v6 == 0x3fffff ? (uint32_t)(v3 == 0x3fffff) : (uint32_t)((v3 == v6) & (v3 != 0x3fffff))) == 0) goto continue_141739781;
            if ((uint32_t)(((uint64_t)v4 - (uint64_t)v1) >> 2) * 0xaaaaaaab == -1) break;
            return v2;
        continue_141739781:
            v4 = ((char *)(v4)) + 12;
            v5 = v5 - 12;
        } while (v5 != 0);
    }
    if (v2 == a1->f0xe0_32) {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
        v8 = a1->f0xe4_32;
        if (v8 != 0) {
            memcpy(v1, ((void *)(a1->f0xe8_64)), ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
        }
        v9 = a1->f0xe8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0xe8_64 = (uint64_t)v1;
        a1->f0xe0_32 = v7;
        v10 = a1->f0xe4_32;
        a2 = (uint32_t)a2;
    } else {
        v10 = v2;
    }
    a1->f0xe4_32 = (uint32_t)v10 + 1;
    v11 = ((char *)(v1)) + v10 * 12;
    *(uint32_u *)v11 = a2;
    *(uint32_u *)(((char *)(v11)) + 4) = (uint32_t)sub_141739920((uint32_t)a2);
    v12 = (struct s_141739710_32 *)sub_14003b530(((struct class_146306520 *)(&g_1493f3668)), (uint32_t)a2);
    v13 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14800a0f0));
    v14 = v13->f0x48_32;
    if (v14 == 0) {
        v15 = 0;
        *(uint8_t *)(((char *)(v11)) + 8) = v15;
        return v15;
    }
    v16 = v12->f0x8_32;
    v17 = (void *)v13->f0x50_64;
    v18 = (uint8_t)v16 & 0x7f;
    v19 = v16 >> 7;
    for (;;) {
        v20 = v19 & (v14 - 1);
        v21 = ((char *)(v17)) + (uint64_t)v20 * 144;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v23 != 0) {
            v24 = (uint16_t)v23;
            do {
                v25 = ctz32(v24);
                if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != v16) goto continue_141739828;
                v26 = (v20 << 4) | v25;
                if (v26 == -1) {
                    v15 = 0;
                    *(uint8_t *)(((char *)(v11)) + 8) = v15;
                    return v15;
                }
                v27 = ((char *)(v17)) + (uint64_t)(v26 >> 4) * 144;
                v15 = ((uint64_t)v27 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v27)) + ((uint64_t)(v25 & 0xf) << 3) + 21);
                *(uint8_t *)(((char *)(v11)) + 8) = v15;
                return v15;
            continue_141739828:
                v28 = (v24 - 1) & v24;
                v24 = v28;
            } while (v24 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
        v19 = v20 + 1;
    }
    v15 = 0;
    *(uint8_t *)(((char *)(v11)) + 8) = v15;
    return v15;
}
