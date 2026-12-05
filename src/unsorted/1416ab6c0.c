#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ab6c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1416ab6c0(struct s_1416ab6c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v6, *v7;
    uint64_t v5, v8, v9;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + 58;
    v4 = v2;
    do {
        v5 = 0;
        v6 = v3;
        do {
            v7 = v4 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b10;
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)v6 != 0) {
                v8 = *(uint64_u *)(v6 - 10);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            if (*(uint16_u *)(v6 - 16) == 0) goto continue_b10;
            v9 = *(uint64_u *)(v6 - 26);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b10:
            v5 = v5 + 1;
            v6 = v6 + 112;
        } while (v5 != 16);
        v4 = v4 + 1808;
        v3 = v3 + 1808;
    } while ((uint64_t)v4 != (uint64_t)v1 * 1808 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return;
}
