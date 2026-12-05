#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143149260.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140518660.h"
#include "unsorted/140a21470.h"
#include "unsorted/140cb4ca0.h"
#include "unsorted/142a99240.h"
#include "unsorted/145227760.h"

int8_t sub_143149260(struct s_143149260_0 *a1, struct class_146706290 *a2, uint8_t a3, uint64_t a4)
{
    uint8_t v1, v2, v3;
    struct s_143149260_32 *v4;
    int32_t v5;
    float v6, v7, v8;
    uint32_t local_44;
    uint64_t local_40;

    v1 = a1->f0x496_8;
    if (a3 == 0) {
        if ((v1 & 4) != 0) {
            a1->f0x4b_8 = a1->f0x4b_8 & 0xf7;
            a1->f0x490_32 = 0xbf800000;
        }
        v2 = 0;
    } else {
        v2 = 4;
        if ((v1 & 4) != 0) {
            v3 = (a1->f0x496_8 & 0xfb) | v2;
            a1->f0x496_8 = v3;
            return v3;
        }
        v4 = (struct s_143149260_32 *)a2->f0xa0_64;
        if (v4 != NULL) {
            v5 = v4->f0x19c_32;
            if (v5 != 7) {
                if (v5 > 5) goto L_b14;
                if ((v4->f0x218_8 & 0x20) == 0) goto L_b14;
            }
            local_44 = 0xffffffff;
            if ((uint8_t)sub_142a992f0(v4, &local_44, v4->f0x219_8 & 1) != 0) {
                sub_145227d40(a2->f0x48_64, &local_40);
                v6 = f32_fma((float)(int32_t)local_44, 0.001f, -*(float_u *)(a2->f0x8_64 + 80));
                v7 = as_f32((uint32_t)(~insert128(0x3a83126f, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)(local_40 + 80), v6))));
                v8 = v7 + as_f32((uint32_t)sub_140a22eb0(a2));
                if ((uint8_t)a4 == 0) {
                    sub_140518880(a1, v8, 0, 0);
                    v3 = (a1->f0x496_8 & 0xfb) | v2;
                    a1->f0x496_8 = v3;
                    return v3;
                }
                a1->f0x490_f32 = v8;
                a1->f0x4b_8 = a1->f0x4b_8 | 8;
                v3 = (a1->f0x496_8 & 0xfb) | v2;
                a1->f0x496_8 = v3;
                return v3;
            }
            a4 = (uint32_t)a4;
        }
    L_b14:
        if ((uint8_t)a4 != 0) {
            a1->f0x4b_8 = a1->f0x4b_8 | 8;
        }
    }
    v3 = (a1->f0x496_8 & 0xfb) | v2;
    a1->f0x496_8 = v3;
    return v3;
}
