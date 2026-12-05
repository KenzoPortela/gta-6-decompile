#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421239f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140629aa0.h"
#include "unsorted/140661620.h"
#include "unsorted/145227760.h"
#include "unsorted/145359720.h"

void class_146685a80::vf44()
{
    uint32_t v1, v2, v4, v5, v6;
    struct s_1421239f0_32 *v3;
    struct s_1421239f0_33 *v7;

    v1 = this->f0x78_32;
    v2 = v1 | 0x40002;
    this->f0x78_32 = v2;
    v3 = (struct s_1421239f0_32 *)this->f0x8_64;
    if (v3->f0x7c_32 != 0) {
        v4 = v1 | 0x40202;
        this->f0x78_32 = v4;
        v5 = v4;
    } else {
        v5 = v2;
    }
    if ((uint8_t)sub_1406618e0(v3->f0x68_32, 0) != 0) {
        v6 = v5 | 0x202;
        this->f0x78_32 = v6;
        v5 = v6;
    }
    v7 = (struct s_1421239f0_33 *)this->f0x48_64;
    if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v3)), v7, 4) == 0) {
        if ((uint8_t)sub_145228e20(((struct s_14023d040_32 *)(v7->f0x8_64)), v7->f0x48_32) != 0) {
            this->f0x78_32 = v5 | 2;
        }
    }
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf44(); return;
}
