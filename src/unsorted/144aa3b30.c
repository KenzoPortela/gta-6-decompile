#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa3b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/140fa3070.h"
#include "unsorted/144f809d0.h"

void sub_144aa3b30(struct s_144aa3b30_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144aa3b30_32 *v3;
    struct s_144aa3b30_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa3b30_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = (struct s_144aa3b30_33 *)sub_144f80af0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x6a8_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
            }
        }
    }
    return;
}
