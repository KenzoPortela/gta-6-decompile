#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a66010.h"
#include "unsorted/141269f80.h"
#include "unsorted/14504c1b0.h"
#include "unsorted/1457780a0.h"

void sub_141a66010(struct s_141a66010_0 *a1)
{
    struct s_141a66010_32 *v1;
    uint64_t v2;
    bool v3;
    uint32_t v4, v5;

    *(v256_u *)((void *)a1 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x14_16 = v256(0, 0, 0, 0);
    v1 = (struct s_141a66010_32 *)sub_14504c1b0();
    v2 = sub_14577afa0();
    v3 = (uint32_t)v2 == 0;
    a1->f0x18_32 = *(uint32_u *)(g_14616b8b8 + ((uint64_t)v3 << 2));
    v4 = v1->f0x18c_32;
    a1->f0x1c_32 = v4;
    a1->f0x28_8 = v1->f0x188_8;
    a1->f0xd_32 = 0x1010101;
    a1->f0x11_8 = 0;
    a1->f0x13_8 = 1;
    if (v3) {
        v5 = 0;
    } else {
        v5 = 0x3f000000;
    }
    a1->f0xc_8 = 1;
    a1->f0x12_8 = (uint8_t)v2 ^ 1;
    a1->f0x0_32 = 0;
    a1->f0x14_16 = 257;
    a1->f0x4_32 = v5;
    a1->f0x8_32 = 0x3e800000;
    a1->f0x29_16 = 1;
    a1->f0x20_64 = 0x500000001;
    a1->f0x2b_32 = 0x1010101;
    a1->f0x30_8 = 0;
    a1->f0x34_64 = 0x41f0000041a00000;
    a1->f0x3c_16 = 1;
    a1->f0x40_64 = 0x41f0000041a00000;
    a1->f0x48_16 = 257;
    a1->f0x4c_32 = 0x3fc00000;
    if ((v4 | (uint32_t)v2) == 0) {
        a1->f0x1c_32 = 1;
    }
    a1->f0x4a_8 = 1;
    return;
}
