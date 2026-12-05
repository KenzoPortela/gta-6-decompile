#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e6f10.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3f350.h"

void sub_1454e6f10(struct class_146560330 *a1)
{
    void *v1, *v3, *v5, *v6, *v8, *v12, *v16, *v17, *v19;
    uint32_t v2, v11, v13, v22;
    uint64_t v4, v9, v14, v15, v20;
    uint16_t v7, v18;
    struct s_1454e6f10_33 *v10;
    struct s_1454e6f10_32 *v21;
    uint64_t local_48;

    sub_144e2aa90((void *)a1 + 72);
    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x30_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b4;
                *(uint8_t *)v5 = 128;
                v6 = v3 + (v4 << 5);
                v7 = *(uint16_u *)(v6 + 34);
                if (v7 == 0) goto continue_b4;
                v8 = *(ptr_u *)(v6 + 24);
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v8 + v9);
                    if (v10 == NULL) goto continue_b32;
                    v11 = v10->f0x10_32;
                    v10->f0x10_32 = v11 - 1;
                    if (v11 == 1) {
                        VCALL(v10, 0)(v10, 1);
                    }
                continue_b32:
                    v9 = v9 + 8;
                } while ((uint32_t)v7 << 3 != v9);
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
            continue_b4:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 528;
        } while ((uint64_t)v3 != (uint64_t)v2 * 528 + (uint64_t)v1);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v12 = (void *)a1->f0x28_64;
    v13 = a1->f0x20_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 656 + (uint64_t)v12;
        local_48 = v14;
        do {
            v15 = 0;
            do {
                v16 = v12 + v15;
                if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b13;
                *(uint8_t *)v16 = 128;
                v17 = v12 + v15 * 40;
                v18 = *(uint16_u *)(v17 + 34);
                if (v18 == 0) goto continue_b13;
                v19 = *(ptr_u *)(v17 + 24);
                v20 = 0;
                do {
                    v21 = *(ptr_u *)(v19 + v20);
                    if (v21 == NULL) goto continue_b20;
                    v22 = v21->f0x30_32;
                    v21->f0x30_32 = v22 - 1;
                    if (v22 == 1) {
                        sub_144e3f350(v21);
                        sub_144d9c130(v21);
                    }
                continue_b20:
                    v20 = v20 + 8;
                } while ((uint32_t)v18 << 3 != v20);
                if (v19 != NULL) {
                    sub_144d9c130(v19);
                }
            continue_b13:
                v15 = v15 + 1;
            } while (v15 != 16);
            v12 = v12 + 656;
        } while ((uint64_t)v12 != v14);
        v12 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}
