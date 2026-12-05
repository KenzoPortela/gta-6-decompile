#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de67d0.h"
#include "unsorted/140054850.h"
#include "unsorted/1407d7f30.h"
#include "unsorted/1452febe0.h"

struct s_145de67d0_0 *sub_145de67d0(struct s_145de67d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    *(uint128_u *)a1 = 0;
    sub_1452febe0(a1, 16);
    v1 = a1->f0x4_32;
    if (v1 != 16) {
        v2 = (uint64_t)v1 << 1;
        memset(a1->f0x8_64 + v2, 0, 32 - v2);
    }
    a1->f0x4_32 = 16;
    *(uint128_u *)((void *)a1 + 16) = 0;
    return a1;
}
