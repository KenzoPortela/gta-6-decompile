#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f89f80.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14087a2d0.h"
#include "unsorted/145227760.h"

int8_t sub_144f89f80(struct s_144f89f80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0xb19_8 != 1) {
        return 0;
    }
    v1 = a1->f0xb1c_32;
    if (v1 != 0) {
        if (*(uint8_t *)&g_1492d7cb0 != 0) {
            return 1;
        }
        v2 = sub_145228e90(a1->f0x497_8);
        return v1 == (uint32_t)v2;
    }
    return 0;
}
