#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142df0550.h"
#include "unsorted/1406983f0.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/144dc06e0.h"

void sub_142df0550(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1;
    struct s_142df0550_32 *v2;
    uint128_t v3, v4, v5;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if (v2->f0x108_8 == 1 && v2->f0xf8_32 == 0) goto continue_b6;
        local_98 = *(uint128_t *)(a3 + 112);
        sub_144dc3790(&local_98, &local_78);
        VCALL(v2, 15)(v2, &local_88);
        v3 = v_fsub32x4(local_78, local_88);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 25.0f)) {
            sub_142dd7950(v2, 1);
        }
    continue_b6:
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return;
}
