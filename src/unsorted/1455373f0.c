#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455373f0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1418e92a0.h"

uint128_t sub_1455373f0(struct s_1455373f0_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0x6ff000006ff, 0x6ff000006ff, 0x6ff000006ff, 0x6ff000006ff);
    *(uint64_u *)((void *)a1 + 80) = 0x6ff000006ff;
    *(uint64_u *)((void *)a1 + 88) = 0x6ff000006ff;
    a1->f0xf8_32 = 0;
    *(uint128_t *)((void *)a1 + 0x26900) = 0;
    return 0;
}
