#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4dfa0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/1423981d0.h"
#include "unsorted/14239abd0.h"
#include "unsorted/143e4dbb0.h"

void class_14655a290__vf21_off1(uint64_t a1, struct s_143e4dfb0_0 *a2, struct s_143e4dfb0_1 *a3)
{
    sub_143e4dfb0(a2, a3); return;
}

void sub_143e4dfb0(struct s_143e4dfb0_0 *a1, struct s_143e4dfb0_1 *a2)
{
    void *v1, *v4, *v6;
    float v2;
    uint64_t v3, v5, v7;

    v1 = *(ptr_u *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = 1.1754944e-38f;
    } else {
        v3 = VCALL(v1, 1)(v1, *(uint32_u *)&g_1498d4ac8);
        if (v3 == 0) {
            v4 = *(ptr_u *)a2->f0x8_64;
            if (v4 == NULL) {
                v2 = 1.1754944e-38f;
            } else {
                v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4b10);
                if (v5 == 0) {
                    v6 = *(ptr_u *)a2->f0x8_64;
                    if (v6 == NULL) {
                        v2 = 1.1754944e-38f;
                    } else {
                        v7 = VCALL(v6, 1)(v6, *(uint32_u *)&g_1498d4ab8);
                        if (v7 == 0) {
                            v2 = 1.1754944e-38f;
                        } else {
                            v2 = (float)*(int32_u *)v7;
                        }
                    }
                } else {
                    v2 = (float)*(double_u *)v5;
                }
            }
        } else {
            v2 = *(float_u *)v3;
        }
    }
    a1->f0x0_f32 = v2;
    a1->f0x4_f32 = v2;
    a1->f0x8_f32 = v2;
    return;
}
