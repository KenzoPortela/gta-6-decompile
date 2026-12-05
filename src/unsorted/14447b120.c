#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447b120.h"
#include "unsorted/140040120.h"
#include "unsorted/142b398f0.h"

int8_t sub_14447b120(uint32_t a1, void *a2, void *a3)
{
    struct s_14447b120_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint128_t v4, v5, v9;
    void *v6;
    uint64_t v7, v8;

    v1 = (struct s_14447b120_32 *)sub_142b399c0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0x8_16;
        if (v3 == 0) {
            v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v6 = (void *)v1->f0x0_64;
            v7 = 0;
            v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v8 = sub_142b398f0(*(uint32_u *)(v6 + v7));
                if (v8 == 0) goto continue_b6;
                v9 = *(uint128_t *)(v8 + 448);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v9)) & 7) != 0) {
                    v4 = v_fmin_x86_32x4(v9, v4);
                    v5 = v_fmax_x86_32x4(v9, v5);
                }
            continue_b6:
                v7 = v7 + 4;
            } while ((uint32_t)v3 << 2 != v7);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v4, v5)) & 7) != 0) {
            v2 = 0;
        } else {
            *(uint128_t *)a2 = v4;
            *(uint128_t *)a3 = v5;
            v2 = 1;
        }
    }
    return (v1 != NULL) & v2;
}
