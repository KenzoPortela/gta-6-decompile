#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b79160.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140164010.h"
#include "unsorted/143b79110.h"
#include "unsorted/144d9a260.h"

void sub_143b79160(struct s_143b79160_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v10, *v13;
    uint32_t v2, v11, v14;
    uint64_t v3, v5, v15;
    struct s_143b79160_32 *v9, *v12;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        local_58 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        local_50 = v3;
        do {
            v4 = v1 + 16;
            local_48 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b17;
                *(uint8_t *)v6 = 128;
                v7 = v4 + (v5 << 5);
                v8 = v7 + 16;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 12;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = v9;
                    do {
                        v13 = (void *)v12->f0x10_64;
                        v14 = v12->f0xc_32;
                        if (v14 != 0) {
                            v15 = 0;
                            do {
                                sub_140164010(*(uint64_u *)(v13 + v15));
                                v15 = v15 + 16;
                            } while ((uint64_t)v14 << 4 != v15);
                            v13 = (void *)v12->f0x10_64;
                        }
                        v12->f0xc_32 = 0;
                        if (v13 != NULL) {
                            sub_144d9c130(v13);
                        }
                        v12->f0x8_32 = 0;
                        v12->f0x10_64 = 0;
                        v12 = (void *)v12 + 24;
                    } while ((uint64_t)v12 != (uint64_t)v9 + (uint64_t)v11 * 24);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)v10 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 8) = 0;
                *(uint64_u *)v8 = 0;
            continue_b17:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 528;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
