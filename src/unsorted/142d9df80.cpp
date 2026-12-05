#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9df80.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/142d9df30.h"

struct class_146377890 *class_146377890::vf0(uint32_t a2)
{
    uint32_t v1, v21, v22, v23;
    uint64_t v2, v24, v25, v26;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    struct s_142d9df80_32 *v20;
    bool v27;

    v1 = this->f0x70_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((char *)((void *)this)) + v2;
            v4 = ((char *)(v3)) + 128;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v3)) + 129;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v3)) + 130;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v3)) + 131;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v3)) + 132;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v3)) + 133;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v3)) + 134;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v3)) + 135;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v3)) + 136;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v3)) + 137;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v3)) + 138;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v3)) + 139;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v3)) + 140;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v3)) + 141;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v3)) + 142;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v3)) + 143;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v2 = v2 + 80;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v2);
    }
    this->f0x70_64 = 1;
    this->f0x1c_64 = 16;
    if (a2 == 0) {
        return this;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1e8));
    v21 = ((uint64_t)this - v20->f0x0_64) / v20->f0x8_32;
    v22 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    v23 = v22 < 0xfffe0000 ? v22 + 0x20000 : (v21 & 0x1ffff) | 0x20000;
    v24 = v20->f0x20_64;
    v20->f0x10_32 = v20->f0x10_32 - 1;
    v25 = v23 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v20->f0x28_64 + (v25 << 2)) = ((uint32_t)v24 & 0x1ffff) | (v23 & 0xfffe0000);
        v26 = v20->f0x20_64;
        v27 = v24 == v26;
        v20->f0x20_64 = v27 ? ((v24 & 0xffffffff00000000) | v25) + 0x100000000 : v26;
        if (v24 != v26) {
            v24 = v27 ? v24 : v26;
        } else {
            break;
        }
    }
    if (v20->f0x18_64 != 0) {
        sub_140189080(v20, this);
    }
    return this;
}
