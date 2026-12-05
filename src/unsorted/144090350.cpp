#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144090350.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057650.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140194af0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6b20.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404610e0.h"
#include "unsorted/140765990.h"
#include "unsorted/144089bd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144fc2180.h"

void sub_144090350(void)
{
    struct class_1465a3190 *v1;

    v1 = (struct class_1465a3190 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
        v1->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3190));
        v1->f0x20_64 = 1;
        v1->f0x18_64 = 0;
    }
    return;
}

void sub_1440903b0(uint64_t a1, struct class_1465a3190 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0);
        a2->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3190));
        a2->f0x20_64 = 1;
        a2->f0x18_64 = 0;
    }
    return;
}

struct class_1465a3190 *class_1465a3190::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct s_140150ab0_32 *class_1465a3190::vf1()
{
    struct class_1465a3190 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15, v16, v17, v18, v21, v22, v26;
    struct s_144090430_16 *v2;
    int32_t v5, v9, v23;
    void *v6, *v10, *v13, *v14, *v19, *v28;
    struct s_14408efb0_1 *v20;
    struct s_144090430_32 *v24, *v25;
    uint32_t v27;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_144090430_16 *)sub_144d9c140(16, 32);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        if (v4 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_144090430_16 *)(v4 + *(uint64_u *)&g_149e4ff18);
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
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1402a6b20(v2);
    v15 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb),   &v16);
    sub_1404610e0(v2, (uint32_t)v16);
    if (self->f0x1c_32 == 0) {
        return v2;
    }
    v17 = 0;
    do {
        v18 = self->f0x20_64;
        v19 = *(ptr_u *)((v18 != 1 ? v18 + (uint64_t)&self->f0x20_64 : 0) + (v17 << 3));
        if (v19 == NULL) goto continue_b27;
        v20 = (struct s_14408efb0_1 *)VCALL(v19, 1)(v19);
        v21 = v2->f0x18_64;
        sub_14408efb0(((struct s_1400525e0_35 *)(v21 != 1 ? v21 + (uint64_t)&v2->f0x18_64 : 0)), v20);
        v22 = *(uint64_u *)&g_149e4ff18;
        if (((v22 <= (uint64_t)v20) & (v22 != 0) & (v22 + 0x1000000 > (uint64_t)v20)) == 0) {
            sub_144d9c130(((uint64_t)(v20)));
        } else {
            v23 = *(uint32_u *)&g_149e4ff10;
            if (v23 == 0) goto continue_b27;
            v24 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
            v25 = v24;
            v26 = ((uint64_t)(uint32_t)v23 << 3) + ((uint64_t)(uint32_t)v23 << 4);
            for (;;) {
                if (v25->f0x0_64 == (uint64_t)v20) {
                    v25->f0x10_8 = 0;
                    break;
                }
                if (v26 == 24) break;
                v25 = ((struct s_140108a20_32 *)(((char *)((void *)v25)) + 24));
                v26 = v26 - 24;
            }
            if (v23 < 1) goto continue_b27;
            v27 = v23 - 1;
            v28 = ((char *)((void *)v24)) + (uint64_t)v27 * 24;
            if (*(uint64_u *)v28 == (uint64_t)v20) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v28)) + 8);
                *(uint32_u *)&g_149e4ff10 = v27;
            }
        }
    continue_b27:
        v17 = v17 + 1;
    } while (v17 < self->f0x1c_32);
    return v2;
}

struct class_14659e650 *class_1465a3190__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cac330));
}

void class_1465a3190::dtor()
{
    struct class_1465a3190 *self = this;
    uint32_t v1, v3;
    uint64_t v2, v4, v6, v8;
    void *v5, *v7, *v9;

    self->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3190));
    v1 = self->f0x1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = self->f0x20_64;
            v5 = *(ptr_u *)((v4 != 1 ? v4 + (uint64_t)&self->f0x20_64 : 0) + (v2 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v3 = self->f0x1c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    self->f0x1c_32 = 0;
    v6 = self->f0x20_64;
    v7 = ((char *)((void *)self)) + 32 + v6;
    if (((v7 == NULL) | (v6 == 1)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->f0x18_32 = 0;
    v8 = self->f0x20_64;
    v9 = ((char *)((void *)self)) + 32 + v8;
    if (((v9 == NULL) | (v8 == 1)) == 0) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3800));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 8))); return;
}
