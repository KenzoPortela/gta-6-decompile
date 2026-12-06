#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4dfa0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/1423981d0.h"
#include "unsorted/14239abd0.h"
#include "unsorted/143e4dbb0.h"

uint64_t class_14655a290__vf21_off1(uint64_t a1, struct s_143e4dfb0_0 *a2, struct s_143e4dfb0_1 *a3)
{
    return sub_143e4dfb0(a2, a3);
}

uint64_t sub_143e4dfb0(struct s_143e4dfb0_0 *a1, struct s_143e4dfb0_1 *a2)
{
    uint64_t v1;
    void *v2, *v4, *v5;
    float v3;

    v1 = a2->f0x8_64;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 1.1754944e-38f;
    } else {
        v1 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4ac8);
        if (v1 == 0) {
            v1 = a2->f0x8_64;
            v4 = *(ptr_u *)v1;
            if (v4 == NULL) {
                v3 = 1.1754944e-38f;
            } else {
                v1 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4b10);
                if (v1 == 0) {
                    v1 = a2->f0x8_64;
                    v5 = *(ptr_u *)v1;
                    if (v5 == NULL) {
                        v3 = 1.1754944e-38f;
                    } else {
                        v1 = VCALL(v5, 1)(v5, *(uint32_u *)&g_1498d4ab8);
                        if (v1 == 0) {
                            v3 = 1.1754944e-38f;
                        } else {
                            v3 = (float)*(int32_u *)v1;
                        }
                    }
                } else {
                    v3 = (float)*(double_u *)v1;
                }
            }
        } else {
            v3 = *(float_u *)v1;
        }
    }
    a1->f0x0_f32 = v3;
    a1->f0x4_f32 = v3;
    a1->f0x8_f32 = v3;
    return v1;
}
