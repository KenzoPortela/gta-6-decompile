#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e85b00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_141e85b00(struct s_141e85b00_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = v1 + 40;
        v4 = v1;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = v4 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 12) = 0;
                v8 = v6 - 8;
                v9 = *(ptr_u *)v8;
                if (((v9 == NULL) | (v6 == v9)) == 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v6 - 16) = 1;
                *(uint64_u *)v8 = 0;
            continue_b7:
                v5 = v5 + 1;
                v6 = v6 + 32;
            } while (v5 != 16);
            v4 = v4 + 528;
            v3 = v3 + 528;
        } while ((uint64_t)v4 != (uint64_t)v2 * 528 + (uint64_t)v1);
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
