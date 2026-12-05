#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142890130.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_142890130(struct s_142890130_0 *a1)
{
    void *v1, *v5, *v7, *v8, *v9, *v12, *v13;
    uint32_t v2, v10;
    uint64_t v3, v4, v6, v11, v14;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = 0;
            do {
                v5 = v1 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b13;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v1 + 16 + v4 * 24;
                v7 = (void *)(v6 + 16);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 12);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        v12 = v8 + v11;
                        *(uint32_u *)(v12 + 140) = 0;
                        v13 = v12 + 144;
                        v14 = *(uint64_u *)v13;
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                        }
                        *(uint32_u *)(v12 + 136) = 0;
                        *(uint64_u *)v13 = 0;
                        v11 = v11 + 160;
                    } while (((uint64_t)v10 << 5) + ((uint64_t)v10 << 7) != v11);
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 8) = 0;
                *(uint64_u *)v7 = 0;
            continue_b13:
                v4 = v4 + 1;
            } while (v4 != 16);
            v1 = v1 + 400;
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
