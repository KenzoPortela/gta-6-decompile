#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c27310.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1407ba630.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450bb4a0.h"

uint64_t sub_143c27310(struct s_143c27310_0 *a1, struct s_143c27310_1 *a2)
{
    struct s_143c27310_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    uint8_t v4;
    float v6, v7, v8;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143c27310_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143c27310_32 *)sub_1407ba630(local_48);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143c27310_32 *)sub_1450bb780(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_144e40a00(v1, &local_28);
    v3 = movemask32x4(v_fcmp_oeq32x4(0, local_28));
    v4 = ~(uint8_t)v3;
    v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    if ((v4 & 7) != 0) {
        return v5;
    }
    v6 = a2->f0x0_f32;
    if (v6 == 0.0f) {
        v7 = a2->f0x4_f32;
        if (v7 == 0.0f) {
            v8 = a2->f0x8_f32;
            if (v8 == 0.0f) {
                return v5;
            }
        }
    }
    local_38 = *(uint128_t *)a2;
    v1 = (struct s_143c27310_32 *)sub_1401e3b80(v1, &local_38);
    return (uint64_t)v1;
}
