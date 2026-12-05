#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f835d0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/141f834f0.h"

int32_t sub_141f835d0(struct s_141f835d0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x8c_32 <= a2) {
        return 0xffffffff;
    }
    v1 = a2;
    return sub_1405fb4b0(*(uint64_u *)(a1->f0x20_64 + 832), *(uint32_u *)(*(uint64_u *)(a1->f0x78_64 + 8) + (v1 * 9 + v1 * 18 + v1) + 12));
}
