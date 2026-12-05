#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f89fc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/145227760.h"

int8_t sub_144f89fc0(struct s_144f89fc0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x43c_32 == 10) {
        v1 = a1->f0xad8_32;
        if (v1 != 0) {
            v2 = sub_145228e90(a1->f0x497_8);
            return v1 < (uint32_t)v2;
        }
    }
    return 0;
}
