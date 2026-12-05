#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc6500.h"
#include "unsorted/144d9a260.h"

void sub_141bc6500(struct s_141bc6500_0 *a1, uint32_t a2)
{
    struct s_141bc6500_0 *v1;
    uint64_t v2, v5, v7;
    uint16_t v3;
    void *v4, *v6;

    v1 = a1;
    do {
        v1->f0x24_32 = 0;
        v2 = v1->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v3 = v1->f0x1a_16;
        if (v3 == 0) goto continue_b11;
        v4 = (void *)v1->f0x10_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (*(uint16_u *)(v6 + 26) == 0) goto continue_b8;
            v7 = *(uint64_u *)(v6 + 16);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v5 = v5 + 32;
        } while ((uint32_t)v3 << 5 != v5);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b11:
        v1 = (void *)v1 + 48;
    } while ((uint64_t)v1 != (uint64_t)a2 * 48 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
