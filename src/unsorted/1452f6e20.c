#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/140013e80.h"
#include "unsorted/144f7c510.h"
#include "unsorted/1452f6e70.h"

uint64_t sub_1452f6e20(struct s_1452f6e20_0 *a1, uint64_t a2, struct s_1452f6e20_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x18_64 = a3->f0x8_64 & 0xfffffffffffffff0;
    a1->f0x20_64 = (uint64_t)a3;
    a1->f0x28_64 = (uint64_t)a4;
    if (v1 == 0) {
        v1 = sub_144f7c6c0(a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1452f6e70)(a1, a2, v1);
}
