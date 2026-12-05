#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be8cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/144e3bf50.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14526e340.h"

int32_t sub_144be8cb0(struct s_144be8cb0_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v2, v5;
    struct s_144be8cb0_32 *v3;
    uint32_t v4;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be8cb0_32 *)sub_14526e340(local_38);
        if (v3 != NULL) {
            if ((uint8_t)sub_140aaa700(*(uint64_u *)(sub_144fa1050(v3->f0x9c_32) + 8), a2, local_38) != 0) {
                v4 = *(uint32_u *)local_38;
                local_28 = *(uint64_u *)&local_38[4];
                v5 = sub_144e3bf50(v4, &local_28, insert128(a3, as_u32(as_f32((uint32_t)a3) * 0.1f), 0, 32));
                return v5;
            }
        }
    }
    return 0;
}
