#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a4060.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14007a980.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/140547ce0.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/1410f1f00.h"
#include "unsorted/1416a41b0.h"
#include "unsorted/1416a4210.h"
#include "unsorted/1440d4260.h"
#include "unsorted/1450f85a0.h"

int8_t sub_1416a4060(struct s_1416a4060_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v7;
    struct s_1416a4060_32 *v3, *v10;
    struct s_1416a4060_33 *v4;
    float v5, v12, v13, v14;
    uint32_t v6, v11;
    struct s_1416a4060_34 *v8;
    struct s_1416a4060_35 *v9;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1410f1f00(a1);
    }
    v2 = sub_1416a41b0(a1->f0x9c_32);
    v3 = (struct s_1416a4060_32 *)sub_1416a4210(a1, 1);
    if ((int32_t)(uint64_t)v3 > 0) {
        v4 = (struct s_1416a4060_33 *)sub_140548400(a1->f0x9c_32);
        if (v4 == NULL) {
            v5 = 0.0f;
        } else {
            v6 = v4->f0x14_32;
            if (v6 != 0) {
                v7 = 0;
                do {
                    v8 = (struct s_1416a4060_34 *)sub_1450fb340(*(uint32_u *)((void *)v4 + v7 + 88));
                    if (v8 == NULL) goto continue_1416a4130;
                    v9 = (struct s_1416a4060_35 *)sub_14038fb50(v8->f0x9c_32);
                    v10 = (struct s_1416a4060_32 *)sub_1408fe800(v9->f0x40_32, v9->f0x58_8);
                    if (v10 != NULL && v10->f0x54_32 == 2) {
                        *(uint32_u *)a3 = 0;
                        v11 = 0x3f800000;
                        v3 = v10;
                        *(uint32_u *)a2 = v11;
                        return 1;
                    }
                continue_1416a4130:
                    v7 = v7 + 144;
                } while (((uint64_t)v6 << 4) + ((uint64_t)v6 << 7) != v7);
            }
            v5 = (float)(int32_t)sub_1440d4260(v4);
        }
        v12 = (float)(int32_t)(uint64_t)v3;
        v13 = (v12 - v5) / v12;
        *(uint32_u *)a3 = (uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13));
        v3 = (struct s_1416a4060_32 *)(uint64_t)(uint32_t)(uint64_t)v3;
    } else if ((v1 | (uint8_t)v2) == 0) {
        return 0;
    }
    v14 = (float)(int32_t)(uint64_t)v3 * 0.5f;
    v11 = ~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
    *(uint32_u *)a2 = v11;
    return 1;
}
