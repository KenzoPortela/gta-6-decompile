#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f54000.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/14037bd30.h"

uint64_t sub_144f54000(struct s_144f54000_0 *a1, struct s_144f54000_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_144f54000_32 *v2;

    v1 = a1->f0x70_8;
    a2->f0x10_64 = a1->f0x58_64;
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 72);
    if (v1 == 1) {
        v2 = (struct s_144f54000_32 *)a1->f0x0_64;
        if (v2->f0x8_8 == 117) {
            v2 = (struct s_144f54000_32 *)(a2->f0x8_64 + (int32_t)a1->f0x34_32 % 16 * a1->f0x28_64 + 16);
            a2->f0x8_64 = (uint64_t)v2;
        }
    } else {
        v2 = (struct s_144f54000_32 *)((rax & 0xffffffffffffff00) | v1);
    }
    return (uint64_t)v2;
}
