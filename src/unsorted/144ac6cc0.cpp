#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ac6cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/140638e80.h"
#include "unsorted/140b2e630.h"
#include "unsorted/140b80960.h"
#include "unsorted/141420980.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f7b6a0.h"

void class_1466cfc30::vf15()
{
    struct s_144ac6cc0_32 *v1;
    uint32_t v2;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    v1 = (struct s_144ac6cc0_32 *)this->f0x10_64;
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140b2f3d0(v2) == 0) {
        if ((uint8_t)sub_140638e80(v2) == 0) {
            if (sub_144dd7510(v2) != 0) {
                sub_140b80960(((struct s_14043a010_0 *)(((char *)((void *)this)) + 592)), v1, 0); return;
            }
        }
    }
    return;
}
