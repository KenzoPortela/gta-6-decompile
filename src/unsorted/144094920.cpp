#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144094920.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057650.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140194af0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6b50.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1402a79c0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404610e0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/144090b10.h"
#include "unsorted/1440946f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144fc2180.h"

uint64_t class_1465a3960::vf1()
{
    struct class_1465a3960 *self = this;
    struct s_144094920_32 *v1;
    uint64_t v2, v3, v6, v7, v10, v11, v15, v16, v17, v21, v22, v23, v27, v30, v33, v34, v37;
    int32_t v4, v8, v24;
    void *v5, *v9, *v12, *v13, *v18, *v20, *v29, *v32, *v35, *v36, *v38;
    uint32_t v14, v19, v28, v31;
    struct s_144094920_33 *v25, *v26;
    uint8_t local_5f[7];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v1 = (struct s_144094920_32 *)sub_144d9c140(16, 32);
    } else {
        v2 = *(uint64_u *)&g_149e4ff20;
        v3 = (v2 + 15) & 0xfffffffffffffff0;
        if (v3 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v1 = (struct s_144094920_32 *)(v3 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v4 = *(uint32_u *)&g_149e4ff10;
        v5 = *(ptr_u *)&g_149e4ff08;
        v6 = v3 - v2 + 32;
        if ((uint32_t)v4 != *(uint32_u *)&g_149e4ff14) {
            v7 = (uint32_t)v4;
        } else {
            v8 = v4 + 16;
            if (v4 == -16) {
                v9 = NULL;
                v10 = 0;
            } else {
                v9 = (void *)sub_144d9c140(8, ((int64_t)v8 << 3) + ((int64_t)v8 << 4));
                v10 = v8;
            }
            v11 = ((int64_t)v4 << 3) + ((int64_t)v4 << 4);
            memcpy(v9, v5, v11);
            do {
                v12 = ((char *)(v9)) + v11;
                if (v12 != NULL) {
                    *(uint128_u *)v12 = 0;
                    *(uint8_t *)(((char *)(v12)) + 16) = 0;
                }
                v11 = v11 + 24;
            } while ((v10 << 3) + (v10 << 4) != v11);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            *(uint32_u *)&g_149e4ff14 = v8;
            *(ptr_u *)&g_149e4ff08 = v9;
            v7 = *(uint32_u *)&g_149e4ff10;
            v5 = v9;
        }
        *(uint32_u *)&g_149e4ff10 = v7 + 1;
        v13 = ((char *)(v5)) + (uint64_t)(uint32_t)v7 * 24;
        *(ptr_u *)v13 = v1;
        *(uint64_u *)(((char *)(v13)) + 8) = v6;
        *(uint8_t *)(((char *)(v13)) + 16) = 1;
        v14 = *(uint32_u *)&local_5f[3];
        *(uint32_u *)(((char *)(v13)) + 17) = *(uint32_u *)local_5f;
        *(uint32_u *)(((char *)(v13)) + 20) = v14;
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v6;
    }
    sub_144094c60(v1);
    v15 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb),   &v16);
    sub_1404610e0(v1, (uint32_t)v16);
    v17 = v1->f0x18_64;
    v18 = (void *)(v17 != 1 ? v17 + (uint64_t)v1 + 24 : 0);
    v19 = v1->f0x14_32;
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
    v1->f0x14_32 = 0;
    v30 = self->f0x20_64;
    v31 = self->f0x1c_32;
    v32 = (void *)(v30 != 1 ? v30 + (uint64_t)self + 32 : 0);
    if (v31 == 0) {
        return (uint64_t)v1;
    }
    local_50 = (uint64_t)v1;
    sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)v1)) + 16)), v31);
    v33 = v1->f0x18_64;
    local_58 = v31;
    v34 = 0;
    v35 = v32;
    do {
        v36 = (void *)((v33 == 1 ? 0 : (uint64_t)&v1->f0x18_64 + v33) + v34);
        if (v36 != NULL) {
            *(uint64_u *)v36 = 1;
            v37 = *(uint64_u *)(((char *)(v32)) + v34);
            v38 = ((char *)(v35)) + v37;
            sub_1402a79c0(v36, ((void *)((uint8_t)sub_1402a6b60(((void *)(v37 == 1 ? v37 : (uint64_t)v38 - (uint64_t)local_48))) == 0 ? (uint64_t)&g_14678d1ba : (v37 != 1 ? (uint64_t)v38 : 0))));
        }
        v34 = v34 + 8;
        v35 = ((char *)(v35)) + 8;
    } while ((uint64_t)v31 << 3 != v34);
    v1 = (struct s_144094920_32 *)local_50;
    v1->f0x14_32 = local_58;
    return (uint64_t)v1;
}

struct class_14659e650 *class_1465a3960__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab940));
}

void sub_144094c60(struct s_144090b10_0 *a1)
{
    sub_144090b10(a1, 0, 26); return;
}
