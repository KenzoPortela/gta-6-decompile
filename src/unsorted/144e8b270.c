#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e8b270.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140067900.h"
#include "unsorted/140264850.h"
#include "unsorted/1404659b0.h"
#include "unsorted/140465a70.h"
#include "unsorted/1409d9030.h"
#include "unsorted/141079dd0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144e8b4b0.h"
#include "unsorted/1450f7570.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/1450f7620.h"

void sub_144e8b270(struct s_144e8b270_0 *a1, uint32_t a2, struct s_144e8b270_2 *a3)
{
    struct s_144e8b270_32 *v1;
    struct s_140465a70_0 *v2;
    struct s_144e8b270_33 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint8_t local_c8[152];

    v1 = (struct s_144e8b270_32 *)a3->f0x0_64;
    v2 = (struct s_140465a70_0 *)v1->f0x8_64;
    sub_1450f7620(local_c8, v1, a3->f0x10_64, a3->f0x8_32);
    sub_140465a70(v2);
    sub_1450f75c0(a3->f0x0_64);
    *(uint64_u *)a3->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_c8[16]);
    *(uint64_u *)&local_c8[144] = 0;
    *(uint128_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[136] = 0;
    *(uint32_u *)&local_c8[139] = 0;
    sub_140465c20((void *)a1 + 176, local_d0, v2, &local_c8[16]);
    v3 = *(ptr_u *)&local_c8[16];
    v4 = v3->f0x20_16;
    if (v4 != 0) {
        v5 = (void *)v3->f0x18_64;
        v6 = 0;
        do {
            sub_144e8b370(*(uint64_u *)(v5 + v6));
            v6 = v6 + 8;
        } while ((uint32_t)v4 << 3 != v6);
    }
    sub_144d9edb0(a1->f0x8_32, &local_d4, a2);
    sub_140465ad0(local_d4, local_c8);
    return;
}

void sub_144e8b370(void *a1)
{
    uint64_t v1, v2, v4, v5, v7, v9, v10, v13;
    uint32_t v3, v6, v11;
    bool v8, v15;
    uint16_t v12, v14;

    if ((uint8_t)sub_144e8b4b0(a1) == 0) {
        return;
    }
    v1 = sub_140264850(VCALL(a1, 1)(a1));
    v2 = VCALL(a1, 1)(a1);
    sub_14107a070(a1, VCALL(a1, 1)(a1), 0, v1, v2);
    v3 = *(uint32_u *)&g_1477acd0c;
    v4 = *(uint64_u *)&g_1477acd00;
    v5 = *(uint64_u *)&g_1477accf8;
    if ((~v5 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v6 = (uint16_t)(v5 >> 32) * v3;
        v7 = *(uint64_u *)&g_1477accf8;
        v8 = v5 == v7;
        *(uint64_u *)&g_1477accf8 = v8 ? (uint32_t)(v5 + 1) | ((v5 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v4 + v6) << 32) : v7;
        v9 = v8 ? v5 : v7;
        if (v5 == v7) break;
        if ((~v9 & 0xffff00000000) == 0) {
            __trap("bp");
        }
        v5 = v9;
    }
    v10 = *(uint64_u *)&g_1477acd00;
    v11 = *(uint32_u *)&g_1477acd0c;
    v12 = ((uint32_t)v4 + v6 - (uint32_t)v10) / v11;
    if (v12 == 0xffff) {
        __trap("bp");
    }
    if (v10 != 0) {
        *(uint64_u *)(v10 + v11 * v12) = v1;
    }
    v13 = *(uint16_u *)&g_1477acd10;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_1477acd18 + ((uint64_t)v12 << 1)) = v13;
        v14 = *(uint16_u *)&g_1477acd10;
        v15 = (uint16_t)v13 == v14;
        *(uint16_u *)&g_1477acd10 = v15 ? v12 : v14;
        if (v15) {
            return;
        }
        v13 = v15 ? v13 : (v13 & 0xffffffffffff0000) | v14;
    }
}
