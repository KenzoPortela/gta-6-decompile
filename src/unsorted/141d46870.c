#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d46870.h"
#include "unsorted/140127220.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401cb460.h"
#include "unsorted/14026efb0.h"
#include "unsorted/14032a920.h"
#include "unsorted/1407e4740.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/1409d15c0.h"
#include "unsorted/144522000.h"
#include "unsorted/1451d3c50.h"
#include "unsorted/145350910.h"

void sub_141d46870(struct class_146627e80 *a1)
{
    uint128_t v1, v10, v22, v26;
    float v2, v3, v4, v5, v6, v7, v8, v23;
    uint16_t v9, v24, v25;
    uint8_t v11, v16, v19, v20, v21;
    uint64_t v12, v15;
    uint32_t v13;
    void *v14;
    struct s_141d46870_34 *v17;
    struct s_1445250e0_0 *v18;
    uint8_t local_5a;
    uint8_t local_59;

    if ((*(uint32_u *)(a1->f0x570_64 + 1) & 0x30) == 16) {
        v1 = *(uint32_u *)&g_14aa31a78;
    } else {
        v2 = *(float_u *)&g_146dd88f0;
        v3 = *(float_u *)&g_146dd88f4;
        v4 = *(float_u *)&g_146dd88f8;
        v5 = *(float_u *)&g_146dd88fc;
        v6 = *(float_u *)&g_146dd8900;
        v7 = *(float_u *)&g_146dd8904;
        v8 = *(float_u *)&g_146dd8908;
        if (*(uint32_u *)&g_14ab778b0 != 0) {
            v1 = (uint128_t)as_u32(f32_max_x86(v8, f32_max_x86(v7, f32_max_x86(v6, f32_max_x86(v5, f32_max_x86(v4, f32_max_x86(v3, v2)))))));
        } else {
            v1 = (uint128_t)as_u32(f32_min_x86(v8, f32_min_x86(v7, f32_min_x86(v6, f32_min_x86(v5, f32_min_x86(v4, f32_min_x86(v3, v2)))))));
        }
    }
    v9 = a1->f0x5f4_16;
    ((void * (*)(FD_ANYARGS))sub_1409d2090)(v9,   &v10);
    if (f32_lessgreater(as_f32((uint32_t)v1), 1.0f) || f32_unordered(as_f32((uint32_t)v1), 1.0f)) {
        local_5a = 0;
        local_59 = 0;
        if (a1->f0x564_32 == 0) {
            v11 = 0;
        } else {
            v12 = 0;
            do {
                sub_144525070(*(uint64_u *)(a1->f0x568_64 + (v12 << 3)), &local_5a, &local_59);
                v12 = v12 + 1;
            } while (v12 < a1->f0x564_32);
            v11 = local_59;
        }
        v13 = a1->f0x644_32;
        if (v13 != 0) {
            v14 = (void *)a1->f0x648_64;
            v15 = 0;
            v16 = local_5a;
            do {
                v17 = *(ptr_u *)(v14 + (v15 << 3));
                if ((uint8_t)sub_1407e49d0(v17, v10) != 0) {
                    v18 = (struct s_1445250e0_0 *)v17->f0x5c0_64;
                    v19 = v16 | (uint8_t)sub_1445250e0(v18);
                    local_5a = v19;
                    v20 = v11 | (uint8_t)sub_144525100(v18);
                    local_59 = v20;
                    v16 = v19;
                    v11 = v20;
                }
                v15 = v15 + 1;
            } while (v13 != v15);
        }
        if ((*(uint32_u *)(a1->f0x570_64 + 1) & 0x30) != 16) {
            v21 = v11 & 1;
            if (v21 != 0) {
                ((int8_t (*)(FD_ANYARGS))sub_145350910)((void *)a1 + 1488, 0.0, f64_to_i64_trunc(as_f64((uint64_t)v10) * 1000.0),   &v22);
                a1->f0x680_32 = v22;
            }
            if (local_5a != 1) {
                return;
            }
            v23 = a1->f0x680_f32;
            if (v23 != 0.0f) {
                if (v21 != 0) {
                    return;
                }
            }
        } else {
            if ((v11 & 1) != 0) {
                a1->f0x680_32 = 0;
            }
            if (local_5a == 0) {
                return;
            }
        }
        v24 = *(uint16_u *)(sub_1451d3c50(a1->f0x5f4_16) + 1118);
        sub_14032a920(v24, v1);
    } else {
        v25 = *(uint16_u *)(sub_1451d3c50(v9) + 1118);
        sub_14032a920(v25, 1.0f);
        ((int8_t (*)(FD_ANYARGS))sub_145350910)((void *)a1 + 1488, 1.0f, f64_to_i64_trunc(as_f64((uint64_t)v10) * 1000.0),   &v26);
        a1->f0x680_32 = v26;
    }
    return;
}
