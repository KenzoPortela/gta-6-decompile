#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434234d0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/143422550.h"

uint64_t class_1464025a0::vf8(struct s_143422550_1 *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_18;

    if ((a2->f0x394_8 & 2) != 0) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)(((char *)((void *)this)) + 64);
        v1 = VCALL(a3, 10)(a3, &local_18);
    }
    return v1;
}
