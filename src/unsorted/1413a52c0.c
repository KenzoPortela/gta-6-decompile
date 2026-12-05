#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413a52c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140670e00.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/140d95330.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void sub_1413a52c0(struct s_1413a52c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v11, v17, v18, v19, v20, v21, v22, v27, v28, v29, v31, v32, v33, v34, v37;
    uint64_t v2, v3, v4, v7, v13, v24, v30, v36;
    void *v6, *v8, *v9, *v10, *v12, *v14, *v15, *v16;
    bool v23, v35;
    struct s_1413a52c0_40 *v25;
    uint128_t v26;

    if (a1->f0x8_8 != 0) {
        return;
    }
    a1->f0x8_8 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0) {
        v1 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v1 < 0) {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v3 = *(uint64_u *)v2 + ((v1 & 0xf) << 6);
            v4 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
            if (v4 != 0) {
                if ((*(uint8_t *)(v4 + 19) & 0x10) != 0) goto L_b17;
                *(uint8_t *)(v4 + 18) = a2;
                v5 = a1->f0x4_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v6 = (void *)*(uint64_t __seg_gs *)0x58;
                v7 = *(uint64_u *)v6 + 5208;
                v8 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v7 << 3)) + 136);
                sub_140004b40(v8);
                if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v9 = *(ptr_u *)v2;
                }
                sub_140c18c80(v9 + 5512, v5, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v7 << 3)) + 129) & 1);
                sub_144d9dab0(v8);
                v10 = (void *)a1 + 4;
                *(uint32_u *)v10 = 0;
                return;
            }
        }
        v11 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint64_u *)v12 + 5208;
        v14 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v13 << 3)) + 136);
        sub_140004b40(v14);
        if (*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(ptr_u *)(*(uint64_u *)v15 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v16 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80(v16 + 5512, v11, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v13 << 3)) + 129) & 1);
        sub_144d9dab0(v14);
        v10 = (void *)a1 + 4;
        *(uint32_u *)v10 = 0;
        return;
    }
    for (;;) {
    L_b17:
        if (*(uint32_u *)&g_14aad4524 == *(uint32_u *)&g_14aad4528) break;
        v17 = *(uint32_u *)&g_14aad4520;
        v18 = v17 - 1;
        do {
            v19 = *(uint32_u *)&g_14aad4524;
            v20 = v19 + 1;
            v21 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)(v19 & v18) << 2));
            if (v21 != v20) continue;
            v22 = *(uint32_u *)&g_14aad4524;
            v23 = v19 == v22;
            *(uint32_u *)&g_14aad4524 = v23 ? v20 : v22;
            if (!v23) continue;
            v24 = (uint32_t)(v23 ? (uint64_t)v19 : (uint64_t)v22) & v18;
            v25 = *(ptr_u *)(*(uint64_u *)&g_14aad4538 + (v24 << 3));
            *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v24 << 2)) = v19 + v17;
            sub_140d97560(v25);
            v26 = a1->f0x0_64;
            v25->f0x18_64 = v_shuffle32x4(v26, v26, 1, 0, 6, 7);
            v25->f0x21_8 = 0;
            v25->f0x20_8 = a2;
            v27 = *(uint32_u *)&g_14aad4540;
            if (*(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544 >= v27) {
                v10 = (void *)a1 + 4;
                *(uint32_u *)v10 = 0;
                return;
            }
            v28 = v27;
            do {
                v29 = v28 - 1;
                v30 = *(uint32_u *)&g_14aad4548;
                for (;;) {
                    v31 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v30 & v29) << 2));
                    if (v31 != (uint32_t)v30) {
                        v32 = *(uint32_u *)&g_14aad4548;
                        if (v31 < (uint32_t)v30) break;
                        v30 = v32;
                    } else {
                        v33 = v30 + 1;
                        v34 = *(uint32_u *)&g_14aad4548;
                        v35 = (uint32_t)v30 == v34;
                        *(uint32_u *)&g_14aad4548 = v35 ? v33 : v34;
                        v30 = v35 ? v30 : (uint64_t)v34;
                        if (v35) {
                            v36 = (uint32_t)v30 & v29;
                            *(ptr_u *)(*(uint64_u *)&g_14aad4558 + (v36 << 3)) = v25;
                            *(uint32_u *)(*(uint64_u *)&g_14aad4550 + (v36 << 2)) = v33;
                            v10 = (void *)a1 + 4;
                            *(uint32_u *)v10 = 0;
                            return;
                        }
                    }
                }
                v37 = *(uint32_u *)&g_14aad4540;
                v28 = v37;
            } while (v32 - *(uint32_u *)&g_14aad4544 < v28);
            v10 = (void *)a1 + 4;
            *(uint32_u *)v10 = 0;
            return;
        } while (v20 <= v21);
    }
    __trap("bp");
}
