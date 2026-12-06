#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd3d50.h"
#include "unsorted/140006410.h"

void sub_145cd3d50(struct s_145cd3d50_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    a1->f0x10_64 = a2;
    v1 = (void *)a1->f0x0_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1, a1->f0x8_64, a2, a3);
    a1->f0x28_32 = v2;
    a1->f0x24_32 = v2;
    return;
}
