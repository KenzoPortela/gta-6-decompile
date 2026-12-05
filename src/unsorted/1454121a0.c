#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454121a0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/145647140.h"

int8_t sub_1454121a0(struct s_1454121a0_0 *a1, void *a2, struct s_1454121a0_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v10, v14, v15, v17, v18, v25, v27, v29, v30, v32, v36, v38, v46, v47, v48,
        v51, v52, v54;
    int32_t v6;
    void *v7, *v8, *v39, *v41, *v43, *v53, *v57;
    uint128_t v9, v44;
    uint32_t v11, v13, v19, v31, v34, v35, v37, v40, v49, v55, v58;
    float v12, v16, v33;
    int64_t v20, v21, v22, v23, v24, v26, v28, v45, v50;
    struct s_1454121a0_34 *v42;
    bool v56;
    uint128_t local_c8;
    uint8_t local_b8[80];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x58_16;
    *(uint64_u *)&local_b8[16] = a4;
    v2 = (uint64_t)v1 << 2;
    __chkstk();
    v3 = (uint64_t)&local_c8 - ((uint32_t)(v2 + 15) & 0xfffffff0);
    memset(v3, 0, v2);
    *(uint64_u *)&local_b8[40] = v1;
    v4 = (uint32_t)v1 << 4;
    __chkstk();
    v5 = v3 - v4;
    memset(v5, 0, v4);
    local_c8 = *(uint128_t *)((void *)a3 + 32);
    v6 = (uint32_t)sub_1408d5df0(a1, &local_c8);
    *(uint64_u *)&local_b8[48] = v3;
    *(ptr_u *)&local_b8[56] = a3;
    *(uint32_u *)(v3 + ((int64_t)v6 << 2)) = 1;
    v7 = (void *)a3->f0x8_64;
    v8 = *(ptr_u *)v7;
    *(ptr_u *)&local_b8[64] = a1;
    v9 = VTCALL(v8, 0)(v7, a1, (uint32_t)v6);
    *(uint32_u *)v5 = v6;
    *(uint32_u *)(v5 + 4) = v6;
    *(uint32_u *)(v5 + 8) = v9;
    *(uint8_t *)(v5 + 12) = 0;
    *(ptr_u *)&local_b8[24] = a2;
    *(uint32_u *)a2 = 0xffffffff;
    v10 = 1;
    v11 = 0xffffffff;
    v12 = 3.4028235e38f;
    v13 = 0;
    for (;;) {
        if ((uint32_t)v10 != 1) {
            if ((uint32_t)v10 == 0) break;
            v14 = (uint64_t)(uint32_t)v10 << 4;
            v15 = v5 + v14;
            v16 = *(float_u *)(v15 - 8);
            v17 = v15 - 16;
            v18 = *(uint64_u *)v17;
            v19 = *(uint32_u *)(v15 - 4);
            *(uint128_t *)v17 = *(uint128_t *)v5;
            v20 = v14 - 16;
            v21 = (v20 >> 4) - 1;
            v22 = v21 >> 1;
            if (v22 < 1) {
                v23 = 0;
            } else {
                v24 = 0;
                do {
                    v25 = v24 << 1;
                    v26 = v25 + 2;
                    v23 = v25 + 1;
                    if (!(*(float_u *)(v5 + (v26 << 4) + 8) > *(float_u *)(v5 + (v23 << 4) + 8))) {
                        v23 = v26;
                    }
                    *(uint128_t *)(v5 + (v24 << 4)) = *(uint128_t *)(v5 + (v23 << 4));
                    v24 = v23;
                } while (v24 < v22);
            }
            if (((uint8_t)v20 & 0x10) == 0 && v23 == v22) {
                *(uint128_t *)(v5 + (v22 << 4)) = *(uint128_t *)(v5 + (v21 << 4));
                v23 = v21;
            }
            if (v23 >= 1) {
                for (;;) {
                    v27 = v23 - 1;
                    v28 = v27 >> 1;
                    v29 = v5 + (v28 << 4);
                    if (!(*(float_u *)(v29 + 8) > v16)) break;
                    *(uint128_t *)(v5 + (v23 << 4)) = *(uint128_t *)v29;
                    if (v27 <= 1) {
                        v23 = 0;
                        break;
                    }
                    v23 = v28;
                }
            }
            v30 = v5 + (v23 << 4);
            *(uint64_u *)v30 = v18;
            *(float_u *)(v30 + 8) = v16;
            *(uint32_u *)(v30 + 12) = v19;
        }
        v31 = (uint32_t)v10 - 1;
        v32 = v5 + ((uint64_t)v31 << 4);
        v33 = *(float_u *)(v32 + 8);
        v34 = *(uint32_u *)v32;
        v35 = *(uint32_u *)(v32 + 4);
        v36 = sub_1408d4ff0(*(uint64_u *)&local_b8[64], local_b8, v34, *(uint64_u *)(*(uint64_u *)&local_b8[56] + 16));
        *(uint32_u *)&local_b8[76] = v11;
        *(uint32_u *)&local_b8[36] = v35;
        if ((uint32_t)v36 == 0) {
            v10 = v31;
        } else {
            v37 = *(uint64_u *)&local_b8[40];
            if (v31 >= v37) {
                v10 = v31;
            } else {
                v38 = 0;
                v39 = *(ptr_u *)&local_b8[48];
                v10 = v31;
                for (;;) {
                    v40 = *(uint32_u *)(local_48 + (v38 << 2) - 112);
                    v41 = v39 + ((uint64_t)v40 << 2);
                    if (*(uint32_u *)v41 == 0) {
                        v42 = *(ptr_u *)&local_b8[56];
                        *(uint32_u *)v41 = 1;
                        v43 = (void *)v42->f0x8_64;
                        v44 = VCALL(v43, 0)(v43, *(uint64_u *)&local_b8[64], v34, v40);
                        v45 = (uint32_t)v10;
                        v46 = v5 + (v45 << 4);
                        *(uint32_u *)v46 = v40;
                        *(uint32_u *)(v46 + 4) = v34;
                        *(uint32_u *)(v46 + 8) = v44;
                        *(uint8_t *)(v46 + 12) = 0;
                        if ((uint32_t)v10 == 0) {
                            v10 = 1;
                        } else {
                            v10 = (uint32_t)v10 + 1;
                            v47 = v5 + (v10 << 4);
                            v48 = *(uint64_u *)(v47 - 16);
                            v49 = *(uint32_u *)(v47 - 4);
                            for (;;) {
                                v50 = (v45 - 1) >> 1;
                                v51 = v5 + (v50 << 4);
                                if (!(*(float_u *)(v51 + 8) > as_f32((uint32_t)v44))) {
                                    v50 = v45;
                                    break;
                                }
                                *(uint128_t *)(v5 + (v45 << 4)) = *(uint128_t *)v51;
                                if (v50 <= 0) break;
                                v45 = v50;
                            }
                            v52 = v5 + (v50 << 4);
                            *(uint64_u *)v52 = v48;
                            *(uint32_u *)(v52 + 8) = v44;
                            *(uint32_u *)(v52 + 12) = v49;
                        }
                        v37 = *(uint64_u *)&local_b8[40];
                        v39 = *(ptr_u *)&local_b8[48];
                    }
                    v38 = v38 + 1;
                    if (v38 >= (uint32_t)v36) break;
                    if ((uint32_t)v10 >= v37) break;
                }
            }
        }
        v53 = *(ptr_u *)*(uint64_u *)&local_b8[56];
        v54 = *(uint32_u *)&local_b8[36];
        if ((uint8_t)VCALL(v53, 0)(v53, *(uint64_u *)&local_b8[64], v54, v34)   == 0) {
            v11 = *(uint32_u *)&local_b8[76];
        } else {
            v55 = *(uint32_u *)&local_b8[76];
            v56 = ((v55 == -1) | (v12 > v33)) != 0;
            v11 = v56 ? v34 : v55;
            if (!v56) {
                v33 = v12;
            }
            v57 = *(ptr_u *)&local_b8[16];
            if (v57 == NULL) {
                v12 = v33;
            } else {
                if ((uint8_t)VCALL(v57, 0)(v57, *(uint64_u *)&local_b8[64], v54, v34)   == 0) break;
                v12 = v33;
            }
        }
        v58 = v11 == -1 ? 0 : (v11 == v34 ? 0 : v13 + 1);
        if (v58 > *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_b8[56] + 8) + 8)) break;
        v13 = v58;
    }
    if (v11 != -1) {
        *(uint32_u *)*(uint64_u *)&local_b8[24] = v11;
    }
    return v11 != -1;
}
