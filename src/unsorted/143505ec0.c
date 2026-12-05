#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143505ec0.h"
#include "unsorted/140421850.h"
#include "unsorted/141e197f0.h"
#include "unsorted/143503300.h"
#include "unsorted/144d9a260.h"

void sub_143505ec0(uint64_t a1, struct s_143505ec0_1 *a2)
{
    uint64_t v1, v4, v5, v7, v12, v13;
    void *v2, *v6, *v8, *v9, *v10;
    uint32_t v3, v11;
    uint64_t local_50;
    uint64_t local_48;

    sub_143503ac0((void *)a2 + 16);
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x0_32;
    if (v3 != 0) {
        local_50 = (uint64_t)a2;
        v4 = (uint64_t)v3 * 912 + (uint64_t)v2;
        local_48 = v4;
        do {
            v5 = 0;
            do {
                v6 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b15;
                *(uint8_t *)v6 = 128;
                v7 = (uint64_t)v2 + 16 + v5 * 56;
                *(ptr_u *)(v7 + 8) = (void *)&g_14641a618;
                v8 = (void *)(v7 + 48);
                v9 = *(ptr_u *)v8;
                v10 = (void *)(v7 + 44);
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = (uint64_t)v11 * 24;
                    do {
                        VCALL(v9, 0)(v9, 0);
                        v9 = v9 + 24;
                        v12 = v12 - 24;
                    } while (v12 != 0);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)v10 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 40) = 0;
                *(uint64_u *)v8 = 0;
                if (*(uint16_u *)(v7 + 34) == 0) goto continue_b15;
                v13 = *(uint64_u *)(v7 + 24);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            continue_b15:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = v2 + 912;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
