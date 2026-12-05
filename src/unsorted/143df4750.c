#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df4750.h"
#include "unsorted/140095400.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1403a8ee0.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/140d95330.h"
#include "unsorted/14121e850.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/1417b1d20.h"
#include "unsorted/141c12e50.h"
#include "unsorted/141d62d80.h"
#include "unsorted/143dddad0.h"
#include "unsorted/145647140.h"

void sub_143df4750(struct s_143df4750_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143df47d0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_143df47d0(struct s_143df4810_0 *a1)
{
    uint64_t v1;
    uint8_t local_108[256];

    sub_143df4810(a1, local_108, 256);
    v1 = strlen(local_108);
    return sub_1406b19e0(local_108, (uint32_t)v1, 0);
}

void sub_143df4810(struct s_143df4810_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v8;
    uint64_t v2, v3, v5, v6, v7, v9, v11, v13, v15, v21, v23;
    void *v4, *v10, *v14, *v22;
    uint32_t v12, v16, v17, v18, v19;
    int32_t v20;
    uint8_t local_58[24];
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
    if (a1->f0x28_32 == -1) {
        sub_1403a8ee0(a2, a3, "Disposed CancellationTokenSource", a3);
    } else {
        v1 = a1->f0x10_16;
        *(ptr_u *)&local_58[16] = a2;
        *(uint64_u *)&local_58[8] = a3;
        v2 = (uint64_t)v1 << 3;
        __chkstk();
        v3 = (uint64_t)local_58 - ((uint32_t)(v2 + 18) & 0xfffffff0);
        if (v1 == 0) {
            sub_141c12e50(v3, "0x00000000", v2 + 3);
        } else {
            v4 = (void *)a1->f0x8_64;
            *(uint16_u *)v3 = 0x7830;
            v5 = (uint64_t)v1 + 1;
            v6 = v3 + 2;
            v7 = v2 | 1;
            do {
                sub_1403a8ee0(v6, v7, "%08x", *(uint32_u *)(v4 + (v5 << 2) - 8));
                v5 = v5 - 1;
                v6 = v6 + 8;
                v7 = v7 - 8;
            } while (v5 > 1);
        }
        v8 = a1->f0x10_16;
        if (v8 == 0) {
            v9 = (uint64_t)"false";
        } else {
            v10 = (void *)a1->f0x8_64;
            v11 = 0;
            for (;;) {
                v12 = *(uint32_u *)(v10 + (v11 << 2));
                if (v12 == 0) goto continue_143df48fc;
                v13 = ((uint32_t)(uint16_t)v11 << 5) | ctz32(v12);
                for (;;) {
                    if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v13 << 1)) < 0) {
                        v9 = (uint64_t)"true";
                        goto break_b10;
                    }
                    v14 = (void *)a1->f0x8_64;
                    v15 = (uint32_t)((int32_t)((int32_t)v13 > -1 ? (uint32_t)v13 : (uint32_t)(v13 + 31)) >> 5);
                    v16 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v13 & 0x1f) + 1)) & *(uint32_u *)(v14 + (v15 << 2));
                    if (v16 != 0) {
                        v17 = v16;
                    } else {
                        v18 = (uint32_t)a1->f0x10_16 - 1;
                        do {
                            if (v18 == (uint32_t)v15) {
                                v9 = (uint64_t)"false";
                                goto break_b10;
                            }
                            v15 = (uint32_t)v15 + 1;
                            v19 = *(uint32_u *)(v14 + (v15 << 2));
                        } while (v19 == 0);
                        v17 = v19;
                    }
                    v20 = ((uint32_t)v15 << 5) | ctz32(v17);
                    if (v20 >= a1->f0x12_16) {
                        v9 = (uint64_t)"false";
                        goto break_b10;
                    }
                    if (v20 == -1) {
                        v9 = (uint64_t)"false";
                        goto break_b10;
                    }
                    v13 = (uint32_t)v20;
                }
            continue_143df48fc:
                v11 = v11 + 1;
                if (v8 == v11) {
                    v9 = (uint64_t)"false";
                    break;
                }
            }
        }
    break_b10:
        v21 = a1->f0x28_32;
        v22 = *(ptr_u *)&local_58[16];
        v23 = *(uint64_u *)&local_58[8];
        *(uint64_u *)(v3 - 8) = v3;
        *(uint64_u *)(v3 - 16) = v9;
        sub_1403a8ee0(v22, v23, "CancellationTokenSource ID: 0x%08x, IsCancellationRequested: %s, Bitset: %s", v21);
    }
    return;
}

int32_t sub_143df49f0(void)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint16_t v5;

    v1 = *(uint32_u *)&g_14aad4514;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(ptr_u *)&g_14aad4518;
    v3 = 0;
    for (;;) {
        v4 = v2 + (v3 << 1);
        v5 = *(uint16_u *)v4;
        *(uint16_u *)v4 = v5 == 0 ? 1 : v5;
        if ((uint16_t)-v5 == 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            __trap("bp");
        }
    }
    return v3;
}

