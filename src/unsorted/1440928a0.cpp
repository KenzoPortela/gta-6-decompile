#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440928a0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057650.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6b50.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1404610e0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/144090b10.h"
#include "unsorted/144092750.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144fc2180.h"

struct s_1402a6b50_0 *class_1465a3a80::vf1()
{
    struct class_1465a3a80 *self = this;
    uint64_t v1, v3, v4, v7, v8, v11, v12, v15, v16, v17, v19, v20, v21;
    struct s_1440928a0_16 *v2;
    int32_t v5, v9;
    void *v6, *v10, *v13, *v14;
    uint32_t v18;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_1440928a0_16 *)sub_144d9c140(16, 32);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        if (v4 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_1440928a0_16 *)(v4 + *(uint64_u *)&g_149e4ff18);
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
    sub_144092ab0(v2);
    v15 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb),   &v16);
    sub_1404610e0(v2, (uint32_t)v16);
    v2->f0x14_32 = 0;
    v17 = self->f0x20_64;
    v18 = self->f0x1c_32;
    if (v18 == 0) {
        return v2;
    }
    sub_14408bc40(((struct s_140194bd0_0 *)(((char *)((void *)v2)) + 16)), v18);
    v19 = v2->f0x18_64;
    v20 = 0;
    do {
        v21 = (v19 == 1 ? 0 : v19 + (uint64_t)v2 + 24) + v20;
        if (v21 != 0) {
            *(uint64_u *)v21 = *(uint64_u *)((v17 != 1 ? v17 + (uint64_t)self + 32 : 0) + v20);
        }
        v20 = v20 + 8;
    } while ((uint64_t)v18 << 3 != v20);
    v2->f0x14_32 = v18;
    return v2;
}

struct class_14659e650 *class_1465a3a80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cabf98));
}

void sub_144092ab0(struct s_144090b10_0 *a1)
{
    sub_144090b10(a1, 0, 35); return;
}
