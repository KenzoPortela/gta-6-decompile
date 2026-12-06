#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14258db20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/145009460.h"

struct s_14258db20_16 *sub_14258db20(struct s_14258db20_0 *a1)
{
    struct s_14258db20_16 *v1;
    uint32_t v2;

    sub_14500a530(a1->f0x0_64, a1->f0x8_32, a1->f0xc_32);
    v1 = (struct s_14258db20_16 *)a1->f0x10_64;
    v2 = atomic_add32((uint64_t)v1, 0xffffffff);
    if (v2 != 0x80000001) {
        return v1;
    }
    return SetEvent(v1->f0x8_64);
}
