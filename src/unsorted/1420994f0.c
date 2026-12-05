#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420994f0.h"
#include "unsorted/14088a550.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456ddd60.h"

struct s_1420994f0_0 *sub_1420994f0(struct s_1420994f0_0 *a1)
{
    uint64_t v1, v2, v4, v6, v8;
    uint32_t v3, v7;
    void *v5, *v9;

    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 2;
    a1->f0x28_64 = (uint64_t)a1 + 48;
    a1->f0x20_64 = 512;
    v1 = 48;
    do {
        *(uint64_u *)((void *)a1 + v1) = 0;
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 8240);
    a1->f0x2038_64 = 127;
    a1->f0x2030_64 = 0xffffffff00000000;
    a1->f0x2040_32 = 0;
    a1->f0x204c_32 = 1000;
    a1->f0x2050_8 = 0;
    v2 = sub_144f97130(6152);
    if (v2 != 0) {
        *(uint64_u *)v2 = 256;
    }
    v3 = a1->f0x4_32;
    if (v3 == a1->f0x0_32) {
        sub_1456ddd60(a1, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = a1->f0x4_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v4 + 1;
    *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    v6 = sub_144f97130(6152);
    if (v6 != 0) {
        *(uint64_u *)v6 = 256;
    }
    v7 = a1->f0x4_32;
    if (v7 == a1->f0x0_32) {
        sub_1456ddd60(a1, (v7 > 1 ? v7 >> 1 : 1) + v7);
        v8 = a1->f0x4_32;
    } else {
        v8 = v7;
    }
    v9 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v8 + 1;
    *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    return a1;
}
