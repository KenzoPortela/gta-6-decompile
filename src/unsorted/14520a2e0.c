#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14520a2e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140096250.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1408907d0.h"
#include "unsorted/140bb5230.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e97680.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450b8a10.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/14520a510.h"
#include "unsorted/145211c60.h"
#include "unsorted/1458a4c80.h"

uint64_t sub_14520a2e0(struct s_14520a2e0_0 *a1)
{
    uint64_t v1, v3, v9, v12, v13;
    struct s_14520a2e0_33 *v2;
    struct s_14520a2e0_36 *v4, *v7;
    uint8_t v5, v8, v10;
    struct s_14520a2e0_37 *v6;
    struct s_1458a4db0_0 *v11;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint8_t local_78[64];
    uint128_t local_38;

    v1 = sub_145073c10();
    v2 = (struct s_14520a2e0_33 *)sub_14520a510(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14520a2e0_33 *)sub_1450b8cc0(a1->f0x20_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((uint32_t)sub_144e66270(v2->f0x1c_32) == 0) {
        v3 = sub_144e66270(v2->f0x20_32);
        if ((uint32_t)v3 == 0) {
            return v3;
        }
    }
    if ((*(uint32_u *)(a1->f0x20_64 + 4) & 0xc) == 4) {
        if ((uint8_t)sub_140890a40(*(uint64_u *)(sub_145073c10() + 2320)) == 0) {
            if ((uint8_t)sub_1450c5670(*(uint64_u *)(sub_145073c10() + 2320)) == 0) goto L_b11;
        }
        local_38 = *(uint128_t *)&g_14a9f4930;
        v4 = (struct s_14520a2e0_36 *)sub_144e97680(a1->f0x64_32, a1->f0x68_64, &local_38);
        v5 = (uint8_t)(uint64_t)v4;
        goto L_b9;
    }
L_b11:
    v6 = (struct s_14520a2e0_37 *)sub_1450c39a0(0);
    if (v6 == NULL) {
        v5 = 0;
    } else if ((uint8_t)sub_145211da0(v6->f0x24cc0_32) == 0) {
        v5 = 0;
    } else {
        sub_1450c6c10(v6, local_78);
        local_88 = *(uint128_t *)&local_78[48];
        v5 = (uint8_t)sub_144e97680(a1->f0x64_32, a1->f0x68_64, &local_88);
    }
    v4 = (struct s_14520a2e0_36 *)sub_1450c39a0(1);
    if (v4 != NULL) {
        v7 = (struct s_14520a2e0_36 *)sub_145211da0(v4->f0x24cc0_32);
        if ((uint8_t)(uint64_t)v7 == 0) {
            v4 = v7;
        } else {
            sub_1450c6c10(v4, local_78);
            local_88 = *(uint128_t *)&local_78[48];
            v4 = (struct s_14520a2e0_36 *)sub_144e97680(a1->f0x64_32, a1->f0x68_64, &local_88);
            v5 = v5 | (uint8_t)(uint64_t)v4;
        }
    }
L_b9:
    v8 = (a1->f0x104_8 & 8) == 0;
    if (v8 != v5) {
        v9 = ((uint64_t)v4 & 0xffffffffffffff00) | (v8 ^ v5);
        v10 = (a1->f0x104_8 & 0xf7) | (v5 << 3);
        a1->f0x104_8 = v10;
        return (v9 & 0xffffffffffffff00) | v10;
    }
    if (v5 == 0) {
        v9 = sub_144e66270(v2->f0x20_32);
        if ((uint32_t)v9 == 0) {
            v10 = (a1->f0x104_8 & 0xf7) | (v5 << 3);
            a1->f0x104_8 = v10;
            return (v9 & 0xffffffffffffff00) | v10;
        }
        v11 = (struct s_1458a4db0_0 *)(*(uint64_u *)&g_14ab73228 + 304);
        *(uint64_u *)local_78 = 0;
        *(uint32_u *)&local_78[8] = 0;
        v12 = v2->f0x20_32;
        v13 = (uint64_t)local_78;
    } else {
        v9 = sub_144e66270(v2->f0x1c_32);
        if ((uint32_t)v9 == 0) {
            v10 = (a1->f0x104_8 & 0xf7) | (v5 << 3);
            a1->f0x104_8 = v10;
            return (v9 & 0xffffffffffffff00) | v10;
        }
        v11 = (struct s_1458a4db0_0 *)(*(uint64_u *)&g_14ab73228 + 304);
        *(uint64_u *)local_78 = 0;
        *(uint32_u *)&local_78[8] = 0;
        v12 = v2->f0x1c_32;
        v13 = (uint64_t)local_78;
    }
    sub_144dd3330(v12, local_8c);
    v9 = sub_1458a4db0(v11, local_8c, v13);
    v10 = (a1->f0x104_8 & 0xf7) | (v5 << 3);
    a1->f0x104_8 = v10;
    return (v9 & 0xffffffffffffff00) | v10;
}
