#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14184ed30.h"
#include "unsorted/140007b80.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/141182b20.h"

void sub_14184ed30(struct s_14184ed30_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2, *v8;
    uint32_t v5, v6, v7, v9, v10, v11, v12;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83ee0;
    v3 = 0;
    do {
        v4 = v3 << 2;
        v5 = ctz32(*(uint32_u *)(v2 + v4));
        if (v5 >= 32) goto continue_b3;
        v6 = v5;
        v7 = 0xffffffff;
        for (;;) {
            v8 = v2 + v4;
            v9 = *(uint32_u *)v8;
            v10 = v6 & 0x1f;
            *(uint32_u *)v8 = v9 & ~shl32(1, v10);
            if (lshr32(v9, v10) & 1) {
                sub_14184ede0((uint64_t)(v6 | ((uint32_t)v3 << 5)) * 592 + *(uint64_u *)&g_14ab83ed0, a1->f0x0_64, a1->f0x8_64);
            }
            v2 = *(ptr_u *)&g_14ab83ee0;
            v11 = v7 & rol32(0xfffffffe, (uint8_t)v6 & 0x1f);
            v12 = ctz32(*(uint32_u *)(v2 + v4) & v11);
            if (v12 > 31) break;
            v6 = v12;
            v7 = v11;
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != ((v1 >> 5) & 0xffffffff));
    return;
}

uint64_t sub_14184ede0(void *a1, uint64_t a2, fn_t a3)
{
    uint64_t v1, v2, v3, v8, v9;
    uint16_t v4, v5;
    uint32_t v6, v7;
    bool v10;

    if (a3 != NULL) {
        if (a2 == 0) {
            a3();
        } else {
            a3(a2, a1);
        }
    }
    VCALL(a1, 0)(a1, 0);
    v1 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_14ab83ed0) >> 4) * 0x914c1bad;
    v2 = v1 < *(uint64_u *)&g_14ab83ef0 ? v1 : 0xffffffff;
    v3 = *(uint64_u *)&g_14ab83ee8 + (v2 << 1);
    v4 = *(uint16_u *)v3;
    if (v4 == 0xffff) {
        v5 = 1;
    } else {
        v5 = v4 + 1;
    }
    *(uint16_u *)v3 = v5;
    do {
        v6 = *(uint32_u *)&g_14ab83efc;
        v7 = *(uint32_u *)&g_14ab83ef8;
        *(uint32_u *)a1 = v7;
        v8 = ((uint64_t)v6 << 32) | v7;
        v9 = *(uint64_u *)&g_14ab83ef8;
        v10 = v8 == v9;
        *(uint64_u *)&g_14ab83ef8 = v10 ? ((uint64_t)v7 << 32) | v2 : v9;
    } while (v8 != v9);
    return v10 ? v8 : v9;
}
