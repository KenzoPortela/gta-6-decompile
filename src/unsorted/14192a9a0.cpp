#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14192a9a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404b91d0.h"
#include "unsorted/14062f3b0.h"
#include "unsorted/140d83970.h"
#include "unsorted/141885e90.h"
#include "unsorted/143091e30.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/1452be290.h"

void sub_14192a9a0(struct s_14192a9a0_0 *a1, uint32_t a2, struct s_14192a9a0_2 *a3)
{
    struct s_14192a9f0_2 *v1;

    v1 = (struct s_14192a9f0_2 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = 0;
        return;
    }
    sub_14192a9f0(a1, a2, v1); return;
}

void sub_14192a9f0(struct s_14192a9f0_0 *a1, uint32_t a2, struct s_14192a9f0_2 *a3)
{
    struct s_14192a9f0_32 *v1;

    sub_140d83a90(a1);
    a1->f0x0_64 = a3->f0x8_64 & 0xfffffffffffffff0;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 0;
    sub_14192aa50(((struct s_14004e970_0 *)(((char *)((void *)a3)) + 0x67b0)), a2, a1);
    v1 = (struct s_14192a9f0_32 *)a1->f0x8_64;
    if (v1 != NULL && v1->f0x18_16 != 0) {
        a1->f0x14_32 = 1;
    }
    return;
}

void sub_14192aa50(struct s_14192aa60_0 *a1, uint32_t a2, struct s_14004d030_0 *a3)
{
    sub_14192aa60(a1, a2, a3); return;
}

uint64_t sub_14192aa60(struct s_14192aa60_0 *a1, uint32_t a2, struct s_14004d030_0 *a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v22, v23;
    void *v2, *v6, *v20, *v21, *v25;
    uint128_t v3, v7;
    struct s_14192aa60_33 *v12;
    struct s_14192aa60_32 *v14;
    uint64_t v15, v16, v17, v19, v24, v26, v28;
    bool v18;
    struct s_14062f3b0_0 *v27;
    struct s_14192aa60_34 *v29;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_50 = a2;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + 16 + (v10 << 4)) != a2) goto continue_14192aad9;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b7;
                    v12 = ((struct s_14192aa60_33 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 16));
                    goto L_b20;
                continue_14192aad9:
                    v13 = (v9 - 1) & v9;
                    v9 = v13;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b7:
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 == v17) {
            v14->f0x10_32 = v14->f0x10_32 + 1;
            v19 = v14->f0x28_64 + v16;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
            v20 = (void *)v14->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v21);
            }
            ((struct class_1463cb4d0 *)((struct class_1463cb4d0 *)v21))->ctor(&local_50, a1);
            local_4c = a2;
            sub_14004e4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
            v22 = *(uint32_u *)&local_48[12];
            v23 = v22 & 0xf;
            v24 = v22 >> 4;
            if (*(uint8_t *)&local_48[16] == 0) {
                v25 = *(ptr_u *)local_48;
            } else {
                v25 = *(ptr_u *)local_48;
                v26 = (v23 << 4) + (v24 * 272 + (uint64_t)v25);
                *(uint32_u *)(v26 + 16) = a2;
                *(ptr_u *)(v26 + 24) = v21;
            }
            v27 = (struct s_14062f3b0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
            if (v27 != NULL) {
                v28 = (uint64_t)local_50 | 0x500000000;
                if ((uint8_t)sub_14062f3b0(v27, v28) == 0) {
                    sub_1418877e0(v27, v28, ((struct s_1418877e0_2 *)(&g_147f0a420)));
                }
            }
            v12 = ((struct s_14192aa60_33 *)(((char *)(v25)) + v24 * 272 + (v23 << 4) + 16));
            goto L_b20;
        }
        v15 = v18 ? v15 : v17;
    }
    __trap("bp");
L_b20:
    v29 = (struct s_14192aa60_34 *)v12->f0x8_64;
    if (v29 != NULL) {
        if (a3 != NULL && v29->f0x1a_8 == 0) {
            sub_14004d070(((struct s_14004d070_0 *)(v29)), a3);
            sub_14004d030(a3, v29);
            v29 = (struct s_14192aa60_34 *)v12->f0x8_64;
        }
    }
    return (uint64_t)v29;
}

struct class_1463cb4d0 *class_1463cb4d0::ctor(void *a2, void *a3)
{
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor(a2, ((uint64_t)(a3)), 0);
    this->vt = ((struct class_1463cb4d0_vtbl *)((void *)&g_1463cb4d0));
    this->f0x20_64 = 8;
    return this;
}
