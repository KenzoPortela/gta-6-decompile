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
    float v6, v11, v13, v14;
    uint128_t v7;
    struct s_1457e4f00_34 *v8;
    uint64_t v9, v10;
    struct s_1457e4f00_36 *v12;
    struct s_1457e4f00_35 *v15;

    v1 = (struct s_1457e4f00_32 *)sub_1419d4c80(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = (void *)a2->f0x0_64;
        v4 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)v3)), a2->f0x8_8))) + 156);
        v5 = (struct s_140b162f0_0 *)sub_144fa1860(v4);
        if (v5 == NULL) {
            v6 = 0.0f;
        } else {
            ((void * (*)(FD_ANYARGS))sub_140b162f0)(v5, 20,   &v7);
            v3 = (void *)a2->f0x0_64;
            v6 = as_f32((uint32_t)v7);
        }
        v8 = (struct s_1457e4f00_34 *)sub_141968c40(v3);
        if (v8 == NULL) {
            v9 = *(uint64_u *)&g_146df5b88;
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_146df5b88 = v10;
            v11 = (float)(int32_t)((uint32_t)v10 & 0x7fff) * 3.051851e-5f;
        } else {
            v11 = as_f32(v8->f0x300_32);
        }
        if (this->f0x18_8 == 1) {
            v12 = (struct s_1457e4f00_36 *)v1->f0x8_64;
            if (v12 == NULL) {
                v13 = 0.75f;
                v14 = 0.35f;
            } else {
                v13 = v12->f0x14_f32;
                v14 = v12->f0x10_f32;
            }
        } else {
            v15 = (struct s_1457e4f00_35 *)v1->f0x0_64;
            if (v15 == NULL) {
                v13 = 0.85f;
                v14 = 0.6f;
            } else {
                v13 = v15->f0x94_f32;
                v14 = v15->f0x90_f32;
            }
        }
        v2 = !(f32_fma(v13 - v14, as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), v14) >= v11) + 1;
    }
    return v2;
}
