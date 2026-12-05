#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4e950.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/1423981d0.h"
#include "unsorted/14239abd0.h"
#include "unsorted/143e4e560.h"

void class_14655a4d0__vf21(uint64_t a1, struct s_143e4e960_0 *a2, struct s_143e4e960_1 *a3)
{
    sub_143e4e960(a2, a3); return;
}

void sub_143e4e960(struct s_143e4e960_0 *a1, struct s_143e4e960_1 *a2)
{
    void *v1, *v4, *v6;
    float v2;
    uint64_t v3, v5, v7;

    v1 = *(ptr_u *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = 3.4028235e38f;
    } else {
        v3 = VCALL(v1, 1)(v1, *(uint32_u *)&g_1498d4acc);
        if (v3 == 0) {
            v4 = *(ptr_u *)a2->f0x8_64;
            if (v4 == NULL) {
                v2 = 3.4028235e38f;
            } else {
                v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4b28);
                if (v5 == 0) {
                    v6 = *(ptr_u *)a2->f0x8_64;
                    if (v6 == NULL) {
                        v2 = 3.4028235e38f;
                    } else {
                        v7 = VCALL(v6, 1)(v6, *(uint32_u *)&g_1498d4abc);
                        if (v7 == 0) {
                            v2 = 3.4028235e38f;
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
