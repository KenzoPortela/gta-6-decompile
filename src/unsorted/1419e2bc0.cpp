#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e2bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1406817a0.h"
#include "unsorted/1417b94b0.h"
#include "unsorted/1419e2f00.h"
#include "unsorted/1419e2fd0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/1457c2d50.h"

struct class_146404350 *class_146404350::vf4()
{
    struct s_1419e2bc0_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v11;
    bool v5;
    void *v7, *v16, *v18;
    struct class_146404350 *v8;
    uint32_t v10, v13, v14, v15, v17;
    struct s_1419e2bc0_33 *v12;
    uint32_t local_14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_146404350 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x608_64;
            v10 = this->f0x418_32;
            if (v10 == 0x1ffff) {
                v11 = 0;
            } else {
                v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v13 = v10 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    v11 = 0;
                } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    v11 = 0;
                } else {
                    v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
                }
            }
            ((struct class_146404350 *)(v8))->ctor(((void *)(v11)), v9);
            sub_1419e2f00(v8, ((struct s_14006bd80_33 *)(((char *)((void *)this)) + 1172)));
            *(uint32_u *)(((char *)((void *)v8)) + 1236) = this->f0x4d4_32;
            *(uint64_u *)(((char *)((void *)v8)) + 1344) = this->f0x540_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1352) = this->f0x548_32;
            *(uint128_u *)(((char *)((void *)v8)) + 1356) = *(uint128_u *)(((char *)((void *)this)) + 1356);
            *(uint32_u *)(((char *)((void *)v8)) + 1460) = this->f0x5b4_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1492) = this->f0x5d4_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1428) = this->f0x594_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1340) = this->f0x53c_32;
            *(uint128_t *)(((char *)((void *)v8)) + 1120) = *(uint128_t *)(((char *)((void *)this)) + 1120);
            *(uint64_u *)(((char *)((void *)v8)) + 1136) = this->f0x470_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1144) = this->f0x478_32;
            *(uint128_u *)(((char *)((void *)v8)) + 1148) = *(uint128_u *)(((char *)((void *)this)) + 1148);
            *(uint64_u *)(((char *)((void *)v8)) + 1164) = this->f0x48c_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1372) = this->f0x55c_32;
            *(uint8_t *)(((char *)((void *)v8)) + 1570) = this->f0x622_8;
            sub_1419e2e40(v8, this->f0x208_32);
            *(uint32_u *)(((char *)((void *)v8)) + 1096) = this->f0x448_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1724) = this->f0x6bc_32;
            v15 = this->f0x4e8_32;
            v16 = ((char *)((void *)v8)) + 1256;
            if (*(uint32_u *)v16 != v15) {
                *(uint32_u *)v16 = v15;
            }
            v17 = this->f0x500_32;
            v18 = ((char *)((void *)v8)) + 1280;
            if (*(uint32_u *)v18 != v17) {
                *(uint32_u *)v18 = v17;
            }
            *(uint32_u *)(((char *)((void *)v8)) + 1748) = this->f0x6d4_32;
            local_14 = this->f0x1f0_32;
            sub_1419e2e70(v8, &local_14);
            *(uint32_u *)(((char *)((void *)v8)) + 1760) = this->f0x6e0_32;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_1419e2e40(struct s_1419e2e40_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if ((uint8_t)sub_1417bad20(a2) == 0) {
            return;
        }
    }
    if (a1->f0x208_32 == a2) {
        return;
    }
    a1->f0x208_32 = a2;
    return;
}

void sub_1419e2e70(struct s_1419e2e70_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;
    uint128_t local_38;
    uint8_t local_28[16];

    a1->f0x6e4_32 = 0;
    v1 = *(uint32_u *)a2;
    if (v1 != 0) {
        if ((uint8_t)sub_1417ba380(v1) == 0) {
            return;
        }
    }
    v2 = a1->f0x1f0_32;
    if (((v1 == v2) | (v2 == 0)) == 0) {
        local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_38, local_28);
        sub_1451b9ca0(((char *)((void *)a1)) + 384, local_28);
        sub_1457c2d50(a1);
        v3 = a1->f0x1f0_32;
        v4 = *(uint32_u *)a2;
    } else {
        v3 = v2;
        v4 = v1;
    }
    if (v3 == v4) {
        return;
    }
    a1->f0x1f0_32 = v4;
    return;
}
