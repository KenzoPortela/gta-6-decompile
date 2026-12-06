#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438be0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/141416b90.h"
#include "unsorted/1438be180.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_146516590::vf12()
{
    struct s_1438be0c0_32 *v1;

    v1 = (struct s_1438be0c0_32 *)sub_141416b90(this);
    if (this->f0x300_32 != 2) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1438be0c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_1438be0c0_32 *)sub_144e6ea40(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_1438be0c0_32 *)sub_140066b50(sub_144e6e9f0(v1), 0x1c992084d);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return sub_1438be680(this, 3);
            }
        }
    }
    return (uint64_t)v1;
}
