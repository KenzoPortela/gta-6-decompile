#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f14150.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/142d9df80.h"
#include "unsorted/144f21090.h"

void sub_143f14150(struct s_143f14150_0 *a1, uint32_t a2, struct s_143f14150_2 *a3)
{
    uint32_t v1, v5, v25, v26, v27;
    void *v2, *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23;
    uint64_t v4, v6, v28, v29, v30;
    struct s_143f14150_32 *v24;
    bool v31;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        do {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 62) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 161);
    if (a3 == NULL) {
        return;
    }
    if ((uint8_t)v4 != 0) {
        return;
    }
    v5 = a3->f0x70_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = (void *)a3 + v6;
            v8 = v7 + 128;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v7 + 129;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v7 + 130;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v7 + 131;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v7 + 132;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v7 + 133;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v7 + 134;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v7 + 135;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v7 + 136;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v7 + 137;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v7 + 138;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v7 + 139;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v7 + 140;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v7 + 141;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v7 + 142;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v7 + 143;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v6 = v6 + 80;
        } while (((uint64_t)v5 << 4) + ((uint64_t)v5 << 6) != v6);
    }
    a3->f0x70_64 = 1;
    a3->f0x1c_64 = 16;
    v24 = *(ptr_u *)&g_1499ab1e8;
    v25 = ((uint64_t)a3 - v24->f0x0_64) / v24->f0x8_32;
    v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
    v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
    v28 = v24->f0x20_64;
    v24->f0x10_32 = v24->f0x10_32 - 1;
    v29 = v27 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v24->f0x28_64 + (v29 << 2)) = ((uint32_t)v28 & 0x1ffff) | (v27 & 0xfffe0000);
        v30 = v24->f0x20_64;
        v31 = v28 == v30;
        v24->f0x20_64 = v31 ? ((v28 & 0xffffffff00000000) | v29) + 0x100000000 : v30;
        if (v28 != v30) {
            v28 = v31 ? v28 : v30;
        } else {
            break;
        }
    }
    if (v24->f0x18_64 == 0) {
        return;
    }
    sub_140189080(v24, a3); return;
}
