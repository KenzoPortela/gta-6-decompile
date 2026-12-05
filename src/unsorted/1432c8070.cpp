#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c8070.h"
#include "unsorted/140655960.h"
#include "unsorted/141ac68e0.h"

int8_t class_1463e45f0::vf4()
{
    struct s_1432c8070_32 *v1;
    uint32_t v2;
    uint8_t v3;
    struct s_1432c8070_33 *v4;
    float v5, v8, v9;
    uint64_t v6;
    void *v7;

    v1 = (struct s_1432c8070_32 *)this->f0x10_64;
    v2 = v1->f0x1c_32;
    if (v2 < 2) {
        v3 = 1;
    } else {
        v4 = (struct s_1432c8070_33 *)v1->f0x20_64;
        v5 = v4->f0xc_f32;
        if (!(v5 > v4->f0x0_f32)) {
            v3 = 0;
        } else {
            v6 = 1;
            v7 = ((char *)((void *)v4)) + 24;
            v8 = v5;
            for (;;) {
                if (2 - (uint64_t)v2 + v6 == 1) {
                    v6 = v2;
                    break;
                }
                v9 = *(float_u *)v7;
                v6 = v6 + 1;
                if (!(v9 > v8)) break;
                v7 = ((char *)(v7)) + 12;
                v8 = v9;
            }
            v3 = v6 >= v2;
        }
    }
    return v3;
}
