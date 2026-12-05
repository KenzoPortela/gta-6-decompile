#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457b6bc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/14048a190.h"
#include "unsorted/144eb0a10.h"
#include "unsorted/144fb2690.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145026bd0.h"

uint64_t sub_1457b6bc0(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1457b6bc0_32 *v3;

    v1 = class_1462e6510__vf36(a1);
    if (v1 == 0) {
        return sub_14048a190(a1->f0x9c_32);
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 == 255) {
        return sub_14048a190(a1->f0x9c_32);
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ffb390(v3, 0, 0x1fbfb701) != 0) {
            if ((uint32_t)sub_144fb2690(v3, 0, 0x1fbfb701) != 0) {
                return sub_144eb0a10(v3->f0x20_32, v3->f0x28_64, 0x1fbfb701, 0);
            }
        }
    }
    return sub_14048a190(a1->f0x9c_32);
}
