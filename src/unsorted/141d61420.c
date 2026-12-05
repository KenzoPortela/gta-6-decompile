#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d61420.h"
#include "unsorted/144d9a260.h"

struct s_141d61420_0 *sub_141d61420(struct s_141d61420_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v8, *v10, *v11;
    uint64_t v4, v6, v9, v12;
    uint16_t v7;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b11;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + (v4 << 5);
            v7 = *(uint16_u *)(v6 + 18);
            if (v7 == 0) goto continue_b11;
            v8 = *(ptr_u *)(v6 + 8);
            v9 = 0;
            do {
                v10 = v8 + v9;
                *(uint32_u *)(v10 + 12) = 0;
                v11 = v10 + 16;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v10 + 8) = 0;
                *(uint64_u *)v11 = 0;
                v9 = v9 + 24;
            } while ((uint64_t)((uint32_t)v7 << 3) * 3 != v9);
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
        continue_b11:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 528;
    } while ((uint64_t)v3 != (uint64_t)v1 * 528 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}
