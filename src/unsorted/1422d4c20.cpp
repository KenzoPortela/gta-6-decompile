#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d4c20.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140502de0.h"
#include "unsorted/1406f9820.h"
#include "unsorted/14097c000.h"
#include "unsorted/14042cc40.h"

int8_t sub_1422d4c20(struct s_1422d4c20_0 *a1)
{
    uint128_t v1;
    struct s_1422d4c20_32 *v2;
    uint32_t v3;

    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = (struct s_1422d4c20_32 *)a1->f0x20_64;
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14097c000(v1);
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406f9820();
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406fab50(v1);
    v3 = v2->f0x0_32;
    v2->f0x0_32 = v3 - 1;
    if (v3 == 0x80000001) {
        SetEvent(((void *)(v2->f0x8_64)));
    }
    return 1;
}
