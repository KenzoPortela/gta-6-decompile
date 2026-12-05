#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194e550.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140084350.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1404d7ea0.h"
#include "unsorted/140f09090.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/1457e1fa0.h"

int8_t sub_14194e550(struct s_14194e550_0 *a1)
{
    uint8_t v1, v5, v10, v12, v19;
    uint64_t v2, v8, v16, v18;
    uint16_t v3, v11;
    uint32_t v4, v6, v13, v14, v17, v21;
    void *v7, *v9, *v15;
    struct s_14194e550_32 *v20;
    uint8_t local_48[16];

    v1 = a1->f0x20_8;
    v2 = sub_1404d7ea0();
    v3 = a1->f0x18_16;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (uint32_t)v2 + a1->f0x28_32;
        v7 = (void *)a1->f0x10_64;
        v8 = 0;
        v5 = 0;
        for (;;) {
            v9 = v7 + v8;
            if (v6 < *(uint16_u *)v9) {
                v10 = 0;
            } else {
                v11 = *(uint16_u *)(v9 + 2);
                v10 = v6 <= v11;
            }
            v12 = v5 | v10;
            v5 = v12;
            v8 = v8 + 4;
            if ((uint32_t)v3 << 2 == v8) break;
        }
        v4 = ((uint32_t)v12 & 1) << 1;
    }
    v13 = a1->f0x2c_32 & 3;
    if (v4 == v13) {
        v14 = v4;
        return v4 != v14;
    }
    v15 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_144f8c5c0(local_48);
    v16 = sub_140f090b0(v15, local_48);
    if (((uint8_t)v16 & (v1 ^ 1)) != 0) {
        return 1;
    }
    if ((v5 & 1) != 0) {
        if (v1 == 0) {
            if (v13 == 1) {
                if ((a1->f0x2c_8 & 4) != 0) {
                    v17 = a1->f0x2c_32;
                    a1->f0x2c_32 = v17 & 0xfffffffb;
                    v14 = v17 & 3;
                    return v4 != v14;
                }
                sub_14194e6f0(a1, 2);
                v17 = a1->f0x2c_32;
                a1->f0x2c_32 = v17 & 0xfffffffb;
                v14 = v17 & 3;
                return v4 != v14;
            }
            v18 = 1;
        } else {
            v18 = 2;
        }
        sub_14194e6f0(a1, v18);
        sub_1457e1fa0(a1->f0x8_64, __noarg, __noarg, __noarg);
    } else {
        if (v1 == 0) {
            v19 = *(uint8_t *)(v15 + 48);
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
            v21 = (uint32_t)(((uint64_t)v15 - v20->f0x0_64) / v20->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v19 << 4)) + ((uint64_t)(v21 >> 5) << 2)) >> (v21 & 0x1f)) & 1) {
                v17 = a1->f0x2c_32;
                a1->f0x2c_32 = v17 & 0xfffffffb;
                v14 = v17 & 3;
                return v4 != v14;
            }
        }
        sub_14194e6f0(a1, 0);
        sub_14194e6d0(a1->f0x8_64, __noarg, __noarg, __noarg);
    }
    v17 = a1->f0x2c_32;
    a1->f0x2c_32 = v17 & 0xfffffffb;
    v14 = v17 & 3;
    return v4 != v14;
}

void sub_14194e6d0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    VCALL(v1, 60)(v1, 21, 0, 1); return;
}

void sub_14194e6f0(struct s_14194e6f0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x2c_32;
    if ((v1 & 3) == a2) {
        return;
    }
    a1->f0x2c_32 = (v1 & 0xfffffffc) | (a2 & 3);
    sub_1400b9180(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 164), 512, a2 == 1); return;
}
