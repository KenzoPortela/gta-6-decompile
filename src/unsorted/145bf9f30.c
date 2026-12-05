#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf9f30.h"
#include "unsorted/140033cc0.h"
#include "unsorted/140b69280.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/1411bdf50.h"
#include "unsorted/1414209d0.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/144ec64f0.h"
#include "unsorted/145647140.h"
#include "unsorted/14582f930.h"
#include "unsorted/14582fa80.h"

void sub_145bf9f30(struct class_146202ec0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v7;
    uint64_t v2, v4, v8, v10, v13, v15, v18;
    uint8_t v5, v6;
    float v9, v11, v12;
    void *v14;
    v256_t v16, v17;
    struct class_146202ec0 *v19;
    uint8_t local_1e8[352];
    uint8_t local_84[12];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    *(ptr_u *)&local_1e8[336] = a1;
    sub_144ec64f0(local_1e8);
    sub_141add060(local_1e8, 6);
    sub_141420f10(local_1e8, 32, 1);
    v1 = *(uint32_u *)&local_1e8[312];
    if (((uint8_t)v1 & 1) == 0) {
        v2 = (v1 << 3) & 0x1fe0;
    } else {
        v2 = sub_140f83f70(local_1e8, 32);
    }
    v3 = *(uint32_u *)local_1e8;
    __chkstk();
    v4 = (uint64_t)local_1e8 - (((uint64_t)((uint32_t)v2 + v3) + 15) & 0xfffffffffffffff0);
    if (v3 != 0) {
        sub_140b69280(local_1e8, v4);
    }
    v5 = *(uint8_t *)&local_1e8[208];
    v6 = *(uint8_t *)&local_1e8[260];
    v7 = (rbx & 0xffffffffffffff00) | v6;
    *(uint64_u *)&local_1e8[344] = v4;
    *(uint64_u *)&local_1e8[320] = (uint64_t)v5 * 3;
    *(uint64_u *)&local_1e8[328] = (uint64_t)v5 << 2;
    v8 = 0;
    v9 = 0.0f;
    v10 = v4 + v3;
    do {
        v11 = (float)(int32_t)v8;
        *(uint32_u *)local_84 = 0xbf800000;
        *(float_u *)&local_84[4] = v9;
        *(float_u *)&local_84[8] = v11;
        if (v6 == 0) {
            v9 = v9 + 0.125f;
        } else {
            sub_1411bdf50(local_84, v10, v7, 0);
            *(uint32_u *)local_84 = 0x3f800000;
            *(float_u *)&local_84[4] = v9;
            *(float_u *)&local_84[8] = v11;
            sub_1411bdf50(local_84, v10 + v5, v7, 0);
            v12 = v9 + 0.125f;
            *(uint32_u *)local_84 = 0x3f800000;
            *(float_u *)&local_84[4] = v12;
            *(float_u *)&local_84[8] = v11;
            sub_1411bdf50(local_84, v10 + ((uint32_t)v5 << 1), v7, 0);
            v13 = *(uint64_u *)&local_1e8[320];
            *(uint32_u *)local_84 = 0xbf800000;
            *(float_u *)&local_84[4] = v12;
            *(float_u *)&local_84[8] = v11;
            sub_1411bdf50(local_84, v10 + v13, v7, 0);
            v9 = v12;
        }
        v8 = v8 + 1;
        v10 = v10 + *(uint64_u *)&local_1e8[328];
    } while (v8 != 8);
    v14 = (void *)sub_14582fa80(32, local_1e8, *(uint64_u *)&local_1e8[344]);
    __chkstk();
    v15 = v4 - 96;
    v16 = *(v256_t *)&g_14615fb80;
    v17 = *(v256_t *)&g_14615fba0;
    *(v256_u *)v15 = *(v256_t *)&g_14615fb60;
    *(v256_u *)(v4 - 64) = v16;
    *(v256_u *)(v4 - 32) = v17;
    v18 = sub_14582f930(48, v15);
    v19 = *(ptr_u *)&local_1e8[336];
    sub_145bfa210(v19, v14);
    v19->f0x10_64 = v18;
    return;
}

void sub_145bfa210(struct class_146202ec0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != a2) {
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x8_64 = (uint64_t)a2;
    }
    return;
}
