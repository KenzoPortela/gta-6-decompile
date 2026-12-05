#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c284a0.h"
#include "unsorted/140a54d90.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/140dc57f0.h"
#include "unsorted/14175b260.h"
#include "unsorted/14184eec0.h"
#include "unsorted/141fbc0f0.h"
#include "unsorted/143a13c80.h"

uint64_t sub_143c284a0(uint32_t a1, uint8_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    float v1;
    uint8_t v2;
    bool v3;
    uint64_t v4, v5;
    uint32_t v6;
    uint8_t local_a0[120];

    v1 = as_f32(a6);
    v2 = a5;
    v3 = f32_lessgreater(v1, 0.0f);
    if (v3 || f32_unordered(v1, 0.0f)) {
        *(uint8_t *)&local_a0[6] = 0;
        *(v256_u *)&local_a0[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a0[17] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a0[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a0[88] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(uint32_u *)local_a0 = a1;
        *(uint16_u *)&local_a0[4] = 43;
        *(uint8_t *)&local_a0[26] = a3;
        *(uint32_u *)&local_a0[28] = a4;
        *(uint8_t *)&local_a0[27] = v2;
        *(uint8_t *)&local_a0[42] = a2;
        *(uint8_t *)&local_a0[44] = 1;
        v4 = sub_143a16090(((struct s_1418501e0_1 *)(local_a0)));
    } else {
        v4 = sub_143a15f00(a1, a3, a4, v2, a2);
    }
    if ((uint32_t)v4 == -1) {
        v5 = 0xffffffff;
    } else {
        if (v3 || f32_unordered(v1, 0.0f)) {
            sub_140dc57f0(local_a0, (uint32_t)v4);
            v6 = *(uint32_u *)local_a0;
            if (v6 != 0) {
                sub_14184ff80(v6, v1);
            }
        }
        ((struct class_146309ee0 *)((struct class_146309ee0 *)local_a0))->ctor((uint32_t)v4);
        v5 = sub_140d3b910(sub_140a54d90(), local_a0);
    }
    return v5;
}
