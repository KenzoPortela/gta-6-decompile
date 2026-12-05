#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438be0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/141416b90.h"
#include "unsorted/1438be180.h"
#include "unsorted/144e6d7e0.h"

void class_146516590::vf12()
{
    struct s_1438be0c0_32 *v1;
    uint64_t v2;

    sub_141416b90(this);
    if (this->f0x300_32 != 2) {
        return;
    }
    v1 = (struct s_1438be0c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x1c992084d) != 0) {
                sub_1438be680(this, 3); return;
            }
        }
    }
    return;
}
