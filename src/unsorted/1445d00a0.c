#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445d00a0.h"
#include "unsorted/14001cc30.h"

void sub_1445d00a0(struct s_1445d00a0_0 *a1)
{
    uint64_t rdx;
    void *v1;
    uint32_t local_c;

    local_c = 0xffffffff;
    v1 = (void *)a1->f0x110_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1, rdx, &local_c, 0)   != 0) {
        VCALL(a1, 112)(a1, local_c);
    }
    return;
}
