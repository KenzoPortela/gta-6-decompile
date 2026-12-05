#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ea6c0.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/14225b870.h"
#include "unsorted/1427ea550.h"
#include "unsorted/144de8620.h"

void class_1462f4000::vf2()
{
    struct s_1427ea6c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_1c[4];

    v1 = (struct s_1427ea6c0_32 *)this->f0x270_64;
    sub_1414f55e0(local_1c);
    if ((uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c)   != 0) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            v3 = sub_144de8620();
            v4 = v1->f0x8_64;
            v1->f0x8_64 = v3 == v4 ? 0xffffffffffffffff : v4;
            VCALL(v1, 8)(v1);
        }
    }
    return;
}
