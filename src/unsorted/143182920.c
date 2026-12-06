#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143182920.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141fff9d0.h"

int8_t sub_143182920(struct s_143182920_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x73e518f7444ed924;
    }
    v1 = sub_141fff9d0(*(uint64_u *)*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}
