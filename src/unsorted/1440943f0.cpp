#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440943f0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057650.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140194af0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6b50.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1404610e0.h"
#include "unsorted/143ed7dc0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/144090b10.h"
#include "unsorted/1440941c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144fc2180.h"

struct s_1402a6b50_0 *class_1465a3980::vf1()
{
    struct class_1465a3980 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15, v16, v17, v21, v22, v23, v27, v30, v32, v35;
    struct s_1440943f0_16 *v2;
    int32_t v5, v9, v24;
    void *v6, *v10, *v13, *v14, *v18, *v20, *v29, *v33, *v34;
    uint32_t v19, v28, v31;
    struct s_1440943f0_32 *v25, *v26;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_1440943f0_16 *)sub_144d9c140(16, 32);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        if (v4 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_1440943f0_16 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 - v3 + 32;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
        } else {
            v9 = v5 + 16;
            if (v5 == -16) {
                v10 = NULL;
                v11 = 0;
            } else {
                v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
                v11 = v9;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v10, v6, v12);
            do {
                v13 = ((char *)(v10)) + v12;
                if (v13 != NULL) {
                    *(uint128_u *)v13 = 0;
                    *(uint8_t *)(((char *)(v13)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while ((v11 << 3) + (v11 << 4) != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v14 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v14 = v2;
        *(uint64_u *)(((char *)(v14)) + 8) = v7;
        *(uint8_t *)(((char *)(v14)) + 16) = 1;
        *(uint32_u *)(((char *)(v14)) + 17) = v1;
        *(uint32_u *)(((char *)(v14)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    sub_1440946e0(v2);
    v15 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb),   &v16);
    sub_1404610e0(v2, (uint32_t)v16);
    v17 = v2->f0x18_64;
    v18 = (void *)(v17 != 1 ? v17 + (uint64_t)v2 + 24 : 0);
    v19 = v2->f0x14_32;
    if (v19 != 0) {
        v20 = v18;
        do {
            v21 = *(uint64_u *)v20;
            v22 = v21 + (uint64_t)v20;
            if (((v22 == 0) | (v21 == 1)) != 0) goto continue_b27;
            v23 = *(uint64_u *)&g_149e4ff18;
            if (((v23 <= v22) & (v23 != 0) & (v23 + 0x1000000 > v22)) == 0) {
                sub_144d9c130(v22);
            } else {
                v24 = *(uint32_u *)&g_149e4ff10;
                if (v24 == 0) goto continue_b27;
                v25 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v26 = v25;
                v27 = ((uint64_t)(uint32_t)v24 << 3) + ((uint64_t)(uint32_t)v24 << 4);
                for (;;) {
                    if (v26->f0x0_64 == v22) {
                        v26->f0x10_8 = 0;
                        break;
                    }
                    if (v27 == 24) break;
                    v26 = ((struct s_140108a20_32 *)(((char *)((void *)v26)) + 24));
                    v27 = v27 - 24;
                }
                if (v24 < 1) goto continue_b27;
                v28 = v24 - 1;
                v29 = ((char *)((void *)v25)) + (uint64_t)v28 * 24;
                if (*(uint64_u *)v29 == v22) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v29)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v28;
                }
            }
        continue_b27:
            sub_140194af0(v20);
            v20 = ((char *)(v20)) + 8;
        } while ((uint64_t)v20 != (uint64_t)v18 + ((uint64_t)v19 << 3));
    }
    v2->f0x14_32 = 0;
    v30 = self->f0x20_64;
    v31 = self->f0x1c_32;
    if (v31 == 0) {
        return v2;
    }
    sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)v2)) + 16)), v31);
    v32 = v2->f0x18_64;
    v33 = (void *)(v32 != 1 ? (uint64_t)&v2->f0x18_64 + v32 : 0);
    v34 = (void *)(v30 != 1 ? v30 + (uint64_t)self + 32 : 0);
    v35 = (uint64_t)v31 << 3;
    do {
        if (v33 != NULL) {
            sub_143ed93d0(v33, v34);
        }
        v33 = ((char *)(v33)) + 8;
        v34 = ((char *)(v34)) + 8;
        v35 = v35 - 8;
    } while (v35 != 0);
    v2->f0x14_32 = v31;
    return v2;
}

struct class_14659e650 *class_1465a3980__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146caba00));
}

void sub_1440946e0(struct s_144090b10_0 *a1)
{
    sub_144090b10(a1, 0, 27); return;
}
