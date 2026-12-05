#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141394190.h"
#include "unsorted/140093430.h"
#include "unsorted/140127220.h"
#include "unsorted/140164480.h"
#include "unsorted/145086440.h"

float class_14631d910::vf32(struct s_141394190_1 *a2)
{
    float v1, v3;
    struct s_141394190_32 *v2;
    int32_t v4;
    struct s_141394190_33 *v5;
    uint8_t local_1c[4];

    v1 = (float)(int32_t)(uint32_t)this->f0x118_8;
    v2 = (struct s_141394190_32 *)a2->f0x58_64;
    if (v2 == NULL) {
        v3 = v1;
        v4 = 1;
    } else {
        v3 = (float)(int32_t)(uint32_t)v2->f0x2c_8 + v1;
        v4 = 2;
    }
    v5 = (struct s_141394190_33 *)sub_145086440(a2->f0x60_32, local_1c, 239);
    if (v5 != NULL) {
        v4 = v4 + 1;
        v3 = v3 + v5->f0x48_f32;
    }
    return v3 / (float)v4;
}
