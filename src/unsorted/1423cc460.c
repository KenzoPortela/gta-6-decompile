#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cc460.h"
#include "unsorted/140007210.h"

void sub_1423cc460(struct s_1423cc460_0 *a1, uint32_t a2, struct s_1423cc460_2 *a3)
{
    int32_t v1;

    v1 = a2 & 0x3fffff;
    *(uint64_u *)(a1->f0x60_64 + (v1 != 4194303 ? v1 : -1) * a1->f0x78_64) = a3->f0x8_64;
    return;
}
