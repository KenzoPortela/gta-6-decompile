#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a834f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144ab2190.h"

int32_t sub_144a834f0(struct s_144a834f0_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd5eb6b16e95e5493;
    }
    sub_144ab2190(&local_14, *(uint32_u *)a1->f0x0_64);
    v1 = local_14;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return v1;
}
