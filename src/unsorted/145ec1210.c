#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec1210.h"
#include "unsorted/140007de0.h"

uint128_t sub_145ec1210(uint128_t a1, struct s_145ec1210_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x60_32 = 0;
        *(v256_u *)((void *)a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
