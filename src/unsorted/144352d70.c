#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144352d70.h"
#include "unsorted/144d9a260.h"

void sub_144352d70(void)
{
    struct s_144352e40_0 *v1;

    v1 = (struct s_144352e40_0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        sub_144352e40(v1);
    }
    return;
}

void sub_144352da0(uint64_t a1, struct s_144352e40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144352e40(a2); return;
}

void sub_144352db0(uint64_t a1, struct s_144352dc0_0 *a2)
{
    sub_144352dc0(a2); return;
}

void sub_144352dc0(struct s_144352dc0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint64_u *)(a1->f0x10_64 + v2 + 8);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    if (a1->f0x32_16 != 0) {
        v4 = a1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v5 = a1->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

struct s_144352e40_0 *sub_144352e40(struct s_144352e40_0 *a1)
{
    a1->f0x0_32 = 4;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    return a1;
}
