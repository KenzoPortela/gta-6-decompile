#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a22df0.h"
#include "unsorted/140003730.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003b530.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0220.h"
#include "unsorted/140440e30.h"
#include "unsorted/14107d130.h"
#include "unsorted/142012d30.h"
#include "unsorted/14269dde0.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144e98af0.h"
#include "unsorted/144fda820.h"
#include "unsorted/145647140.h"

int8_t sub_141a22df0(struct s_141a22df0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v8, v11, v16, v17, v19, v20;
    struct s_141a23020_0 *v2;
    struct s_141a22df0_33 *v4;
    uint8_t v5;
    struct s_141a22df0_34 *v6;
    uint32_t v7, v9, v15, v18;
    void *v10, *v12, *v13;
    struct s_141a22df0_35 *v14;
    uint8_t local_88[72];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x8_64;
    v2 = ((struct s_141a23020_0 *)(*(ptr_u *)(sub_144e98af0(v1) + 368)));
    v3 = sub_144e98ae0(((struct s_140007c20_0 *)(v2)));
    v4 = (struct s_141a22df0_33 *)sub_144e34680(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    v5 = 1;
    if (v4 == NULL || v3 == 0) {
        return v5;
    }
    v6 = (struct s_141a22df0_34 *)v4->f0x10_64;
    if (v6 == NULL) {
        return v5;
    }
    v7 = v6->f0xc_32;
    *(uint64_u *)&local_88[64] = v3;
    if (v7 == 0) {
        v8 = 0;
        v9 = 0;
    } else {
        __chkstk();
        v8 = (uint64_t)local_88 - ((uint64_t)v7 << 4);
        if (v7 == 1) {
            v9 = 0;
        } else {
            v10 = (void *)v6->f0x10_64;
            *(ptr_u *)&local_88[56] = a1;
            v11 = 1;
            v9 = 0;
            do {
                v12 = ((char *)(v10)) + (v11 << 3);
                v13 = *(ptr_u *)v12;
                if (*(uint8_t *)(((char *)(v13)) + 150) != 1) goto continue_b15;
                if ((*(uint8_t *)(((char *)(v13)) + 110) & 1) != 0 || *(uint8_t *)(((char *)(v13)) + 109) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v13)) + 108) & 0xf) - 3) > 1) {
                    if ((*(uint8_t *)(((char *)(v13)) + 78) & 1) != 0 || *(uint8_t *)(((char *)(v13)) + 77) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v13)) + 76) & 0xf) - 3) > 1) {
                        if ((*(uint8_t *)(((char *)(v13)) + 46) & 1) != 0 || *(uint8_t *)(((char *)(v13)) + 45) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v13)) + 44) & 0xf) - 3) > 1) goto continue_b15;
                        v14 = ((struct s_140003730_35 *)(((char *)(v13)) + 16));
                    } else {
                        v14 = ((struct s_140003730_35 *)(((char *)(v13)) + 48));
                    }
                } else {
                    v14 = ((struct s_140003730_35 *)(((char *)(v13)) + 80));
                }
                v15 = v14->f0x18_32;
                if ((~v15 & 0x3fffff) == 0) goto continue_b15;
                v16 = sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v15);
                if (v16 == 0) goto continue_b15;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    v18 = *(uint32_u *)(*(uint64_u *)v12 + 124);
                    v19 = v8 + ((uint64_t)v9 << 4);
                    *(uint64_u *)v19 = v17;
                    *(uint32_u *)(v19 + 8) = v18;
                    v9 = v9 + 1;
                }
            continue_b15:
                v11 = v11 + 1;
            } while (v7 != v11);
            a1 = ((struct s_140007210_32 *)(*(ptr_u *)&local_88[56]));
        }
    }
    sub_141a23020(v2, ((void *)(v8)), v9);
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_88))->ctor_92();
    if ((uint8_t)sub_144e681a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), ((struct s_144e68240_1 *)(local_88))) != 0) {
        if ((uint8_t)sub_142012d30(((void *)(*(uint64_u *)&local_88[32]))) != 0) {
            v20 = (uint64_t)a1 + (int32_t)sub_1447f4a10(((struct s_140238170_36 *)(*(uint64_u *)(*(uint64_u *)&local_88[64] + 120))), 0) + 648;
            *(uint8_t *)v20 = *(uint8_t *)v20 & 0xfe;
        }
    }
    return 0;
}

void sub_141a23020(struct s_141a23020_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v8;
    void *v2, *v7;
    int32_t v3;
    struct s_141a23020_32 *v4;
    struct s_141a23020_33 *v5;
    struct s_141a23020_34 *v6;
    int16_t v9;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((char *)(a2)) + v1;
        v3 = *(uint32_u *)(((char *)(v2)) + 8);
        if (v3 == 0 || v3 >= (int32_t)a1->f0x1c4_32) goto continue_b16;
        v4 = ((struct s_141a23020_32 *)(*(ptr_u *)v2));
        v5 = (struct s_141a23020_33 *)v4->f0x18_64;
        if (v5 != NULL && (v5->f0x100_8 & 4) != 0 && v5->f0x18_64 != 0) goto continue_b16;
        v6 = (struct s_141a23020_34 *)v4->f0xa0_64;
        if (v6 == NULL) goto continue_b16;
        if ((v6->f0x2_8 & 2) == 0) goto continue_b16;
        v7 = (void *)v6->f0x138_64;
        if (v7 == NULL) goto continue_b16;
        if (*(uint16_u *)v7 == 0xffff) goto continue_b16;
        v8 = a1->f0x1c8_64 + (uint64_t)(uint32_t)v3 * 6;
        if ((*(uint8_t *)(v8 + 4) & 1) == 0) goto continue_b16;
        v9 = *(uint16_u *)(v8 + 2);
        if (v9 == -1) goto continue_b16;
        if (*(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)v9 << 1)) == 0xffff) goto continue_b16;
        if (sub_141a23110(a1->f0x134_32, ((void *)(a1->f0x138_64)), v6) == 0) {
            sub_141a23140(a1, v4, (uint32_t)v3);
        }
    continue_b16:
        v1 = v1 + 16;
    } while ((uint64_t)a3 << 4 != v1);
    return;
}

uint64_t sub_141a23110(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_141a23110_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(a2)) + v1)));
            if (v2->f0x18_64 == (uint64_t)a3) {
                return (uint64_t)v2;
            }
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return 0;
}

void sub_141a23140(struct s_141a23140_0 *a1, struct s_14269dde0_2 *a2, uint32_t a3)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    void *v4;

    v1 = sub_14269dde0(((struct s_142699940_0 *)(*(uint64_u *)&g_149095be0)), ((struct s_14002cd70_0 *)(a1->f0x100_64)), a2, a3);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x134_32;
    if (v2 != a1->f0x130_32) {
        v3 = v2;
        v4 = (void *)a1->f0x138_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x134_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x138_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x138_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x138_64 = (uint64_t)v4;
        a1->f0x130_32 = v5;
        v3 = a1->f0x134_32;
    }
    a1->f0x134_32 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return;
}
