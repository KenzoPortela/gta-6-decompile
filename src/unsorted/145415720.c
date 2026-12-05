#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145415720.h"
#include "unsorted/140005030.h"
#include "unsorted/14006d010.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe3410.h"
#include "unsorted/145299a50.h"
#include "unsorted/145299c40.h"
#include "unsorted/145415810.h"

void *sub_145415720(struct s_145415720_0 *a1, float a2)
{
    float v1, v3, v5;
    struct s_145415720_32 *v2;
    uint64_t v4;
    uint8_t local_60[8];
    uint128_t local_58;

    if (a2 == 0.0f) {
        v1 = as_f32((uint32_t)sub_144fe3410(a1));
        if (v1 == 0.0f) {
            v2 = (struct s_145415720_32 *)sub_145299c40(a1->f0x5c_32, a1->f0x60_64, 0x74d5e09100000000);
            if (v2 == NULL) {
                return (void *)v2;
            }
            v3 = as_f32((uint32_t)sub_144ec2d90(v2->f0x0_32, v2->f0x4_32));
            if (v3 == 0.0f) {
                return (void *)v2;
            }
        }
    }
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    v5 = as_f32((uint32_t)sub_145415810(*(uint32_u *)(v4 + 156), *(uint8_t *)(v4 + 250))) * a2;
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(local_60, v5);
    local_58 = *(uint64_u *)local_60;
    v2 = (struct s_145415720_32 *)sub_145299a50(a1, 0x74d5e09100000000, &local_58, 1, 0);
    return (void *)v2;
}
