#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e4f00.h"
#include "unsorted/140040580.h"
#include "unsorted/140049600.h"
#include "unsorted/140086830.h"
#include "unsorted/140100720.h"
#include "unsorted/1403495d0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140b15d70.h"
#include "unsorted/141968c40.h"
#include "unsorted/1419d4c80.h"
#include "unsorted/14309f320.h"
#include "unsorted/14379c150.h"
#include "unsorted/144f9fd70.h"

int8_t class_14650b290::vf11(struct s_140086830_43 *a2)
{
    struct s_1457e4f00_32 *v1;
    uint8_t v2;
    void *v3;
    uint32_t v4;
    struct s_140b162f0_0 *v5;
    float v6, v8, v13, v15, v16;
    uint128_t v7;
    bool v9;
    struct s_1457e4f00_34 *v10;
    uint64_t v11, v12;
    struct s_1457e4f00_36 *v14;
    struct s_1457e4f00_35 *v17;

    v1 = (struct s_1457e4f00_32 *)sub_1419d4c80(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = (void *)a2->f0x0_64;
        v4 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)v3, a2->f0x8_8) + 156);
        v5 = (struct s_140b162f0_0 *)sub_144fa1860(v4);
        if (v5 == NULL) {
            v6 = 0.0f;
        } else {
            sub_140b162f0(v5, 20,   &v7);
            v3 = (void *)a2->f0x0_64;
            v6 = as_f32((uint32_t)v7);
        }
        v8 = f32_min_x86(1.0f, v6);
        v9 = v6 < 0.0f;
        v10 = (struct s_1457e4f00_34 *)sub_141968c40(v3);
        if (v10 == NULL) {
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            v13 = (float)(int32_t)((uint32_t)v12 & 0x7fff) * 3.051851e-5f;
        } else {
            v13 = as_f32(v10->f0x300_32);
        }
        if (this->f0x18_8 == 1) {
            v14 = (struct s_1457e4f00_36 *)v1->f0x8_64;
            if (v14 == NULL) {
                v15 = 0.75f;
                v16 = 0.35f;
            } else {
                v15 = v14->f0x14_f32;
                v16 = v14->f0x10_f32;
            }
        } else {
            v17 = (struct s_1457e4f00_35 *)v1->f0x0_64;
            if (v17 == NULL) {
                v15 = 0.85f;
                v16 = 0.6f;
            } else {
                v15 = v17->f0x94_f32;
                v16 = v17->f0x90_f32;
            }
        }
        v2 = !(f32_fma(v15 - v16, as_f32((uint32_t)~(int32_t)-(int32_t)v9 & as_u32(v8)), v16) >= v13) + 1;
    }
    return v2;
}
