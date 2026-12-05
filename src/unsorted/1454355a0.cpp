#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454355a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076200.h"
#include "unsorted/140735f40.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1454355a0(struct s_1454355c0_1 *a1, uint8_t a2)
{
    return ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1454355c0(a1, a2);
}

uint64_t class_1466228f0::sub_1454355c0(struct s_14002cd70_0 *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v9;
    uint64_t v2, v7, v10, v12, v14, v17, v21;
    uint16_t v3;
    uint32_t v4, v15;
    struct s_1454355c0_34 *v5, *v18;
    void *v6, *v16, *v20;
    struct s_1454355c0_35 *v8;
    struct s_1454355c0_38 *v11;
    struct s_1454355c0_39 *v13;
    struct s_1454355c0_36 *v19;
    uint8_t local_50[24];

    v1 = a2->f0x18_8;
    if ((v1 & 1) == a3) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    a2->f0x18_8 = (v1 & 0xfc) | a3 | 2;
    if ((a2->f0x1a_8 & 0x20) != 0) {
        return this->sub_140076200(a2);
    }
    *(uint32_u *)local_50 = 0xffffffff;
    *(uint8_t *)&local_50[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v3 = *(uint16_u *)v2;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v4 = *(uint16_u *)v2;
        }
        *(uint16_u *)v2 = v4 + 1;
        v5 = (struct s_1454355c0_34 *)a2->f0x38_64;
        if (v5 != NULL) {
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)v6 + 4842;
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v8->f0x8_8;
            if (*(uint16_u *)v7 != 0) {
                v10 = v5->f0xa8_64;
                v11 = (struct s_1454355c0_38 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v12 = 0;
                for (;;) {
                    if (v9 == 0) {
                        sub_1455db994();
                        v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v9 = v13->f0x8_8;
                    }
                    if (v11->f0x0_64 == v10) {
                        v11->f0x8_16 = v11->f0x8_16 + 1;
                        *(uint32_u *)local_50 = v12;
                        goto L_b14;
                    }
                    v14 = *(uint16_u *)v7;
                    v12 = v12 + 1;
                    if (v12 >= v14) break;
                    v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
                }
            } else {
                v14 = 0;
            }
            *(uint16_u *)v7 = v14 + 1;
            v15 = (uint16_t)v14;
            *(uint32_u *)local_50 = v15;
            if (v9 == 0) {
                sub_1455db994();
            }
            v16 = (void *)v5->f0xa8_64;
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4);
            *(ptr_u *)(v17 + 4848) = v16;
            *(uint16_u *)(v17 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v16)) + 8)));
        L_b14:;
        }
    }
    *(ptr_u *)&local_50[8] = a2;
    v18 = (struct s_1454355c0_34 *)a2->f0x38_64;
    *(ptr_u *)&local_50[16] = v18;
    if (v18 == NULL) {
        sub_140735f40(((struct s_1400554e0_0 *)(local_50)));
        return this->sub_140076200(a2);
    }
    v19 = (struct s_1454355c0_36 *)v18->f0xa0_64;
    for (;;) {
        v20 = (void *)v18->f0x98_64;
        if (v20 != NULL) break;
        v18 = (struct s_1454355c0_34 *)v18->f0x88_64;
        if (v18 == NULL) {
            v20 = NULL;
            break;
        }
    }
    while (v19 != v20) {
        v21 = v19->f0x80_64 + 24;
        *(uint8_t *)v21 = *(uint8_t *)v21 | 2;
        v19 = (struct s_1454355c0_36 *)v19->f0xa0_64;
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_50)));
    return this->sub_140076200(a2);
}
