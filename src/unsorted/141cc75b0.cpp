#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc75b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140040120.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/14056e730.h"
#include "unsorted/1405e53a0.h"
#include "unsorted/1405e56a0.h"
#include "unsorted/141551c20.h"
#include "unsorted/14159c9b0.h"
#include "unsorted/141b58600.h"
#include "unsorted/143b7ac40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f136d0.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/145338810.h"
#include "unsorted/1455db8cc.h"

int8_t sub_141cc75b0(struct s_141cc75b0_0 *a1, struct s_141cc75b0_1 *a2)
{
    uint16_t v1, v4;
    uint32_t v2, v3;
    void *v5, *v6, *v13;
    uint64_t v7, v8, v9, v10, v11;
    uint128_t v12;
    struct s_145338810_0 *v14;
    uint32_t local_74;
    uint8_t local_70[8];
    uint128_t local_68;

    v1 = a2->f0x8_16;
    v2 = a1->f0x217c_32 * a1->f0x2180_32;
    *(uint64_u *)local_70 = v1;
    v3 = v2 << 2;
    local_74 = v3;
    if (v3 != v1) {
        return local_74 == *(uint32_u *)local_70;
    }
    v4 = a1->f0x2172_16;
    v5 = (void *)a1->f0x2168_64;
    if (v4 != 0) {
        v6 = v5;
        v7 = (uint64_t)v4 * 240;
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 240;
            v7 = v7 - 240;
        } while (v7 != 0);
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x2168_64 = 0;
    a1->f0x2170_32 = 0;
    if (v1 != 0) {
        v8 = *(uint64_u *)local_70;
        sub_141cc7700(((char *)((void *)a1)) + 8552, (uint32_t)v8, 0);
        a1->f0x2170_16 = v1;
        v9 = 16;
        v10 = 0;
        do {
            v11 = a2->f0x0_64 + v9;
            v12 = *(uint128_t *)(v11 - 16);
            v13 = (void *)(a1->f0x2168_64 + v10);
            v14 = (struct s_145338810_0 *)VCALL(v13, 4)(v13);
            local_68 = v12;
            sub_145338810(v14, &local_68);
            *(uint128_t *)(((char *)(v13)) + 112) = *(uint128_t *)v11;
            v10 = v10 + 240;
            v9 = v9 + 48;
        } while (v8 * 240 != v10);
    }
    return local_74 == *(uint32_u *)local_70;
}

void sub_141cc7700(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm7;
    uint64_t v1, v2, v3, v6, v7, v8, v10, v14, v15, v16;
    struct class_14652e5e0 *v4;
    struct s_145072400_1 *v5;
    struct class_14652e5e0 *v9;
    struct s_141cc7700_35 *v11;
    uint16_t v12;
    void *v13;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[64];

    v1 = *(uint64_u *)a1;
    v2 = a2;
    local_b0 = (uint64_t)a1;
    local_b8 = v1;
    if (a2 == 0) {
        local_c0 = 0;
    } else {
        local_c0 = sub_144d9c140(16, v2 * 240);
    }
    v3 = a3;
    if (a3 != 0) {
        v4 = (struct class_14652e5e0 *)local_c0;
        v5 = (struct s_145072400_1 *)(local_b8 + 144);
        v6 = v3 * 240;
        for (;;) {
            if (v4 != NULL) {
                ((struct class_14652e540 *)((struct class_14652e540 *)v4))->ctor(((struct s_1403c72a0_45 *)(((char *)((void *)v5)) - 144)));
                v4->vt = ((struct class_14652e5e0_vtbl *)((void *)&g_14652e5e0));
                *(v256_u *)(((char *)((void *)v4)) + 96) = *(v256_u *)(((char *)((void *)v5)) - 48);
                v4->f0x80_16 = *(uint16_u *)(((char *)((void *)v5)) - 16);
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v4)) + 144)), v5);
                *(uint128_t *)(((char *)((void *)v4)) + 208) = *(uint128_t *)(((char *)((void *)v5)) + 64);
                *(uint128_u *)(((char *)((void *)v4)) + 221) = *(uint128_u *)(((char *)((void *)v5)) + 77);
            }
            if (v6 == 240) break;
            v4 = ((struct class_14652e5e0 *)(((char *)((void *)v4)) + 240));
            v5 = ((struct s_1404e9720_34 *)(((char *)((void *)v5)) + 240));
            v6 = v6 - 240;
        }
    }
    if (a3 != a2) {
        v7 = v3 * 240;
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v9 = (struct class_14652e5e0 *)(local_c0 + v7);
        v10 = v2 * 240 - v7;
        do {
            if (v9 == NULL) goto continue_b10;
            sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v9))->ctor();
            v9->vt = ((struct class_14652e5e0_vtbl *)((void *)&g_14652e540));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                v9->f0x10_32 = 0;
            }
            v9->f0x14_8 = 0;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v9)) + 32)), ((struct s_1404e9720_34 *)(local_a8)));
            v9->vt = ((struct class_14652e5e0_vtbl *)((void *)&g_14652e5e0));
            v9->f0x60_8 = 0;
            *(uint128_t *)(((char *)((void *)v9)) + 112) = 0;
            v9->f0x80_16 = 0xffff;
            sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v9)) + 144)));
            v9->f0xd0_32 = 0x3d6addac;
            *(uint128_u *)(((char *)((void *)v9)) + 212) = v_eq32x4(xmm7, xmm7);
            v9->f0xe4_8 = 0;
            v9->f0xe8_32 = 0;
            v9->f0xec_8 = 0;
        continue_b10:
            v9 = ((struct class_14652e5e0 *)(((char *)((void *)v9)) + 240));
            v10 = v10 - 240;
        } while (v10 != 0);
    }
    v11 = (struct s_141cc7700_35 *)local_b0;
    v12 = v11->f0xa_16;
    if (v12 != 0) {
        v13 = (void *)local_b8;
        v14 = (uint64_t)v12 * 240;
        for (;;) {
            VCALL(v13, 0)(v13, 0);
            if (v14 == 240) break;
            v13 = ((char *)(v13)) + 240;
            v14 = v14 - 240;
        }
    }
    v15 = local_b8;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = local_c0;
    v11->f0xa_16 = a2;
    v11->f0x0_64 = v16;
    return;
}