void sub_143df4a1d(void)
{
    sub_143df4a1f(0); return;
}

uint64_t sub_143df4a30(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = a1 - 8;
    local_8 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            v2 = local_8;
        }
    }
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v2 = local_10;
        }
    }
    return v2;
}

void sub_143df4b00(void)
{
    *(uint64_u *)&g_1498c9ef8 = 2;
    return;
}

void sub_143df4b10(struct s_143df4b10_0 *a1)
{
    struct s_143df4b10_32 *v1;
    uint64_t v2, v5, v7, v9;
    uint16_t v3;
    void *v4, *v8;
    uint32_t v6, v10, v11, v12, v13;
    int32_t v14;

    v1 = *(ptr_u *)*(uint64_u *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint64_u *)a1->f0x8_64 = v2;
        return;
    }
    v3 = v1->f0x18_16;
    if (v3 == 0) {
        v2 = 0;
        *(uint64_u *)a1->f0x8_64 = v2;
        return;
    }
    v4 = (void *)v1->f0x10_64;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(v4 + (v5 << 2));
        if (v6 != 0) break;
        v5 = v5 + 1;
        if (v3 == v5) {
            v2 = 0;
            *(uint64_u *)a1->f0x8_64 = v2;
            return;
        }
    }
    v7 = ((uint32_t)(uint16_t)v5 << 5) | ctz32(v6);
    for (;;) {
        if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v7 << 1)) < 0) break;
        v8 = (void *)v1->f0x10_64;
        v9 = (uint32_t)((int32_t)((int32_t)v7 > -1 ? (uint32_t)v7 : (uint32_t)(v7 + 31)) >> 5);
        v10 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v7 & 0x1f) + 1)) & *(uint32_u *)(v8 + (v9 << 2));
        if (v10 != 0) {
            v11 = v10;
        } else {
            v12 = (uint32_t)v1->f0x18_16 - 1;
            do {
                if (v12 == (uint32_t)v9) {
                    v2 = 0;
                    *(uint64_u *)a1->f0x8_64 = v2;
                    return;
                }
                v9 = (uint32_t)v9 + 1;
                v13 = *(uint32_u *)(v8 + (v9 << 2));
            } while (v13 == 0);
            v11 = v13;
        }
        v14 = ((uint32_t)v9 << 5) | ctz32(v11);
        if (v14 >= v1->f0x1a_16) {
            v2 = 0;
            *(uint64_u *)a1->f0x8_64 = v2;
            return;
        }
        if (v14 == -1) {
            v2 = 0;
            *(uint64_u *)a1->f0x8_64 = v2;
            return;
        }
        v7 = (uint32_t)v14;
    }
    v2 = 1;
    *(uint64_u *)a1->f0x8_64 = v2;
    return;
}

uint64_t sub_143df4bf0(struct s_1417b1d20_0 *a1, struct s_1417b1d20_1 *a2)
{
    return sub_1417b1d20(a1, a2);
}

void sub_143df4c00(struct s_143df4c00_0 *a1)
{
    struct s_143df4c00_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df4c00_32 *)a1->f0x0_64;
    v2 = sub_143df4bf0(*(uint64_u *)v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return;
}

uint64_t sub_143df4c30(void *a1, struct s_143df4c30_1 *a2)
{
    struct s_143df4c30_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143df4c30_32 *)a2->f0x0_64;
    v2 = sub_14121e850(59);
    if ((uint64_t)v1 != v2) {
        if ((v1->f0x6e_8 & 0x20) == 0) {
            return 0;
        }
        if (sub_143de01b0(v1->f0x50_64, v1->f0x68_32, 0, local_1c) != v2) {
            return 0;
        }
    }
    return sub_1417b1d20(*(uint64_u *)a1, a2->f0x8_64);
}

void sub_143df4ca0(struct s_143df4ca0_0 *a1)
{
    struct s_143df4ca0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df4ca0_32 *)a1->f0x0_64;
    v2 = sub_143df4c30(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return;
}

void sub_143df4cd0(struct s_143df4cd0_0 *a1)
{
    uint64_t v1;

    v1 = sub_143df4d00(*(uint64_u *)*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}

uint64_t sub_143df4d00(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_143df4d30(a1);
    v2 = strlen(v1);
    return sub_1406b19e0(v1, (uint32_t)v2, 0);
}

void *sub_143df4d30(void *a1)
{
    void *v1;

    if (a1 == NULL) {
        v1 = (void *)"CancellationToken.None";
    } else {
        sub_143df4d60(a1 + 8);
        v1 = (void *)&g_1498c9a10;
    }
    return v1;
}

void sub_143df4d60(struct s_143df4810_0 *a1)
{
    sub_143df4810(a1, &g_1498c9a10, 1024); return;
}
