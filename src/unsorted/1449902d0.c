#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449902d0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006feb0.h"
#include "unsorted/1453fe500.h"

int32_t sub_1449902d0(struct s_1449902d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t local_1c;

    v1 = sub_14006feb0(a1->f0x8_64, a2, &local_1c);
    if ((uint8_t)v1 != 0) {
        sub_1453fe500(a1, local_1c, a3);
        v1 = (uint32_t)v1;
    }
    return v1;
}
