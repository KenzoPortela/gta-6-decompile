#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a77b10.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14160b030.h"

void sub_143a77b10(struct s_143a77b10_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)(a1->f0x90_64 + ((uint64_t)a2 << 6) + 8416);
    local_18 = *(uint128_t *)a3;
    sub_14160b030(v1, &local_18);
    return;
}
