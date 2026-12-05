#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555dbf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400552e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/144dd9bc0.h"

float class_1461d96f0::vf26()
{
    struct s_14555dbf0_32 *v1;
    uint32_t v2;
    struct s_14555dbf0_33 *v3;

    v1 = (struct s_14555dbf0_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14555dbf0_33 *)sub_144dd9bc0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = as_u32((float)(int32_t)(uint32_t)v3->f0x24_8 * 0.01f);
        }
    }
    return as_f32(v2);
}
