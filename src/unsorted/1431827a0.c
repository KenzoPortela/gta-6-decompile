#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431827a0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141fffb70.h"

void sub_1431827a0(struct s_1431827a0_0 *a1)
{
    uint128_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfc796020e2d4594f;
    }
    ((void (*)(FD_ANYARGS))sub_141fffb70)(*(uint64_u *)*(uint64_u *)a1->f0x0_64,   &v1);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return;
}
