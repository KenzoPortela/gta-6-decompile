#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be32c0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140260530.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/1409d9030.h"
#include "unsorted/1409eaf40.h"
#include "unsorted/141026440.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/1414a51a0.h"
#include "unsorted/1414a5290.h"
#include "unsorted/141958c80.h"
#include "unsorted/141be2ff0.h"
#include "unsorted/141c2a7e0.h"
#include "unsorted/141f8a0d0.h"
#include "unsorted/141f8a230.h"
#include "unsorted/143a6b410.h"
#include "unsorted/143aa1870.h"
#include "unsorted/145916b50.h"
#include "unsorted/14045ca60.h"

void sub_141be32c0(void *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v6, v11, v16, v17, v18, v23, v24, v26, v33, v35, v36;
    uint16_t v2, v30;
    struct s_141c2a7e0_0 *v3;
    struct s_141958c80_0 *v4;
    void *v5, *v12, *v13, *v32;
    struct s_141be32c0_32 *v7;
    struct s_141be32c0_33 *v8;
    uint32_t v9, v10, v31;
    struct s_141be32c0_34 *v14;
    int32_t v15, v19, v21;
    v256_t v20, v22, v25, v27;
    uint128_t v28, v29;
    struct s_143aa42d0_0 *v34;
    uint8_t local_298[40];
    uint8_t local_270[40];
    uint8_t local_248[8];
    uint8_t local_240[508];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    sub_1409dad30(((struct s_140054df0_0 *)(local_270)), 16, 1);
    v1 = *(uint64_u *)a1;
    if ((uint8_t)sub_143a6e880(v1) == 0) {
        sub_1409daae0(((struct s_140063cc0_0 *)(local_270)));
        return;
    }
    v2 = *(uint16_u *)&g_1492496e0;
    if (v2 == 0) {
        sub_1409daae0(((struct s_140063cc0_0 *)(local_270)));
        return;
    }
    v3 = ((struct class_1461fd2b0 *)(*(ptr_u *)&g_14a9e8898));
    v4 = ((struct s_141958c80_0 *)(*(ptr_u *)&g_1491f9190));
    v5 = *(ptr_u *)&g_1492496d8;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_141be30f0_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
        if (v7->f0x0_64 == v1) break;
        v6 = v6 + 1;
        if (v2 == v6) {
            sub_1409daae0(((struct s_140063cc0_0 *)(local_270)));
            return;
        }
    }
    v8 = (struct s_141be32c0_33 *)sub_1414a5290(v1);
    if (v8 == NULL) {
        sub_1409daae0(((struct s_140063cc0_0 *)(local_270)));
        return;
    }
    if (v8->f0x20_16 != 0) {
        sub_1409daae0(((struct s_140063cc0_0 *)(local_270)));
        return;
    }
    v9 = v7->f0x28_32;
    if (((uint8_t)v9 & 1) == 0) {
        v10 = v9;
    } else if (v7->f0x20_16 == 0) {
        v10 = v9;
    } else {
        *(v256_u *)&local_270[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v11 = 0;
        do {
            v12 = (void *)v7->f0x18_64;
            *(uint32_u *)&local_240[504] = 0;
            v13 = ((char *)(v12)) + (v11 << 4);
            if ((uint32_t)sub_143a6e8d0(*(uint32_u *)v13, ((struct s_140198c50_33 *)(local_248))) == 0) {
                v14 = NULL;
            } else {
                v15 = *(uint32_u *)&local_240[504];
                if (v15 < 1) {
                    v14 = NULL;
                } else {
                    v16 = (int64_t)v15 << 3;
                    v17 = 0;
                    for (;;) {
                        v18 = (uint64_t)local_298 + v17 + 80;
                        if (*(uint64_u *)v18 == (uint64_t)v7) break;
                        v17 = v17 + 8;
                        if (v16 == v17) {
                            v14 = NULL;
                            goto L_b29;
                        }
                    }
                    if (v18 == (uint64_t)local_298 + v16 + 80) {
                        v14 = NULL;
                    } else {
                        v19 = (uint32_t)((v18 - (uint64_t)local_248) >> 3);
                        if (v19 == -1) {
                            v14 = NULL;
                        } else {
                            v20 = *(v256_u *)&local_270[8];
                            v21 = v15 - 1;
                            v22 = zext256_128(__clobbered_xmm5);
                            if (v21 > v19) {
                                v23 = (uint32_t)v21 - (uint64_t)v19;
                                v24 = (uint64_t)local_240 + ((int64_t)v19 << 3);
                                v25 = zext256_64(v23 - 1);
                                v26 = 0;
                                do {
                                    v27 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v20), xor256(v_shuffle64x4(v25, v25, 0, 0, 0, 0), v20)), v_eq32x8(v22, v22));
                                    __unknown("unlifted vpmaskmovq mem=read",   v24,   v26,   trunc128_256(v27),   extract128_256(v27, 128),   &v28,   &v29);
                                    __unknown("unlifted vpmaskmovq mem=rw",   v24,   v26,   trunc128_256(v27),   v29,   extract128_256(v27, 128),   v28);
                                    v26 = v26 + 4;
                                } while (((v23 + 3) & 0xfffffffffffffffc) != v26);
                            }
                            *(uint32_u *)&local_240[504] = v21;
                            if (v15 == 1) {
                                v14 = NULL;
                            } else {
                                v14 = (struct s_141be32c0_34 *)sub_1414a51a0(((struct s_1405bd8b0_32 *)(local_248)));
                                if (v14 != NULL) {
                                    v30 = v14->f0x20_16;
                                    if (v30 != 0) {
                                        v31 = *(uint32_u *)v13;
                                        v32 = (void *)v14->f0x18_64;
                                        v33 = v30;
                                        while (*(uint32_u *)v32 != v31) {
                                            if (v33 == 1) goto L_b29;
                                            v32 = ((char *)(v32)) + 16;
                                            v33 = v33 - 1;
                                        }
                                        v13 = v32;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b29:
            sub_1409eb250(*(uint32_u *)v13);
            sub_1409eaf40(*(uint32_u *)v13);
            if (v14 != NULL) {
                sub_145916b50(v3, *(uint32_u *)v13);
                sub_141f8a0d0(v3, *(uint32_u *)v13, *(uint32_u *)(((char *)(v13)) + 4));
                sub_141958c80(((struct class_1461fd4e0 *)(v4)), *(uint32_u *)v13, *(uint32_u *)(((char *)(v13)) + 8));
                v34 = ((struct s_143aa42d0_0 *)(*(ptr_u *)&g_1492e3560));
                v35 = v14->f0x0_64;
                v36 = *(uint32_u *)v13;
            } else {
                sub_141c2a7e0(v3, *(uint32_u *)v13, *(uint32_u *)(((char *)(v13)) + 4));
                sub_141f8a230(((struct class_1461fd4e0 *)(v4)), *(uint32_u *)v13);
                v34 = ((struct s_143aa42d0_0 *)(*(ptr_u *)&g_1492e3560));
                v35 = 0;
                v36 = *(uint32_u *)v13;
            }
            ((struct class_146527878 *)(v34))->sub_143aa42d0(v35, v36);
            v11 = v11 + 1;
        } while (v11 < v7->f0x20_16);
        v10 = v7->f0x28_32;
    }
    v7->f0x28_32 = v10 & 0xfffffffe;
    sub_1413d6500(a1);
    sub_1409daae0(((struct s_140063cc0_0 *)(local_270)));
    return;
}
