#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfd360.h"
#include "unsorted/14006d010.h"
#include "unsorted/140162420.h"
#include "unsorted/144ec11e0.h"

void sub_143bfd360(struct s_143bfd360_0 *a1, float a2)
{
    uint64_t v1;
    struct s_144ec2da0_0 *v2;
    float v3, v4, v5;
    uint128_t v6, v7, v8;

    a1->f0x1c_32 = 0;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) != 2) {
        return;
    }
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(*(uint32_u *)(v1 + 156));
    v3 = as_f32((uint32_t)sub_144ec2f00(v2));
    if (v3 == 0.0f) {
        v4 = as_f32((uint32_t)sub_144ec2d60(v2));
        if (v4 == 0.0f) {
            v5 = 0.0f;
            a1->f0x1c_f32 = v5;
            return;
        }
    }
    if (!(a2 > -1e-6f)) {
        if (as_f32((uint32_t)sub_144ec2d60(v2)) > 0.0f) {
            v5 = as_f32((uint32_t)sub_144ec2d60(v2)) * 0.6f;
            a1->f0x1c_f32 = v5;
            return;
        }
        v6 = sub_144ec2f00(v2);
        if (!(a2 > -4.0f) || !(as_f32((uint32_t)v6) > 0.0f)) {
            return;
        }
    } else {
        if (!(as_f32((uint32_t)sub_144ec2f00(v2)) > 0.0f)) {
            v7 = sub_144ec2d60(v2);
            if (!(4.0f > a2) || !(as_f32((uint32_t)v7) > 0.0f)) {
                return;
            }
            v5 = as_f32((uint32_t)sub_144ec2d60(v2)) * 0.6f;
            a1->f0x1c_f32 = v5;
            return;
        }
        if (!(a2 > 0.0f)) {
            v8 = sub_144ec2d60(v2);
            if (!(a2 > -4.0f)) {
                return;
            }
            if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f)) {
                return;
            }
            if (f32_unordered(as_f32((uint32_t)v8), 0.0f)) {
                return;
            }
        }
    }
    v5 = as_f32((uint32_t)sub_144ec2f00(v2)) * -0.6f;
    a1->f0x1c_f32 = v5;
    return;
}
