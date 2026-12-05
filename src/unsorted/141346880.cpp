#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141346880.h"
#include "unsorted/140003340.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038aa0.h"
#include "unsorted/140051d40.h"
#include "unsorted/14006bc20.h"
#include "unsorted/140165f30.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1403aa150.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/141032640.h"
#include "unsorted/14380c9b0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/145022f60.h"
#include "unsorted/1450d8ed0.h"

void class_146535930::vf86(struct s_14001b020_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141346b20_0 *v3;
    uint8_t local_38[12];
    uint8_t local_28[12];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_32;
    *(uint64_u *)local_28 = v1;
    *(uint32_u *)&local_28[8] = v2;
    ((struct class_146208640 *)((struct class_146208640 *)this))->vf86(((struct s_140004ce0_1 *)(local_28)));
    if ((uint32_t)this->f0x155_8 - 3 >= 2 && (this->f0x154_8 & 1) != 0) {
        v3 = (struct s_141346b20_0 *)this->f0x48_64;
        if (v3 != NULL) {
            *(uint64_u *)local_38 = v1;
            *(uint32_u *)&local_38[8] = v2;
            sub_141346b20(v3, ((struct class_146208640 *)(this)), ((struct s_141346b20_2 *)(local_38)));
        }
    }
    return;
}

void class_146208640::vf86(struct s_140004ce0_1 *a2)
{
    struct s_1413468e0_32 *v1;
    struct s_1413468e0_33 *v2;
    uint32_t v3, v11, v12, v27;
    void *v4, *v6, *v7, *v15, *v20, *v29, *v31;
    uint64_t v5, v9, v13, v14, v17, v18, v19, v24, v26;
    struct s_1413468e0_34 *v8;
    struct s_1413468e0_36 *v10;
    uint16_t v16;
    uint8_t v21, v28;
    struct s_1413468e0_38 *v22;
    struct s_1413468e0_39 *v23;
    struct s_1413468e0_43 *v25;
    struct s_141032780_0 *v30, *v32;
    uint64_t local_48;

    v1 = (struct s_1413468e0_32 *)this->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1413468e0_33 *)this->f0x30_64;
    if (v2 == NULL) {
        if (this->f0x156_8 != 2) {
            return;
        }
        sub_1402b4400(((struct s_14002cd70_0 *)(this)), &g_149dd7ab8); return;
    }
    v3 = a2->f0x8_32;
    if (v3 == 0) {
        if (this->f0x156_8 != 2) {
            return;
        }
        sub_1402b4400(((struct s_14002cd70_0 *)(this)), &g_149dd7ab8); return;
    }
    v4 = (void *)a2->f0x0_64;
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        v7 = ((char *)(v6)) + 8;
        v8 = ((struct s_1413468e0_34 *)(*(ptr_u *)v6));
        v9 = sub_1401c0010(v8, *(uint16_u *)(*(uint64_u *)(v8->f0x30_64 + 24) + (uint64_t)*(uint8_t *)v7 * 432 + 386));
        v10 = ((struct s_140003340_34 *)(*(ptr_u *)v6));
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = v10->f0x10_32;
            v11 = v12 + (v12 == 0);
        }
        v13 = (uint32_t)(uint16_t)v11 << 4;
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v13;
        if (*(uint16_u *)(v14 + 8) != (uint16_t)(v11 >> 16)) goto continue_b15;
        v15 = *(ptr_u *)v14;
        if (v15 == NULL) goto continue_b15;
        if ((uint16_t)v9 == 0xfffe) {
            v16 = 0xfffe;
        } else {
            v17 = ((uint64_t)(sub_1403dc2f0(v15, (uint16_t)v9)));
            if ((uint16_t)v17 == 0xffff) goto continue_b15;
            v16 = v17;
        }
        v18 = v16;
        v19 = v1->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)(v1->f0x168_64 + v18 * 6 + 2) * 24 + 21;
        *(uint8_t *)v19 = *(uint8_t *)v19 | 2;
        v20 = (void *)v2->f0x18_64;
        v21 = *(uint8_t *)(v2->f0x8_64 + (v18 << 2));
        if (((v20 == NULL) | (v21 == 255)) != 0) goto continue_b15;
        v22 = ((struct s_1413468e0_38 *)(*(ptr_u *)v6));
        v23 = (struct s_1413468e0_39 *)v22->f0x20_64;
        if (v23 != NULL && (v23->f0x26e_8 & 2) != 0) {
            local_48 = (uint64_t)v20;
            v24 = sub_1401c0010(v22, *(uint16_u *)(*(uint64_u *)(v22->f0x30_64 + 24) + (uint64_t)*(uint8_t *)v7 * 432 + 386));
            v25 = ((struct s_140003340_34 *)(*(ptr_u *)v6));
            if (v25 == NULL) {
                v26 = 0;
            } else {
                v27 = v25->f0x10_32;
                v26 = v27 + (v27 == 0);
            }
            v28 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v23)), ((uint64_t)(uint16_t)v24 << 32) | v26 | 0xffff000000000000);
            if (v28 != 255) {
                v29 = *(ptr_u *)(((char *)((void *)v23)) + ((uint64_t)v28 << 3) + 1048);
                if (v29 != NULL) {
                    v30 = ((struct s_141032780_0 *)(((char *)(v29)) + 16));
                    sub_141032780(v30, ((struct s_14036e490_2 *)(((char *)(v20)) + (uint64_t)v21 * 432)));
                    goto continue_b15;
                }
            }
        }
        v31 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v6 + 48) + 24);
        if (v31 == NULL) goto continue_b15;
        v32 = ((struct s_141032780_0 *)(((char *)(v31)) + (uint64_t)*(uint8_t *)v7 * 432));
        sub_141032780(v32, ((struct s_14036e490_2 *)(((char *)(v20)) + (uint64_t)v21 * 432)));
    continue_b15:
        v5 = v5 + 24;
    } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v5);
    if (this->f0x156_8 == 2) {
        sub_1402b4400(((struct s_14002cd70_0 *)(this)), &g_149dd7ab8); return;
    }
    return;
}

