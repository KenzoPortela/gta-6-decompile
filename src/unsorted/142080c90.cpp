#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142080c90.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1409cfa60.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/1414a4790.h"

void class_14633ee30::vf3(struct s_14000a5e0_0 *a2)
{
    int32_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_142080c90_32 *v6;
    struct s_142080c90_33 *v7;

    v1 = this->f0x8_32;
    v2 = this->f0xc_32;
    if (v2 <= v1) {
        v3 = v1;
    } else {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v3 = v1 + f32_to_i32_trunc((float)(v2 - v1 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff));
    }
    v6 = (struct s_142080c90_32 *)a2->f0x8_64;
    v7 = (struct s_142080c90_33 *)sub_140a0aa60(v6->f0x9c_32);
    if (v7 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v6, v6->f0xc0_16, 34, 1, 1, 1, 1, 5);
        v7 = (struct s_142080c90_33 *)sub_140a0aa60(v6->f0x9c_32);
        if (v7 == NULL) {
            return;
        }
    }
    v7->f0x1f0_32 = v3;
    return;
}
