#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ca5d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1425ca5d0(struct s_1425ca5d0_0 *a1)
{
    void *v1, *v7, *v9, *v10, *v12, *v13;
    uint32_t v2, v5, v6, v8, v15, v16;
    uint64_t v3, v11;
    struct s_1425ca5d0_32 *v4;
    struct s_1425ca5d0_33 *v14;
    uint64_t local_48;

    v1 = (void *)a1->f0xcc0_64;
    v2 = a1->f0xcbc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3 + 16);
            if (v4 == NULL) goto continue_b6;
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 != 1) goto continue_b6;
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        continue_b6:
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = (void *)a1->f0xcc0_64;
    }
    a1->f0xcbc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xcb8_32 = 0;
    a1->f0xcc0_64 = 0;
    v7 = (void *)a1->f0x10_64;
    v8 = a1->f0x0_32;
    if (v8 != 0) {
        local_48 = (uint64_t)a1;
        v9 = v7 + 32;
        v10 = v7;
        do {
            v11 = 0;
            v12 = v9;
            do {
                v13 = v10 + v11;
                if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b18;
                *(uint8_t *)v13 = 128;
                v14 = *(ptr_u *)v12;
                if (v14 == NULL) goto continue_b18;
                v15 = v14->f0x8_32;
                v14->f0x8_32 = v15 - 1;
                if (v15 != 1) goto continue_b18;
                VCALL(v14, 1)(v14);
                v16 = v14->f0xc_32;
                v14->f0xc_32 = v16 - 1;
                if (v16 == 1) {
                    VCALL(v14, 2)(v14);
                }
            continue_b18:
                v11 = v11 + 1;
                v12 = v12 + 24;
            } while (v11 != 16);
            v10 = v10 + 400;
            v9 = v9 + 400;
        } while ((uint64_t)v10 != (uint64_t)v8 * 400 + (uint64_t)v7);
        v7 = (void *)a1->f0x10_64;
    }
    a1->f0x4_32 = 0;
    if (((v7 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v7)) == 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_32 = 8;
    a1->f0x10_64 = 0;
    return;
}
