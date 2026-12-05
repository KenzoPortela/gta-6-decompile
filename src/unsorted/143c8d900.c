#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8d900.h"
#include "unsorted/140001000.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/14146f0e0.h"
#include "unsorted/1414a6cf0.h"
#include "unsorted/14315a810.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fbd980.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/14525ad80.h"
#include "unsorted/145478af0.h"

uint64_t sub_143c8d900(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a3;
    if (a3 < a1) {
        v2 = a2 + v1 * 36;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        *(uint32_u *)(v2 + 4) = *(uint32_u *)&g_1492dd1dc + *(uint32_u *)&g_14abbef40;
        v1 = v1 * 9;
    }
    return v1;
}

int32_t sub_143c8d920(struct s_143c8d920_0 *a1, struct s_1414a6cf0_3 *a2)
{
    uint32_t v1, v3;
    struct s_143c8d920_32 *v2;

    v1 = *(uint32_u *)&g_14abbef40;
    sub_145478af0((void *)a1 + 16, 61, v1);
    sub_1414a6cf0((void *)a1 + 1232, 31, v1, a2, 0xffffffff);
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0xacc_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    return v3;
}

void sub_143c8d9a0(void *a1, struct s_1414a6cf0_3 *a2)
{
    void *v1;

    v1 = a1 + 1232;
    if (sub_14525b1e0(v1, 71) != (uint64_t)a2) {
        sub_1414a6cf0(v1, 71, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
    }
    return;
}

void sub_143c8d9f0(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1 + 16;
    v3 = sub_1450e52e0(v2, 60);
    sub_145478af0(v2, 60, v1);
    if ((uint32_t)sub_144dc06d0((uint32_t)v3, v1) <= 5000) {
        v4 = sub_1450e52e0(v2, 34);
        if ((uint32_t)sub_144dc06d0((uint32_t)v4, v1) > 4999) {
            sub_145478af0(v2, 34, v1); return;
        }
    }
    return;
}

void sub_143c8da70(struct s_143c8da70_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_143c8da70_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_1492defb0;
    v2 = (uint32_t)((a4 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0xadc_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    local_48 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_48, &local_28);
    *(uint128_t *)((void *)a1 + 2800) = local_28;
    sub_144fbe900(a3, &local_38);
    v3 = local_38;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 2784) = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3);
    sub_145478af0((void *)a1 + 16, 244, *(uint32_u *)&g_14abbef40); return;
}

uint64_t sub_143c8db50(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a3;
    if (a3 < a1) {
        v2 = a2 + v1 * 36;
        v3 = v2 + 8;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        *(uint32_u *)(v2 + 12) = *(uint32_u *)&g_1492dd1d8 + *(uint32_u *)&g_14abbef40;
        v1 = v1 * 9;
    }
    return v1;
}
