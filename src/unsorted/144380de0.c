#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144380de0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1406ca010.h"

void *sub_144380de0(void *a1, struct s_144380de0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t local_14;

    *(ptr_u *)a1 = a2;
    a2->f0x8_32 = a4;
    sub_1406ca050(&local_14, a3);
    *(uint32_u *)(*(uint64_u *)a1 + 12) = local_14;
    return a1;
}
