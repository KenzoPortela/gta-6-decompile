#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458be360.h"
#include "unsorted/140067d10.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144ffa0e0.h"
#include "unsorted/1453511d0.h"

int32_t sub_1458be360(struct s_1458be360_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0xd8_32;
    if (v1 != 0) {
        v2 = a1->f0xb0_32;
        v3 = a1->f0x50_32;
        if ((uint8_t)sub_144ffa0e0(v3, v2) != 0) {
            v4 = sub_1453511d0(v3, v2);
            return sub_144e3f230(v1, (uint32_t)v4);
        }
    }
    return 0;
}
