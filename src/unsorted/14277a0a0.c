#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14277a0a0.h"
#include "unsorted/14076b190.h"
#include "unsorted/144d9a260.h"

void sub_14277a0a0(uint64_t a1, struct s_14277a0a0_1 *a2)
{
    struct s_14277a0a0_32 *v1;
    uint32_t v2, v3, v5, v10;
    void *v4, *v7, *v8;
    uint64_t v6, v9;

    v1 = (struct s_14277a0a0_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (v1->f0x0_32 == 0) goto continue_b11;
            v1->f0x0_32 = 0;
            v4 = (void *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = v4 + v6;
                    *(uint32_u *)(v7 + 12) = 0;
                    v8 = v7 + 16;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(v7 + 8) = 0;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 32;
                } while ((uint64_t)v5 << 5 != v6);
                v4 = (void *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v10 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v10;
            v3 = v10;
        continue_b11:
            v1 = (void *)v1 + 24;
        } while (v3 != 0);
        v1 = (struct s_14277a0a0_32 *)a2->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
