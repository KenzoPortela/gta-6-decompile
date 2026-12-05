#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430eb420.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1416ae6c0.h"
#include "unsorted/144d9a260.h"

void sub_1430eb420(uint64_t a1, struct s_1430eb420_1 *a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v8, *v10;
    uint32_t v2, v11;
    uint64_t v5, v12;
    struct s_1416ae6c0_0 *v9;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = v3 + 16;
            v5 = 0;
            do {
                v6 = v3 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b6;
                *(uint8_t *)v6 = 128;
                local_48 = (uint64_t)v4;
                v7 = v4 + v5 * 24;
                v8 = v7 + 16;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 12;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = (uint64_t)v11 * 48;
                    do {
                        sub_1416ae6c0(v9);
                        v9 = (void *)v9 + 48;
                        v12 = v12 - 48;
                    } while (v12 != 0);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)v10 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 8) = 0;
                *(uint64_u *)v8 = 0;
            continue_b6:
                v5 = v5 + 1;
            } while (v5 != 16);
            v3 = v3 + 400;
        } while ((uint64_t)v3 != (uint64_t)v2 * 400 + (uint64_t)v1);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
