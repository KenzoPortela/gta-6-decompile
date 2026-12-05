#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142742190.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/140068c00.h"
#include "unsorted/14265e560.h"
#include "unsorted/1450b2310.h"

void class_1462e68f0::vf51()
{
    uint32_t v1, v2;
    struct s_142742190_32 *v3;
    void *v4;

    v1 = this->f0xa4_32;
    if ((~v1 & 0x7ffe) == 0) {
        if ((int16_t)v1 < 0) {
            sub_1426666e0(this); return;
        }
        return;
    }
    v2 = (v1 >> 1) & 0x3fff;
    if (((uint8_t)v1 & 1) != 0) {
        v3 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
    } else {
        v3 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
    }
    if ((((uint32_t)1 << ((uint8_t)(v1 >> 1) & 7)) & *(uint8_t *)(v3->f0x28_64 + (v2 >> 3))) != 0) {
        v4 = (void *)(v2 * v3->f0x8_32 + v3->f0x0_64);
        if (v4 != NULL) {
            sub_1450b2310(((struct s_1400778c0_32 *)(v4)), ((struct class_1462e6510 *)(this))); return;
        }
    }
    if ((int16_t)v1 < 0) {
        sub_1426666e0(this); return;
    }
    return;
}
