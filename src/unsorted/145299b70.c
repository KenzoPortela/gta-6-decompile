#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145299b70.h"
#include "unsorted/140005030.h"
#include "unsorted/14006d010.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145299a50.h"
#include "unsorted/145299c40.h"

uint64_t sub_145299b70(struct s_145299b70_0 *a1, uint128_t a2, uint32_t a3)
{
    float v1, v3;
    struct s_145299b70_32 *v2;
    uint8_t local_60[8];
    uint128_t local_58;

    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        v1 = as_f32((uint32_t)sub_144ec2f00(a1));
        if (v1 == 0.0f) {
            v2 = (struct s_145299b70_32 *)sub_145299c40(a1->f0x5c_32, a1->f0x60_64, 0xe83633c00000000);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v3 = as_f32((uint32_t)sub_144ec2d90(v2->f0x0_32, v2->f0x4_32));
            if (v3 == 0.0f) {
                return (uint64_t)v2;
            }
        }
    }
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(local_60, a2);
    local_58 = *(uint64_u *)local_60;
    v2 = (struct s_145299b70_32 *)sub_145299a50(a1, 0xe83633c00000000, &local_58, a3, 0);
    return (uint64_t)v2;
}
