#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433ced10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1401648f0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140321750.h"
#include "unsorted/14050c660.h"
#include "unsorted/140a725b0.h"
#include "unsorted/144e29d60.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f1fce0.h"
#include "unsorted/144f917a0.h"

void sub_1433ced10(struct class_1463fba30 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v11, v12, v13;
    struct s_1433ced10_32 *v2;
    void *v4, *v7, *v10, *v14, *v24, *v25;
    struct s_1433ced10_33 *v15;
    struct s_1433ced10_34 *v16;
    uint64_t v17, v19, v20, v21, v23;
    struct s_1433ced10_35 *v18;
    bool v22;
    uint128_t local_38;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = a1->f0x298_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((((v6 ^ v1) > 0x1ffff) | ((~v6 & v5) != 0)) != 0) {
        sub_144ecf9b0(); return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        sub_144ecf9b0(); return;
    }
    v8 = v2->f0x8_32;
    v9 = a1->f0x228_32;
    v10 = ((char *)(v7)) + v3 * v8;
    if (v9 != 0x1ffff) {
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v11 << 2));
        v13 = v12 ^ v9;
        if (((v13 > 0x1ffff) | ((~v12 & v5) != 0)) == 0) {
            v14 = ((char *)(v7)) + v8 * v11;
            v15 = (struct s_1433ced10_33 *)sub_144f92180(((uint64_t)v13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v14)) + 28), *(uint64_u *)(((char *)(v14)) + 32));
            if (v15 != NULL) {
                v16 = (struct s_1433ced10_34 *)sub_144e29d60(v15->f0x9c_32);
                if (v16 != NULL) {
                    v16->f0x84_8 = 1;
                }
            }
        }
    }
    v17 = sub_144f1fce0(*(uint16_u *)(((char *)(v10)) + 76), 0);
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = v18->f0x20_64;
        v22 = v19 == v21;
        v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
        if (v19 == v21) {
            v18->f0x10_32 = v18->f0x10_32 + 1;
            v23 = v18->f0x28_64 + v20;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
            v24 = (void *)v18->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v25);
            }
            local_38 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v25))->ctor((uint32_t)v17, 0x200000, ((struct s_140090fb0_0 *)(v10)), ((uint64_t)(&local_38)), 0, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v25)), 0);
            sub_144ecf9b0(); return;
        }
        v19 = v22 ? v19 : v21;
    }
    __trap("bp");
}
