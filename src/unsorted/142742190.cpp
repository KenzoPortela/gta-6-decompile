#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142742190.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140068c00.h"
#include "unsorted/14265e560.h"
#include "unsorted/1450b2310.h"

void class_1462e68f0::vf51()
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    struct s_142742190_32 *v5;
    void *v6;

    v1 = this->f0xa4_32;
    if ((~v1 & 0x7ffe) == 0) {
        if ((int16_t)v1 < 0) {
            sub_1426666e0(this); return;
        }
        return;
    }
    v2 = (v1 >> 1) & 0x3fff;
    v3 = (uint32_t)1 << ((uint8_t)(v1 >> 1) & 7);
    v4 = v2 >> 3;
    if (((uint8_t)v1 & 1) != 0) {
        v5 = *(ptr_u *)&g_1498e6408;
    } else {
        v5 = *(ptr_u *)&g_1498e6400;
    }
    if ((v3 & *(uint8_t *)(v5->f0x28_64 + v4)) != 0) {
        v6 = (void *)(v2 * v5->f0x8_32 + v5->f0x0_64);
        if (v6 != NULL) {
            sub_1450b2310(v6, this); return;
        }
    }
    if ((int16_t)v1 < 0) {
        sub_1426666e0(this); return;
    }
    return;
}
