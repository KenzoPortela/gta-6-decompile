#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14153ded0.h"
#include "unsorted/1406c2730.h"
#include "unsorted/1409b3860.h"

void sub_14153ded0(struct s_14153ded0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;

    v1 = a1->f0x20_64;
    v2 = (void *)a1 + 96;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    sub_1409bca90(v2, a2, 1, v1, (uint32_t)(uint16_t)v3 | 0x10000);
    return;
}
