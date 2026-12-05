#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c02e0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ff310.h"
#include "unsorted/1403db360.h"
#include "unsorted/1403db380.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1404b91d0.h"
#include "unsorted/141104b00.h"
#include "unsorted/143091e30.h"
#include "unsorted/1452be290.h"
#include "unsorted/145429a40.h"

uint64_t sub_1430c02e0(struct s_1430c02e0_0 *a1, uint32_t a2, struct s_14004d030_0 *a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v22, v23;
    void *v2, *v6, *v20, *v21, *v25;
    uint128_t v3, v7;
    struct s_1430c02e0_32 *v12;
    struct s_1430c02e0_33 *v14;
    uint64_t v15, v16, v17, v19, v24, v26, v28;
    bool v18;
    struct s_1401ff310_0 *v27;
    struct s_1430c02e0_34 *v29;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[17];

    local_58 = a2;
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
                    if (*(uint32_u *)(((char *)(v6)) + 16 + (v10 << 4)) != a2) goto continue_1430c035a;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b10;
                    v12 = ((struct s_1430c02e0_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 16));
                    goto L_b24;
                continue_1430c035a:
                    v13 = (v9 - 1) & v9;
                    v9 = v13;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b10:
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
                a4 = (uint32_t)a4;
            }
            ((struct class_1463cb510 *)((struct class_1463cb510 *)v21))->ctor(&local_58, a1, a4);
            local_54 = a2;
            sub_14004e4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
            v22 = *(uint32_u *)&local_50[12];
            v23 = v22 & 0xf;
            v24 = v22 >> 4;
            if (*(uint8_t *)&local_50[16] == 0) {
                v25 = *(ptr_u *)local_50;
            } else {
                v25 = *(ptr_u *)local_50;
                v26 = (v23 << 4) + (v24 * 272 + (uint64_t)v25);
                *(uint32_u *)(v26 + 16) = a2;
                *(ptr_u *)(v26 + 24) = v21;
            }
            v27 = (struct s_1401ff310_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
            if (v27 != NULL) {
                v28 = (uint64_t)local_58 | 0x500000000;
                if ((uint8_t)sub_1401ff310(v27, v28) == 0) {
                    sub_1404b8950(v27, v28, &g_146ab0194, 0x8000);
                }
            }
            v12 = ((struct s_1430c02e0_32 *)(((char *)(v25)) + v24 * 272 + (v23 << 4) + 16));
            goto L_b24;
        }
        v15 = v18 ? v15 : v17;
    }
    __trap("bp");
L_b24:
    v29 = (struct s_1430c02e0_34 *)v12->f0x8_64;
    if (v29 != NULL) {
        if (a3 != NULL && v29->f0x1a_8 == 0) {
            sub_1430c0570(((struct s_14004d070_0 *)(v29)), a3);
            sub_14004d030(a3, v29);
            v29 = (struct s_1430c02e0_34 *)v12->f0x8_64;
        }
    }
    return (uint64_t)v29;
}

void sub_1430c0530(uint64_t a1, struct s_1403db380_0 *a2)
{
    sub_1403db360(a2); return;
}

struct class_1463cb510 *class_1463cb510::ctor(void *a2, void *a3, uint8_t a4)
{
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor(a2, ((uint64_t)(a3)), a4);
    this->vt = ((struct class_1463cb510_vtbl *)((void *)&g_1463cb510));
    this->f0x20_64 = 8;
    return this;
}

void sub_1430c0570(struct s_1430c0570_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 40) == (uint64_t)a2) {
                return;
            }
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if (v1 < a1->f0x20_32) {
        a1->f0x24_32 = v1 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 40) = a2;
        sub_14004d0b0(((struct s_14004d0b0_0 *)(a1))); return;
    }
    return;
}

int8_t class_1463cb510__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x3cf9c7e1) | (a2 == 0x1f7d900f);
}

void *class_1463cb510__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1f7d900f;
    return a2;
}

struct class_1463cb510 *class_1463cb510::vf3(uint32_t a2)
{
    struct s_1430c05e0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463cb510::vf5(struct s_14004d4a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1400b25e0(a2, (uint64_t)this->f0x10_32 | 0x500000000); return;
}

void class_1463cb510::ctor_2()
{
    uint32_t v1;
    uint64_t v2;
    struct s_143091ed0_0 *v3;

    this->vt = ((struct class_1463cb510_vtbl *)((void *)&g_1463cb510));
    v1 = this->f0x24_32;
    if (v1 == 0) {
        this->f0x20_64 = 8;
        ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)((void *)this)) + v2 + 40)));
        if (v3 != NULL) {
            sub_143091ed0(v3);
        }
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    this->f0x20_64 = 8;
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
}
