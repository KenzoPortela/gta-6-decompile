#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d11f0.h"
#include "unsorted/1402ad250.h"
#include "unsorted/144d9a260.h"

void sub_1427d11f0(uint64_t a1, struct s_1427d1200_0 *a2)
{
    sub_1427d1200(a2); return;
}

void sub_1427d1200(struct s_1427d1200_0 *a1)
{
    struct s_1427d1200_32 *v1;
    uint64_t v2, v4, v5, v7;
    uint16_t v3;
    struct s_1427d1200_33 *v6;

    v1 = (struct s_1427d1200_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1->f0xc_32 = 0;
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        sub_144d9c130(v1);
    }
    v3 = a1->f0x18_16;
    if (v3 == 0) {
        if (a1->f0x1a_16 != 0) {
            v4 = a1->f0x10_64;
            if (v4 != 0) {
                sub_144d9c130(v4); return;
            }
        }
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(a1->f0x10_64 + v5 + 8);
        if (v6 == NULL) goto continue_b10;
        v6->f0xc_32 = 0;
        v7 = v6->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        sub_144d9c130(v6);
    continue_b10:
        v5 = v5 + 16;
    } while ((uint32_t)v3 << 4 != v5);
    if (a1->f0x1a_16 != 0) {
        v4 = a1->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
