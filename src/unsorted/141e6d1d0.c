#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e6d1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140064010.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/14016a100.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140651480.h"
#include "unsorted/1407e3090.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140997150.h"
#include "unsorted/140ac0700.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141b51600.h"
#include "unsorted/142d75890.h"
#include "unsorted/1433a8200.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144fb28c0.h"
#include "unsorted/145044160.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1453df200.h"

void sub_141e6d1d0(uint32_t a1, struct s_141e6d1d0_1 *a2)
{
    uint32_t v1, v3, v4, v14, v18, v19, v27, v28;
    struct s_141e6d1d0_32 *v2;
    void *v5, *v6, *v7, *v22, *v23;
    struct s_141e6d1d0_33 *v8;
    uint64_t v9, v15, v16, v17, v21;
    uint8_t v10, v12, v24;
    struct s_142d92c70_0 *v11;
    struct s_141e6d1d0_34 *v13;
    struct s_141e6d1d0_38 *v20;
    struct s_1407e3090_0 *v25;
    struct s_141e6d1d0_37 *v26;
    uint8_t local_d0[8];
    uint8_t local_c8[12];
    uint8_t local_b8[60];
    uint8_t local_78[18];
    uint8_t local_58[32];

    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    if ((uint8_t)sub_145044930(*(uint8_t *)(v6 + 48), *(uint32_u *)v7) != 0) {
        return;
    }
    v8 = (struct s_141e6d1d0_33 *)sub_140997150(a1, v6, a2->f0x68_32);
    if ((uint8_t)sub_1433a96b0(v6, v8) == 0) {
        return;
    }
    if (v8->f0x44_32 != 0) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = (struct s_142d92c70_0 *)sub_1450f21c0(*(uint32_u *)v7);
            v12 = v10 | (uint8_t)sub_142d92c70(v11, *(uint32_u *)(v8->f0x48_64 + (v9 << 2)));
            v9 = v9 + 1;
            v10 = v12;
        } while (v9 < v8->f0x44_32);
        if ((v12 & 1) != 0) {
            v13 = *(ptr_u *)&g_14abb6918;
            v14 = (uint32_t)(((uint64_t)v6 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_58 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            *(ptr_u *)local_b8 = local_58;
            *(ptr_u *)&local_b8[8] = (void *)sub_1433aaf40;
            *(ptr_u *)&local_b8[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_b8);
        }
    }
    *(uint32_u *)&local_b8[56] = 0;
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0xffffff;
    *(uint64_u *)local_b8 = a2->f0x0_64;
    *(uint32_u *)&local_b8[8] = v8->f0x6c_32;
    *(uint128_t *)&local_b8[32] = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)&local_b8[16] = *(uint128_t *)((void *)a2 + 64);
    *(uint32_u *)&local_b8[48] = a2->f0xc_32;
    *(uint32_u *)&local_b8[52] = a1;
    sub_1433a8c30(a2, local_d0);
    if (*(uint32_u *)local_d0 == 0) {
        sub_14016a100(local_58, v6, 0x34c53e77);
        v15 = *(uint64_u *)local_58;
    } else {
        v15 = *(uint64_u *)local_d0;
    }
    v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
    if (*(uint16_u *)(v16 + 8) == (uint16_t)(v15 >> 16)) {
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            VCALL(v6, 34)(v6, local_78, v17, v15);
            *(uint128_t *)local_58 = *(uint128_u *)local_78;
            VCALL(v6, 33)(v6, local_c8, local_58);
            goto L_141e6d450;
        }
    }
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0xffffff;
L_141e6d450:
    *(uint16_u *)&local_78[16] = (uint16_t)(v15 >> 48);
    sub_141b51600(local_b8);
    v18 = *(uint32_u *)&local_b8[52];
    v19 = *(uint32_u *)v7;
    if ((uint8_t)sub_144fb28c0(v19) == 0) {
        v20 = (struct s_141e6d1d0_38 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v6, 0x20009, 0, 1, 5);
        if (v20 == NULL) {
            return;
        }
        v21 = v20->f0x70_64;
        v22 = (void *)(((uint64_t)v20 + 31) & 0xfffffffffffffff0);
        if (v21 != 0) {
            ((fn_t)v21)(v22);
        }
        if (v22 != NULL) {
            *(uint64_u *)v22 = (uint64_t)v18 | 0x800000000;
            *(ptr_u *)(v22 + 8) = v6;
        }
        v20->f0x60_64 = (uint64_t)sub_1433aadb0;
        v20->f0x68_64 = (uint64_t)sub_1408d04c0;
        v20->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v23 = (void *)(*(uint64_u *)(sub_144dd30d0(v19) + 8) & 0xfffffffffffffff0);
        v24 = *(uint8_t *)(v23 + 48);
        v25 = (struct s_1407e3090_0 *)sub_1453df200(v24);
        if (v25 != NULL) {
            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
            v27 = (uint32_t)(((uint64_t)v23 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
            *(ptr_u *)local_58 = local_c8;
            *(uint32_u *)local_c8 = v18;
            *(ptr_u *)&local_58[8] = (void *)sub_1433aadf0;
            *(uint32_u *)&local_c8[4] = (((uint32_t)v24 & 0x1f) << 17) | v27 | ((v28 << 5) & 0xffc00000);
            *(ptr_u *)&local_58[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_c8[8] = 8;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1407e3090(v25, v23, 0xc8a63dfc, local_58);
        }
    }
    return;
}
