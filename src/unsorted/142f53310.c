#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f53310.h"
#include "unsorted/140127220.h"
#include "unsorted/140d64c60.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/14117a410.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1451ad1b0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/145849b80.h"

void sub_142f53310(struct s_142f53310_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v5, v7;
    uint32_t v2, v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14;
    void *v15, *v17;
    struct s_14117c1a0_0 *v16;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0xb273_8 = a1->f0xb273_8 & 0xf7;
    if ((uint8_t)sub_1451ad1b0(a1) != 0) {
        return;
    }
    v1 = sub_144fd53c0();
    v2 = a1->f0xb178_32;
    if ((uint32_t)sub_144dc06d0(v2, (uint32_t)v1) <= 0x240c83ff) {
        v3 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v2, (uint32_t)v3) <= 999) {
            return;
        }
    }
    v4 = sub_145849b80(a1);
    v5 = sub_144fd53c0();
    v6 = a1->f0xb178_32;
    if ((uint32_t)sub_144dc06d0(v6, (uint32_t)v5) > 0x240c83ff) {
        a1->f0xb246_8 = a1->f0xb246_8 | 1;
    } else {
        v7 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0((uint32_t)v4, (uint32_t)v7) <= 0x240c83ff) {
            if ((uint8_t)sub_144e3f230(v6, (uint32_t)v4) == 0) {
                a1->f0xb246_8 = a1->f0xb246_8 | 1;
                goto L_b14;
            }
        }
        v8 = *(uint128_t *)((void *)a1 + 0x30c0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
            a1->f0xb246_8 = a1->f0xb246_8 | 1;
        } else {
            v9 = v_fsub32x4(v8, *(uint128_u *)a2);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (!(1600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
                a1->f0xb246_8 = a1->f0xb246_8 | 1;
            } else {
                if ((uint8_t)sub_140f4ad00(a1) != 0) {
                    v12 = v_fsub32x4(*(uint128_t *)((void *)a1 + 0x2ad0), *(uint128_u *)a2);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 900.0f) {
                        a1->f0xacbc_32 = 0;
                    }
                }
                local_38 = *(uint128_t *)a2;
                sub_140f50c00(a1, &local_38);
                a1->f0xb246_8 = a1->f0xb246_8 & 0xfe;
            }
        }
    }
L_b14:
    *(uint128_t *)((void *)a1 + 0x30c0) = *(uint128_t *)a2;
    a1->f0xb178_32 = (uint32_t)sub_144fd53c0();
    *(uint128_t *)((void *)a1 + 0x3060) = *(uint128_t *)a2;
    v15 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v15 != NULL) {
        v16 = (struct s_14117c1a0_0 *)VCALL(a1, 48)(a1);
        if (v16 != NULL) {
            v17 = (void *)sub_14117c1a0(v16, v15);
            if (v17 != NULL) {
                local_48 = *(uint128_t *)a2;
                VCALL(v17, 4)(v17, &local_48);
            }
        }
    }
    return;
}
