#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bdef0.h"
#include "unsorted/14006d100.h"

void sub_1455bdef0(struct s_1455bdef0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    v256_t v2;

    if (a1->f0xc4_32 > a2) {
        v1 = a1->f0xc8_64 + (a2 << 6);
        v2 = *(v256_u *)v1;
        *(v256_u *)(a3 + 32) = *(v256_u *)(v1 + 32);
        *(v256_u *)a3 = v2;
    }
    return;
}
