#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b6170.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/1406ccf10.h"
#include "unsorted/1410e6690.h"
#include "unsorted/145647140.h"
#include "unsorted/145761eb0.h"

void sub_1420b6170(void)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v4, v6, v7, v8, v10, v11;
    uint64_t v2, v5;
    void *v9;
    int32_t v12, v15;
    int64_t v13, v16;
    uint16_t v14, v17;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(uint32_u *)&g_14ab77bd4;
    __chkstk();
    v2 = (uint64_t)local_48 - ((uint32_t)(((uint64_t)((v1 >> 5) & 0x7ff) << 2) + 19) & 0xfffffff0);
    v3 = (v1 + 31) >> 5;
    *(uint64_u *)local_48 = v2;
    *(uint32_u *)&local_48[12] = v1;
    *(uint32_u *)&local_48[8] = v3;
    if (v1 != 0) {
        memset(v2, 0, v3 << 2);
    }
    v4 = *(uint32_u *)&g_14ab77c5c;
    __chkstk();
    v5 = v2 - ((uint32_t)(((uint64_t)((v4 >> 5) & 0x7ff) << 2) + 19) & 0xfffffff0);
    v6 = (v4 + 31) >> 5;
    *(uint64_u *)local_38 = v5;
    *(uint32_u *)&local_38[12] = v4;
    *(uint32_u *)&local_38[8] = v6;
    if (v4 != 0) {
        memset(v5, 0, v6 << 2);
    }
    v7 = *(uint32_u *)&g_14ab787f4;
    if (v7 != 0) {
        v8 = *(uint32_u *)&g_14ab78804;
        v9 = *(ptr_u *)&g_14ab787f8;
        v10 = v8 + v7;
        if (v10 > *(uint32_u *)&g_14ab78800) {
            sub_145761eb0(&g_14ab78800, v10);
            v11 = *(uint32_u *)&g_14ab78804;
        } else {
            v11 = v8;
        }
        memcpy(((uint64_t)v11 << 3) + *(uint64_u *)&g_14ab78808, v9, (uint64_t)v7 << 3);
        *(uint32_u *)&g_14ab78804 = *(uint32_u *)&g_14ab78804 + v7;
    }
    *(uint32_u *)&g_14ab787f4 = 0;
    v12 = *(uint32_u *)&g_14ab7a01c - 1;
    if (v12 < 0) {
        return;
    }
    v13 = (uint64_t)(uint32_t)v12 + 1;
    for (;;) {
        v14 = *(uint16_u *)(g_14ab78818 + ((uint32_t)((uint64_t)*(uint8_t *)(g_14ab7a01f + (v13 << 1)) * 3) << 5));
        if (v14 != 0xffff) {
            sub_1401d63c0((uint64_t)v14 * 152 + *(uint64_u *)&g_14ab7a0a8, local_48, local_38);
        }
        if (v13 > 1) {
            v13 = v13 - 1;
        } else {
            break;
        }
    }
    v15 = *(uint32_u *)&g_14ab7a01c - 1;
    if (v15 < 0) {
        return;
    }
    v16 = (uint64_t)(uint32_t)v15 + 1;
    for (;;) {
        v17 = *(uint16_u *)(g_14ab78828 + ((uint32_t)((uint64_t)*(uint8_t *)(g_14ab7a01f + (v16 << 1)) * 3) << 5));
        if (v17 != 0xffff) {
            sub_1401d63c0((uint64_t)v17 * 152 + *(uint64_u *)&g_14ab7a0a8, local_48, local_38);
        }
        if (v16 > 1) {
            v16 = v16 - 1;
        } else {
            break;
        }
    }
    return;
}
