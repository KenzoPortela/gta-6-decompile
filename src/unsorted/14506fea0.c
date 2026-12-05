#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14506fea0.h"
#include "unsorted/140300240.h"
#include "unsorted/1409662a0.h"
#include "unsorted/144f56f90.h"
#include "unsorted/145070000.h"

uint64_t sub_14506fea0(struct s_14506fea0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t rax;
    struct s_145070000_0 *v1;
    uint8_t v2;
    void *v3;

    v1 = (struct s_145070000_0 *)a5;
    v2 = a1->f0x42_8 ^ 1;
    if ((a4 | a3 | v2) != 1) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    a1->f0x42_8 = a3;
    a1->f0xbc_32 = a2;
    if (v1 == NULL) {
        v1 = (struct s_145070000_0 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = *(ptr_u *)((void *)v1 + 40);
        if (v3 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (struct s_145070000_0 *)sub_144f56f90(v3);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    return sub_145070000(v1, a1->f0x58_64, a2, a1->f0xc0_32);
}
