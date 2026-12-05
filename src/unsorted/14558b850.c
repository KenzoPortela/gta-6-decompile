#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14558b850.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14019bd50.h"
#include "unsorted/1401bd830.h"
#include "unsorted/144dd7660.h"

int8_t sub_14558b850(struct s_14558b850_0 *a1, struct s_14558b850_1 *a2, struct s_14558b850_2 *a3, struct s_14558b850_3 *a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint64_t v3, v5;
    struct s_14558b850_32 *v4;
    v256_t v6, v7;

    v1 = a3 == NULL;
    if (((a2 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a2->f0x30_8;
    if (!(((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return (uint64_t)v2;
    }
    if (!(a1->f0x7d0_f32 > a4->f0x50_f32)) {
        return (uint64_t)v2;
    }
    if (v2 == 3) {
        if (a3->f0x155_8 != 13) {
            return (uint64_t)v2;
        }
        v3 = v2;
    } else {
        if (v2 != 2) {
            return (uint64_t)v2;
        }
        v4 = *(ptr_u *)&g_14a9b33c0;
        v5 = v4->f0x10_64 & a4->f0x40_64;
        if (v5 >= v4->f0x18_32) {
            v5 = 0;
        }
        v3 = sub_144dd7660(*(uint32_u *)(v4->f0x20_64 + v4->f0x1c_32 * v5 + 64), 2);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
    }
    v6 = *(v256_u *)a4;
    v7 = *(v256_u *)((void *)a4 + 32);
    *(v256_u *)((void *)a1 + 1984) = *(v256_u *)&a4->f0x40_64;
    *(v256_u *)((void *)a1 + 1952) = v7;
    *(v256_u *)((void *)a1 + 1920) = v6;
    return v3;
}
