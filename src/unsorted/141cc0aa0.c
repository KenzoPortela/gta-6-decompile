#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc0aa0.h"
#include "unsorted/144d9a260.h"

void sub_141cc0aa0(struct s_141cc0aa0_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = (uint64_t)v2 + 66 + v3;
            *(uint16_u *)(v4 - 18) = 0;
            *(uint128_u *)(v4 - 58) = 0;
            *(uint64_u *)(v4 - 45) = 0;
            *(uint16_u *)(v4 - 37) = 1;
            *(uint8_t *)(v4 - 35) = 0;
            v5 = (void *)(v4 - 10);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 - 2) = 0;
            if (*(uint16_u *)(v4 - 16) == 0) goto continue_b7;
            v7 = *(uint64_u *)(v4 - 26);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b7:
            v3 = v3 + 72;
        } while ((uint64_t)((uint32_t)v1 << 3) * 9 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