uint64_t sub_141346b20(struct s_141346b20_0 *a1, struct s_141346b20_1 *a2, struct s_141346b20_2 *a3)
{
    struct s_141346b20_32 *v1;
    struct s_1405d2f10_0 *v2;
    uint32_t v3, v9, v10, v14, v20, v21;
    struct s_141346b20_33 *v4, *v5, *v15, *v16;
    struct s_141346b20_34 *v6, *v8, *v17, *v19;
    uint64_t v7, v18, v25, v29, v31;
    uint16_t v11;
    struct s_141346b20_36 *v12;
    int16_t v13, v23;
    struct s_141346b20_37 *v22;
    void *v24, *v26, *v27, *v32;
    int32_t v28;
    int64_t v30;

    v1 = (struct s_141346b20_32 *)a2->f0x170_64;
    v2 = (struct s_1405d2f10_0 *)sub_1450da530(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = a3->f0x8_32;
        if (v3 != 0) {
            v4 = (struct s_141346b20_33 *)a3->f0x0_64;
            v5 = v4;
            do {
                v6 = (struct s_141346b20_34 *)v5->f0x0_64;
                v7 = sub_1401c0010(v6, *(uint16_u *)(*(uint64_u *)(v6->f0x30_64 + 24) + (uint64_t)v5->f0x8_8 * 432 + 386));
                v8 = (struct s_141346b20_34 *)v5->f0x0_64;
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v10 = v8->f0x10_32;
                    v9 = v10 + (v10 == 0);
                }
                v11 = (uint16_t)sub_140193d70(a2, v9 | ((uint64_t)(uint16_t)v7 << 32) | 0xffff000000000000, 1);
                if (v11 == 0xffff) goto continue_141346c09;
                v12 = (struct s_141346b20_36 *)a2->f0x1a8_64;
                v13 = *(uint16_u *)(v12->f0x28_64 + ((uint32_t)((uint64_t)v11 * 5) << 4) + 72);
                if (v13 != -1 && (*(uint8_t *)(v12->f0x20_64 + (int64_t)v13 * 112 + 2) & 0x40) != 0) {
                    sub_1405d2f10(v2);
                    goto L_b12;
                }
            continue_141346c09:
                v5 = ((struct s_141346b20_33 *)(((char *)((void *)v5)) + 24));
            } while ((uint64_t)v5 != (uint64_t)v4 + (uint64_t)v3 * 24);
        }
    }
