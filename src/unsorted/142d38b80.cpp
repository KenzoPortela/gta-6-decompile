#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d38b80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/1414f2a80.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/142d38b20.h"
#include "unsorted/1434f2de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1456b8b70.h"
#include "unsorted/145800c80.h"

uint64_t class_1463735f0::vf11(void *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d38b80_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v9, v10, v11, v12;
    void *v5, *v8, *v20, *v21, *v28, *v29, *v31, *v33;
    uint64_t v6, v15, v16, v17, v19, v23, v24, v25, v27, v32;
    float v7, v13;
    struct s_142d38b80_33 *v14;
    bool v18, v26;
    struct s_142d38b80_34 *v22;
    uint16_t v30;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint8_t local_508[16];
    uint64_t local_158;
    uint8_t local_150[36];

    local_548 = *(uint128_t *)&g_14a954e40;
    if (this->f0x28_8 == 1) {
        local_548 = *(uint128_u *)&g_14a954e50;
    }
    v1 = (struct s_142d38b80_32 *)sub_1414f2a80(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    local_528 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_528, &local_538);
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = local_538;
        v5 = (void *)v1->f0x20_64;
        v6 = 0;
        v7 = 3.4028235e38f;
        v3 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v5)) + v6);
            if (v8 == NULL) goto continue_b9;
            VCALL(v8, 5)(v8, local_508);
            v9 = *(uint128_t *)local_508;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v9)) & 7) == 0) goto continue_b9;
            v10 = v_fsub32x4(v9, v4);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (v7 > v13) {
                v7 = v13;
                v3 = v9;
            }
        continue_b9:
            v6 = v6 + 8;
        } while ((uint64_t)v2 << 3 != v6);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 0;
    }
    local_518 = v3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_508))->ctor(((struct s_140007b80_0 *)(&local_548)), &local_518);
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_150[32] = *(uint32_u *)&local_150[32] | 0x800002;
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 == v17) {
            v14->f0x10_32 = v14->f0x10_32 + 1;
            v19 = v14->f0x28_64 + v16;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
            v20 = (void *)v14->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v21);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v21))->ctor_21(((struct s_145800d60_1 *)(local_508)));
            if (this->f0x29_8 == 1) {
                v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v23 = v22->f0x20_64;
                for (;;) {
                    if ((uint32_t)v23 == 0x1fffe) break;
                    v24 = (uint64_t)(uint32_t)v23 << 2;
                    v25 = v22->f0x20_64;
                    v26 = v23 == v25;
                    v22->f0x20_64 = v26 ? (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000) : v25;
                    if (v23 == v25) {
                        v22->f0x10_32 = v22->f0x10_32 + 1;
                        v27 = v22->f0x28_64 + v24;
                        *(uint32_u *)v27 = *(uint32_u *)v27 | v22->f0x30_32;
                        v28 = (void *)v22->f0x0_64;
                        if (v28 == NULL) break;
                        v29 = ((char *)(v28)) + v22->f0x8_32 * (uint32_t)v23;
                        if (v22->f0x18_64 != 0) {
                            sub_14004c030(v22, v29);
                        }
                        ((struct class_14665b220 *)((struct class_14665b220 *)v29))->ctor(2.0f, 1);
                        sub_1434f2de0(((struct class_146414ec0 *)(v21)), ((struct s_1401774e0_36 *)(v29)));
                        goto L_b22;
                    }
                    v23 = v26 ? v23 : v25;
                }
                __trap("bp");
            }
        L_b22:
            *(ptr_u *)local_508 = (void *)&g_1466e1680;
            v30 = *(uint16_u *)&local_150[18];
            if (v30 != 0) {
                v31 = *(ptr_u *)&local_150[8];
                v32 = 0;
                do {
                    v33 = ((char *)(v31)) + v32;
                    v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)v33));
                    if (v34 != NULL) {
                        sub_1450cb0e0(v34, v33);
                    }
                    v32 = v32 + 8;
                    *(uint64_u *)v33 = 0;
                } while ((uint32_t)v30 << 3 != v32);
                if (v31 != NULL) {
                    sub_144d9c130(((uint64_t)(v31)));
                }
            }
            v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
            if (v35 != NULL) {
                sub_1450cb0e0(v35, local_150);
            }
            *(uint64_u *)local_150 = 0;
            v36 = (struct s_1450cb0e0_0 *)local_158;
            if (v36 == NULL) {
                return (uint64_t)v21;
            }
            sub_1450cb0e0(v36, &local_158);
            return (uint64_t)v21;
        }
        v15 = v18 ? v15 : v17;
    }
    __trap("bp");
}
