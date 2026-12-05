#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450711e0.h"
#include "unsorted/1401ad1b0.h"

uint64_t sub_1450711e0(struct s_1450711e0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x48_64;
    if (v2 != (uint64_t)sub_1401ad1b0) {
        return ((fn_t)v2)(a1, v1, a1->f0x40_32);
    }
    return (((int8_t (*)(FD_ANYARGS))sub_1401ad1b0)(__noarg, v1) & 0xffffffffffffff00) | 1;
}
