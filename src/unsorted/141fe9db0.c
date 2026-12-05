#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe9db0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/140f36b30.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144fd51c0.h"

int8_t sub_141fe9db0(struct s_141fe9db0_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v12;
    struct s_141fe9db0_32 *v3;
    uint16_t v4;
    bool v6;
    void *v7;
    uint128_t v8, v9, v10, v11;
    int64_t v13;
    uint128_t local_38;

    v1 = a1->f0x3f38_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 != 0xffff && (uint32_t)v2 <= 4799) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
        if (v3 != NULL) {
            v4 = v3->f0x8_16;
            v5 = v1 >> 16;
            v6 = v3->f0x48_16 != 0;
            if (v5 < v4 && ((v4 != 0) | v6) != 0) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    v8 = *(uint128_u *)(v7 + (uint64_t)v5 * 52);
                    sub_140f37030(a1->f0x3fac_32, &local_38);
                    v9 = v_fsub32x4(v8, local_38);
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 40000.0f) {
                        return 1;
                    }
                }
            }
        }
    }
    v12 = sub_144fd53c0();
    v13 = (uint32_t)sub_144dc06d0(a1->f0x3fe8_32, (uint32_t)v12);
    return !(*(float_u *)&g_147ed606c > (float)v13 * 0.001f);
}
