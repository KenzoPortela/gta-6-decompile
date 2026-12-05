#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d344f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140014650.h"
#include "unsorted/140080df0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1414f2170.h"
#include "unsorted/142d2b080.h"
#include "unsorted/142d2fd30.h"
#include "unsorted/142d340f0.h"
#include "unsorted/142d34350.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/145453850.h"

int32_t class_146374770::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t rsi;
    struct s_142d344f0_32 *v1;
    uint64_t v2, v4, v7, v9, v14, v15;
    uint32_t v3, v8, v12, v16, v18, v19, v22;
    uint128_t v5, v6;
    void *v10, *v20, *v21;
    struct s_142d34760_1 *v11;
    struct s_142d344f0_33 *v13;
    struct s_142d344f0_34 *v17;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_142d344f0_32 *)sub_142d34290(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (uint32_t)sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x3b723411, this->f0x30_32);
    if ((int32_t)v3 >= 1) {
        v4 = ((uint64_t)(sub_140de5ee0(a2->f0x9c_32)));
        if (v4 != 0) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(v4 + (uint64_t)a5 * 1392 + 1308)) >= v3) {
                return v2;
            }
        }
    }
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xbea14366,   &v5);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x84addb40,   &v6);
    v7 = ((uint64_t)(sub_1414f26b0(((void *)(a3->f0x0_64)), a3->f0x8_32)));
    v8 = v1->f0x1c_32;
    if (v8 != 0) {
        v2 = v1->f0x20_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v2 + v9);
            if ((uint8_t)VCALL(v10, 1)(v10, 0xee15315d)   == 0) goto continue_b9;
            v11 = (struct s_142d34760_1 *)VCALL(v10, 10)(v10);
            if (v11 != NULL) {
                v12 = a5;
                local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                if ((uint8_t)this->sub_142d34760(v11, &local_78, a3, v7, (uint32_t)v5, (uint32_t)v6, v12)   == 0) {
                    return 0;
                }
            }
        continue_b9:
            v9 = v9 + 8;
        } while ((uint64_t)v8 << 3 != v9);
    }
    if (this->f0x28_8 != 1) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v13 = (struct s_142d344f0_33 *)sub_145453850(a2);
    if (v13 == NULL) {
        return 0;
    }
    v14 = 0;
    v15 = 16;
    do {
        if (v14 >= v13->f0x28_16) goto continue_b20;
        v16 = *(uint32_u *)(v13->f0x20_64 + v15);
        if (v16 == 0x1ffff) goto continue_b20;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b20;
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) goto continue_b20;
        v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
        if (v21 != a2) {
            v22 = a5;
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            if ((uint8_t)this->sub_142d34760(((struct s_140001440_32 *)(v21)), &local_88, a3, v7, (uint32_t)v5, (uint32_t)v6, v22)   == 0) {
                return 0;
            }
        }
    continue_b20:
        v14 = v14 + 1;
        v15 = v15 + 24;
    } while (v15 != 208);
    v2 = (uint64_t)&local_88;
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t class_146374770::sub_142d34760(struct s_140001440_32 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1, v5, v6, v7, v8;
    uint32_t v2, v9, v10, v11;
    uint64_t v3;
    float v4;
    bool v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0x9c_32;
    v3 = sub_144db7b20(v2);
    if ((uint8_t)v3 != 0) {
        return 0;
    }
    if (a5 == 0) {
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = v1;
        sub_144dc3790(&local_88, &local_68);
        v4 = this->f0x2c_f32;
        v5 = v_fsub32x4(local_68, local_58);
        v6 = (uint128_t)as_u32(v4 * v4);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    } else {
        v9 = a7;
        v10 = a6;
        v11 = a8;
        v12 = sub_144dd7510(v2) != 0;
        v3 = this->vt->vf36(this, a2, a4, v12, v10, v9, v11);
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    }
    return 1;
}
