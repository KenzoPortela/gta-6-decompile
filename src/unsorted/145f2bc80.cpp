#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2bc80.h"
#include "unsorted/140a7c620.h"
#include "unsorted/1415183e0.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/144859640.h"
#include "unsorted/144862c40.h"
#include "unsorted/1448634d0.h"

void class_146682a00::vf3()
{
    uint32_t v1, v2;
    uint64_t v3;

    this->f0x28_64 = 0;
    this->f0x30_64 = 0xffffffff00000000;
    this->f0x38_32 = 0;
    *(uint64_u *)&g_14aad3d00 = this->f0x8_64;
    v1 = this->f0x40_32;
    if (v1 != -1) {
        sub_14485cbf0(((struct s_14039dc10_71 *)(v1 < 16 ? ((int64_t)(int32_t)v1 << 7) + (uint64_t)g_14aa52808 : (uint64_t)&g_14aa4d4f0)));
        v2 = this->f0x40_32;
        if (v2 <= 15) {
            v3 = (uint64_t)v2 << 7;
            if (*(uint32_u *)(g_14aa52818 + v3) != 0) {
                sub_1415183e0(((struct s_1400049b0_16 *)(g_14aa52808 + v3)));
            }
        }
    }
    this->f0x40_32 = 0xffffffff;
    return;
}
