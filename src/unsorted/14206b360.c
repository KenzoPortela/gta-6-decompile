#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14206b360.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/144de7c70.h"

int8_t sub_14206b360(void *a1)
{
    uint64_t v1, v5;
    uint8_t v2;
    void *v3, *v4, *v6, *v10, *v15;
    uint32_t v7, v8, v9, v17, v18;
    struct s_14206b360_32 *v11;
    uint128_t v12, v13, v14;
    float v16;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab83ed8;
        v4 = *(ptr_u *)&g_14ab83ed0;
        v5 = 0;
        v2 = 0;
        do {
            v6 = v3 + (v5 << 2);
            v7 = ctz32(*(uint32_u *)v6);
            if (v7 >= 32) goto continue_b3;
            v8 = v7;
            v9 = 0xffffffff;
            for (;;) {
                v10 = v4 + (uint64_t)(v8 | ((uint32_t)v5 << 5)) * 592;
                if ((*(uint32_u *)(v10 + 292) & 0x41) == 1) {
                    v11 = (struct s_14206b360_32 *)sub_144de7c70(*(uint32_u *)(v10 + 144));
                    if (v11 == NULL || v11->f0x30_8 != 2) {
                        v12 = v_fsub32x4(*(uint128_t *)(v10 + 32), *(uint128_u *)a1);
                        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                        if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                            v15 = v10 + 472;
                            v16 = *(float_u *)(v10 + 480);
                            v2 = 1;
                            if (*(float_u *)v15 > v16) {
                                *(float_u *)v15 = v16;
                            }
                        }
                    }
                }
                v17 = v9 & ~((uint32_t)1 << (v8 & 0x1f));
                v18 = ctz32(*(uint32_u *)v6 & v17);
                if (v18 > 31) break;
                v8 = v18;
                v9 = v17;
            }
        continue_b3:
            v5 = v5 + 1;
        } while (v5 != ((v1 >> 5) & 0xffffffff));
    }
    return v2 & 1;
}
