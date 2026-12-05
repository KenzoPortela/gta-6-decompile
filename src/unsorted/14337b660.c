#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14337b660.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140229980.h"
#include "unsorted/14334ca60.h"
#include "unsorted/1439f4620.h"

int32_t sub_14337b660(void)
{
    uint64_t rbx;
    uint32_t v1;

    if ((uint8_t)sub_140229f70() == 0) {
        v1 = (rbx & 0xffffffffffffff00) | 255;
    } else {
        v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(sub_140230ff0() + 28);
    }
    return v1;
}

void *sub_14337b680(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13;
    void *v2, *v8;
    bool v4;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_148616b80;
    v2 = *(ptr_u *)&g_148616b88;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
    }
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) == a1) {
                    v3 = v12 | (v7 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
}

void sub_14337b750(void *a1)
{
    uint32_t v1, v3, v6, v7;
    struct s_14337b750_32 *v2;
    void *v4;
    uint64_t v5;

    if ((uint8_t)sub_14337b660() != 3) {
        return;
    }
    v1 = *(uint32_u *)a1;
    v2 = (struct s_14337b750_32 *)sub_14337b680(v1);
    if (v2 == NULL) {
        return;
    }
    *(ptr_u *)&g_148617b58 = v2;
    *(uint32_u *)&g_148617b60 = v1;
    *(uint64_u *)&g_148617b64 = 0;
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v6 + (uint32_t)sub_1439fb8d0(*(uint32_u *)(v4 + v5));
            v5 = v5 + 16;
            v6 = v7;
        } while ((uint64_t)v3 << 4 != v5);
        *(uint32_u *)&g_148617b64 = v7;
    }
    return;
}
