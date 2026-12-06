#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444091b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14109c820.h"
#include "unsorted/141b3e120.h"
#include "unsorted/144409140.h"
#include "unsorted/144e6d7e0.h"

int32_t class_146611b70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14109c820_0 *v1;
    struct s_1444091b0_32 *v2;
    uint32_t v3, v4;

    v1 = (struct s_14109c820_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444091b0_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 != NULL && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
        v3 = this->f0x18_32;
        if (this->f0x1c_8 == 1) {
            v4 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14109c820(v1, v2, 1, v3, 0) != 0) {
                return v4;
            }
        }
        return sub_141b3e120(v1, v2, v3);
    }
    return 0;
}