L_b12:
    v14 = a3->f0x8_32;
    if (v14 == 0) {
        return v14;
    }
    v15 = (struct s_141346b20_33 *)a3->f0x0_64;
    v16 = v15;
    do {
        v17 = (struct s_141346b20_34 *)v16->f0x0_64;
        v18 = sub_1401c0010(v17, *(uint16_u *)(*(uint64_u *)(v17->f0x30_64 + 24) + (uint64_t)v16->f0x8_8 * 432 + 386));
        v19 = (struct s_141346b20_34 *)v16->f0x0_64;
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v21 = v19->f0x10_32;
            v20 = v21 + (v21 == 0);
        }
        v22 = (struct s_141346b20_37 *)sub_140193d70(a2, v20 | ((uint64_t)(uint16_t)v18 << 32) | 0xffff000000000000, 1);
        if ((uint16_t)(uint64_t)v22 == 0xffff) {
            v22 = (struct s_141346b20_37 *)(((uint64_t)v22 & 0xffffffffffff0000) | 0xffff);
            if (a1->f0x30_8 != 2) goto continue_b25;
        } else {
            if (a1->f0x30_8 != 2) goto continue_b25;
            v23 = *(uint16_u *)(*(uint64_u *)(a2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)(uint64_t)v22 * 5) << 4) + 72);
            if (v23 == -1) {
                v22 = (struct s_141346b20_37 *)(((uint64_t)v23 & 0xffffffffffff0000) | 0xffff);
            } else {
                v22 = (struct s_141346b20_37 *)(uint64_t)*(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v23 << 1));
            }
        }
        v24 = (void *)v1->f0x158_64;
        if (((v24 == NULL) | ((uint16_t)(uint64_t)v22 == 0xffff)) != 0) goto continue_b25;
        v25 = (uint32_t)(int16_t)(uint64_t)v22;
        v26 = ((char *)(v24)) + v25 * 24;
        v27 = ((char *)(v26)) + 20;
        if (*(uint8_t *)v27 != 0) {
            v22 = (struct s_141346b20_37 *)(v25 * 3);
            goto continue_b25;
        }
        v22 = (struct s_141346b20_37 *)sub_144f1bf10(a1->f0x9c_32);
        if (v22 == NULL) goto continue_b25;
        v28 = v22->f0x24_32;
        if (v28 < 1) {
            v22 = (struct s_141346b20_37 *)(uint64_t)(uint32_t)v28;
            goto continue_b25;
        }
        v29 = 0;
        v30 = 0;
        v31 = (uint32_t)v28;
        do {
            v32 = (void *)(v22->f0x30_64 + v29);
            if (*(uint32_u *)(*(uint64_u *)(((char *)(v32)) + 8) + 48) == (uint32_t)*(int16_u *)(((char *)(v26)) + 14)) {
                sub_14380c9b0(((struct s_140047ce0_0 *)(v32)));
                *(uint8_t *)v27 = 2;
                v31 = v22->f0x24_32;
            }
            v30 = v30 + 1;
            v29 = v29 + 192;
        } while (v30 < (int32_t)v31);
        v22 = (struct s_141346b20_37 *)v31;
    continue_b25:
        v16 = ((struct s_141346b20_33 *)(((char *)((void *)v16)) + 24));
    } while ((uint64_t)v16 != (uint64_t)v15 + (uint64_t)v14 * 24);
    return (uint64_t)v22;
}
