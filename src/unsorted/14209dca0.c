#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209dca0.h"
#include "unsorted/1417b1cf0.h"
#include "unsorted/1417b1d20.h"

int8_t sub_14209dca0(struct s_14209dca0_0 *a1)
{
    struct s_14209dca0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14209dca0_32 *)a1->f0x0_64;
    v2 = sub_1417b1d20(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
