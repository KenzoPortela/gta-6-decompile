#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbf070.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cbf010.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/145478af0.h"

void class_146368a10::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbf070_32 *v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v6;
    int32_t v5;

    if ((int32_t)this->f0x10_32 >= (int32_t)this->f0xc_32) {
        v1 = (struct s_142cbf070_32 *)sub_144e6ea00(a2, this->f0x8_32);
        if (v1 != NULL) {
            v2 = sub_144f3aef0(v1->f0x9c_32);
            if (v2 != 0) {
                v3 = *(uint64_u *)&g_146df5b88;
                v4 = this->f0xc_32;
                v5 = this->f0x10_32 - v4;
                v6 = v4 + *(uint32_u *)&g_14abbef40;
                v7 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                *(uint64_u *)&g_146df5b88 = v7;
                sub_145478af0(((void *)(v2 + 16)), 206, v6 + f32_to_i32_trunc((float)v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff))); return;
            }
        }
    }
    return;
}
