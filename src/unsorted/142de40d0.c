#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142de40d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140040870.h"
#include "unsorted/1411595e0.h"

int8_t sub_142de40d0(struct s_142de40d0_0 *a1, struct s_142de40d0_1 *a2)
{
    uint32_t v1, v4, v8, v9, v10, v14, v15, v18;
    uint64_t v2, v5, v7, v11, v13;
    struct s_142de40d0_32 *v3;
    struct s_142de40d0_33 *v6;
    struct s_142de40d0_34 *v12;
    uint128_t v16, v17;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0xcc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + v2 + 208);
        if (v3 == NULL) goto continue_b13;
        v4 = v3->f0x60_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v9 = v6->f0x30_32;
                v7 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64;
            }
        } else {
            v7 = 0;
        }
        v10 = a2->f0x60_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 != 0x1ffff) {
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                v15 = v12->f0x30_32;
                v13 = (((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v15) ^ v15)) != 0 ? 0 : v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64;
            }
        } else {
            v13 = 0;
        }
        if (v7 != v13) goto continue_b13;
        sub_141159b80(v3, &local_78);
        sub_141159b80(a2, &local_88);
        v16 = local_78;
        v17 = local_88;
        v18 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v16, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        if ((~(uint8_t)v18 & 7) == 0) {
            return v3->f0x120_8 & 1;
        }
    continue_b13:
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    return 0;
}
