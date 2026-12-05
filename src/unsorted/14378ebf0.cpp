#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14378ebf0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140086830.h"
#include "unsorted/1401a22f0.h"
#include "unsorted/1401a2310.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/143788db0.h"
#include "unsorted/14378eb30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"

int32_t class_14650e570::vf5(struct s_140086830_43 *a2)
{
    struct class_14650e570 *self = this;
    uint64_t rbp;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    uint32_t v3, v5, v8, v10, v11, v12, v14, v19, v25, v26, v30;
    void *v4, *v9, *v16, *v27, *v28;
    struct s_14378ebf0_33 *v6;
    float v7;
    uint64_t v13, v15, v18, v20, v24, v31;
    uint128_t v17, v21, v22, v23, v29;
    bool v32;
    uint8_t local_178[32];
    uint128_t local_158;
    uint8_t local_148[40];
    uint8_t local_118[160];
    uint128_t local_78;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
    v4 = (void *)sub_1401a2310(v3);
    v5 = (rbp & 0xffffffffffffff00) | 2;
    if (v4 == NULL) {
        return v5;
    }
    v6 = (struct s_14378ebf0_33 *)sub_1401a22f0(v4, 4);
    if (v6 == NULL) {
        return v5;
    }
    v7 = self->f0x10_f32;
    local_78 = *(uint128_t *)(((char *)(sub_140a22d30(v2, v1))) + 112);
    sub_144dc3790(&local_78, &local_158);
    *(ptr_u *)&local_148[32] = local_118;
    *(uint64_u *)&local_148[16] = 10;
    v8 = v6->f0x0_32;
    v9 = (void *)v6->f0x8_64;
    v10 = v8 << 4;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 3088 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)(v11 >> 4) * 3088 + (v11 & 0xf) * 192;
    if (v13 == (uint64_t)(v8 & 0xfffffff) * 3088) {
        v14 = 0;
        v15 = (uint64_t)local_118;
    } else {
        *(ptr_u *)&local_178[24] = self;
        v16 = ((char *)(v9)) + (v13 + 16);
        do {
            *(uint128_t *)local_148 = local_158;
            sub_143788db0(v4, local_178, ((struct s_1400f9050_37 *)(((char *)(v16)) + 16)), local_148);
            v17 = *(uint128_t *)local_178;
            v18 = *(uint64_u *)&local_148[32];
            v19 = *(uint32_u *)&local_148[20];
            if (v19 != 0) {
                v20 = 0;
                do {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, *(uint128_u *)(v18 + v20))) & 7) == 0) goto L_b26;
                    v20 = v20 + 16;
                } while ((uint64_t)v19 << 4 != v20);
            }
            v21 = v_fsub32x4(local_158, v17);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                if (v19 != *(uint32_u *)&local_148[16]) {
                    v24 = v19;
                } else {
                    v25 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                    if (v25 < 11) {
                        v26 = v19;
                        v18 = (uint64_t)local_118;
                    } else {
                        v18 = sub_144d9c140(16, (uint64_t)v25 << 4);
                        v26 = *(uint32_u *)&local_148[20];
                    }
                    if (v26 != 0) {
                        v27 = *(ptr_u *)&local_148[32];
                        if (v26 != 1) {
                            memcpy(((void *)(v18)), v27, (uint64_t)v26 << 4);
                        } else {
                            *(uint128_t *)v18 = *(uint128_t *)v27;
                        }
                    }
                    v28 = *(ptr_u *)&local_148[32];
                    if ((void *)local_118 != v28 && v28 != NULL) {
                        sub_144d9c130(((uint64_t)(v28)));
                    }
                    *(uint64_u *)&local_148[32] = v18;
                    *(uint32_u *)&local_148[16] = v25;
                    v24 = *(uint32_u *)&local_148[20];
                }
                v29 = *(uint128_t *)local_178;
                *(uint32_u *)&local_148[20] = (uint32_t)v24 + 1;
                *(uint128_t *)(v18 + (v24 << 4)) = v29;
            }
        L_b26:
            if (v11 == v10) {
                v30 = v10;
                goto continue_b34;
            }
            v30 = v11 + 1;
            for (;;) {
                if (v30 >= v10) {
                    if (v30 == v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v30 >> 4) * 3088 + (v30 & 0xf)))) goto continue_b34;
                v30 = v30 + 1;
            }
            v30 = v10;
        continue_b34:
            v31 = (v30 & 0xf) * 192 + ((uint64_t)(v30 >> 4) * 3088 + (uint64_t)v9);
            v16 = (void *)(v31 + 16);
            v11 = v30;
        } while (v31 != (uint64_t)(v6->f0x0_32 & 0xfffffff) * 3088 + v6->f0x8_64);
        v14 = *(uint32_u *)&local_148[20];
        self = ((struct class_14650e570 *)(*(ptr_u *)&local_178[24]));
        v15 = *(uint64_u *)&local_148[32];
    }
    v32 = v14 < self->f0x14_32;
    *(uint32_u *)&local_148[20] = 0;
    v5 = (uint8_t)(v32 + 1);
    if (((v15 == 0) | ((uint64_t)local_118 == v15)) == 0) {
        sub_144d9c130(v15);
    }
    return v5;
}
