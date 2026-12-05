#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e363c0.h"
#include "unsorted/140229980.h"
#include "unsorted/1402ab5e0.h"
#include "unsorted/140fbeab0.h"

uint64_t sub_141e363c0(void)
{
    uint32_t v1, v19, v23, v29;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v24, v26, v27, v28, v30;
    void *v25;

    *(uint32_u *)&g_1487ae9a4 = 0;
    v1 = *(uint32_u *)&g_1487a3980;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 + (uint64_t)g_1487a3990;
            if (!sub_overflow_s8(0, *(uint8_t *)v3)) {
                *(uint8_t *)v3 = 128;
            }
            v4 = v2 + (uint64_t)g_1487a3991;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v2 + (uint64_t)g_1487a3992;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v2 + (uint64_t)g_1487a3993;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v2 + (uint64_t)g_1487a3994;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v2 + (uint64_t)g_1487a3995;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v2 + (uint64_t)g_1487a3996;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v2 + (uint64_t)g_1487a3997;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v2 + (uint64_t)g_1487a3998;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v2 + (uint64_t)g_1487a3999;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v2 + (uint64_t)g_1487a399a;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v2 + (uint64_t)g_1487a399b;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v2 + (uint64_t)g_1487a399c;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v2 + (uint64_t)g_1487a399d;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v2 + (uint64_t)g_1487a399e;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v2 + (uint64_t)g_1487a399f;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v2 = v2 + 272;
        } while ((uint64_t)v1 * 272 != v2);
    }
    *(uint32_u *)&g_1487a3984 = 0;
    *(uint32_u *)&g_1487b09b4 = 0;
    *(uint32_u *)&g_1487b29bc = 0;
    v19 = *(uint32_u *)&g_1487a115c;
    if (v19 == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1487a1158 == 0) {
        return 0;
    }
    v20 = 1;
    v21 = 0;
    v22 = 0;
    v23 = v19;
    do {
        if ((uint32_t)v20 == 0) {
            v20 = 0;
            goto continue_b26;
        }
        v24 = v21 * 56;
        v25 = *(ptr_u *)&g_1487a1150;
        v26 = 0;
        do {
            v27 = v26 << 3;
            v28 = *(uint64_u *)(v25 + v27) + v24;
            *(uint64_u *)v28 = v22 + v26;
            *(uint64_u *)(v28 + 8) = 0xffffffffffffffff;
            *(uint32_u *)(v28 + 16) = 0;
            *(uint64_u *)(v28 + 20) = 0;
            *(uint64_u *)((void *)(v28 + 20) + 8) = 0x3f8000003f800000;
            *(uint32_u *)(v28 + 36) = 0xffffffff;
            *(uint8_t *)(v28 + 52) = 0;
            *(uint64_u *)(v28 + 40) = 0;
            *(uint16_u *)(v28 + 48) = 0;
            v25 = *(ptr_u *)&g_1487a1150;
            v29 = *(uint32_u *)&g_1487ae9a4;
            v30 = *(uint64_u *)(v25 + v27);
            v26 = v26 + 1;
            *(uint32_u *)&g_1487ae9a4 = v29 + 1;
            *(uint64_u *)(g_1487ae9a8 + ((uint64_t)v29 << 3)) = v30 + v24;
            v20 = *(uint32_u *)&g_1487a1158;
        } while (v26 < v20);
        v23 = *(uint32_u *)&g_1487a115c;
    continue_b26:
        v21 = v21 + 1;
        v22 = v22 + 0x100000000;
    } while (v21 < v23);
    return v22;
}
