#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418efd60.h"
#include "unsorted/140062b90.h"
#include "unsorted/1406333a0.h"
#include "unsorted/140821290.h"

struct s_1418efd60_0 *sub_1418efd60(struct s_1418efd60_0 *a1)
{
    a1->f0x20_64 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    a1->f0x38_8 = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)a1 + 64)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)a1 + 128)))->ctor();
    a1->f0xc8_64 = (uint64_t)a1 + 208;
    a1->f0xc0_64 = 4;
    return a1;
}
