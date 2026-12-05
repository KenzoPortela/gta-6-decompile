#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc8440.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14026efb0.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/141987520.h"
#include "unsorted/141cb7700.h"
#include "unsorted/144f62380.h"
#include "unsorted/145026bd0.h"

void sub_141dc8440(struct s_141dc8440_0 *a1, struct class_1462e6510 *a2)
{
    uint32_t v1, v2, v3, v14, v16;
    uint8_t v4, v5, v15;
    float v6, v7, v8, v9, v10, v11, v12, v13, v21;
    uint64_t v17, v18;
    struct s_141dc8440_33 *v19;
    struct s_141dc8440_34 *v20;

    v1 = a1->f0x388_32 + 1;
    a1->f0x388_32 = v1;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = v2 - a1->f0x38c_32;
    if (v3 < 51) {
        v4 = a1->f0x396_8;
    } else {
        v5 = (a1->f0x396_8 & 0xfe) | (v3 < 250);
        a1->f0x396_8 = v5;
        a1->f0x38c_32 = v2;
        v4 = v5;
    }
    if ((v4 & 1) == 0) {
        return;
    }
    v6 = *(float_u *)&g_146dd88f0;
    v7 = *(float_u *)&g_146dd88f4;
    v8 = *(float_u *)&g_146dd88f8;
    v9 = *(float_u *)&g_146dd88fc;
    v10 = *(float_u *)&g_146dd8900;
    v11 = *(float_u *)&g_146dd8904;
    v12 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 != 0) {
        v13 = f32_max_x86(v12, f32_max_x86(v11, f32_max_x86(v10, f32_max_x86(v9, f32_max_x86(v8, f32_max_x86(v7, v6))))));
    } else {
        v13 = f32_min_x86(v12, f32_min_x86(v11, f32_min_x86(v10, f32_min_x86(v9, f32_min_x86(v8, f32_min_x86(v7, v6))))));
    }
    v14 = v13 > 0.0f ? (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)v3 / v13) : 0xffffffff;
    v15 = a1->f0x394_8;
    if (v15 != 0) {
        v16 = a1->f0x390_32;
        if (v16 > v14) {
            a1->f0x396_8 = v4 & 0xfd;
            a1->f0x394_8 = v15 - 1;
            a1->f0x390_32 = v16 - v14;
            v17 = v1;
            goto L_b10;
        }
    }
    a1->f0x396_8 = v4 | 2;
    sub_141987520(a1);
    v17 = a1->f0x388_32;
L_b10:
    if ((uint8_t)sub_141dc8640(v17) == 0) {
        return;
    }
    v18 = class_1462e6510__vf36(a2);
    v19 = (struct s_141dc8440_33 *)sub_144f62380(*(uint64_u *)(*(uint64_u *)(v18 + ((uint64_t)*(uint8_t *)(v18 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
    v20 = (struct s_141dc8440_34 *)v19->f0x90_64;
    if (v20 == NULL) {
        return;
    }
    v21 = v20->f0x2fc_f32;
    if (v21 >= 0.0f) {
        v20->f0x2fc_f32 = f32_max_x86(v21, 0.25f);
    }
    if ((a1->f0x396_8 & 2) != 0) {
        v20->f0x306_8 = 1;
    }
    return;
}

int8_t sub_141dc8640(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149e39000;
    return (v1 > a1) | ((int32_t)v1 < 0);
}
