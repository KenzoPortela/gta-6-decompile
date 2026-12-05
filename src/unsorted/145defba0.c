#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145defba0.h"
#include "unsorted/145416810.h"

void sub_145defba0(void *a1, void *a2)
{
    v256_t v1;
    uint8_t local_a8[152];

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 80) = *(v256_u *)(a2 + 32);
    *(v256_u *)(a1 + 48) = v1;
    sub_145416810(local_a8);
    memcpy(a1 + 176, local_a8, 144);
    return;
}
