#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458101a0.h"
#include "unsorted/14006d010.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145299a50.h"
#include "unsorted/145334cd0.h"

void sub_1458101a0(struct s_144ec2da0_0 *a1, uint128_t a2, uint32_t a3)
{
    bool v1, v3;
    float v2;
    uint8_t local_60[8];
    uint128_t local_58;

    v1 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !v1) {
        v2 = as_f32((uint32_t)sub_145334cd0(a1));
        v3 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v3) {
            return;
        }
    }
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(local_60, a2);
    local_58 = *(uint64_u *)local_60;
    sub_145299a50(a1, 0x3f4bb8cc00000000, &local_58, a3, 0);
    return;
}
