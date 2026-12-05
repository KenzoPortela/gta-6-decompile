#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7f0d0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/144dc06c0.h"

int8_t sub_141f7f0d0(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_141f7f0d0_32 *v3;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = sub_144dc06c0(a1);
        v3 = (struct s_141f7f0d0_32 *)sub_1409ecdd0();
        v1 = (uint32_t)v2 > v3->f0x80_32;
    }
    return v1;
}
