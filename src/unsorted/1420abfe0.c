#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420abfe0.h"
#include "unsorted/140057970.h"
#include "unsorted/1400583f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/140a9ef10.h"
#include "unsorted/141e13200.h"

float sub_1420abfe0(struct s_1420abfe0_0 *a1)
{
    uint64_t v1, v5;
    float v2, v6;
    uint16_t v3;
    struct s_140a9ef10_1 *v4;
    struct s_1420abfe0_32 *v7;
    uint32_t v8, v9;

    v1 = *(uint64_u *)&g_14ab4e7c0;
    v2 = *(float_u *)&g_14a95e68c;
    v3 = *(uint16_u *)&g_149e49608;
    v4 = *(ptr_u *)&g_149e49600;
    v5 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v5;
    v6 = (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f;
    v7 = (struct s_1420abfe0_32 *)sub_140a9ef10(*(uint32_u *)((void *)a1 + ((uint64_t)(v2 * a1->f0x1c_f32 > v6) << 3) + 16), v4, v3);
    if (v7 == NULL) {
        v8 = as_u32(v6);
    } else {
        v9 = a1->f0x14_32;
        v7->f0x40_32 = v9;
        v8 = v9;
    }
    return as_f32(v8);
}
