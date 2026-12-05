#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556e6f0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004b660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/145cf1c10.h"

void sub_14556e6f0(struct class_146546090 *a1, void *a2, uint32_t a3)
{
    struct s_14556e6f0_32 *v1;
    struct s_14556e6f0_33 *v2;
    float v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v6, v18, v19, v21, v31, v32, v33;
    bool v7, v17;
    uint64_t v20, v23, v25, v27, v29, v34;
    void *v22, *v24, *v30, *v35, *v36;
    struct s_14556e6f0_35 *v26;
    struct s_14556e6f0_37 *v28;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[34];

    sub_144da60a0(local_b0, a2, 26, a3);
    if (*(uint8_t *)&local_b0[33] != 0) {
        return;
    }
    for (;;) {
        v1 = *(ptr_u *)&local_b0[8];
        v2 = (struct s_14556e6f0_33 *)v1->f0x28_64;
        if (v2 != NULL && v1->f0xf_8 == 26) {
            v3 = v2->f0x4c_f32;
            v4 = v2->f0x48_f32;
            v5 = v1->f0x18_f32;
            v6 = v1->f0x10_32;
            v7 = !(v3 >= v4);
            if (0.0f > v1->f0x1c_f32 || v7) {
                if (v4 > v5 || v7 || v4 > v3) {
                    if (v4 > v3) {
                        v8 = v3 + 1.0f;
                        if (!(v3 > v5)) {
                            v9 = v5;
                        } else {
                            v9 = v5 + 1.0f;
                        }
                    } else {
                        v9 = v5;
                        v8 = v3;
                    }
                    if (v9 >= v4) {
                        if (v8 >= v9) {
                            v10 = v8 - v4;
                            if (v10 != 0.0f) {
                                v11 = (v9 - v4) / v10;
                                goto L_b10;
                            }
                        }
                    }
                    if (v7) {
                        v12 = v4;
                    } else {
                        v12 = v4 + 1.0f;
                    }
                    if (v7) {
                        v13 = v5;
                    } else {
                        v13 = v5 + 1.0f;
                    }
                    if (!(v4 > v5)) {
                        v13 = v5;
                    }
                    v14 = (v12 + v3) * 0.5f;
                } else {
                    if (v5 >= v4 && v3 >= v5) {
                        v15 = v3 - v4;
                        if (v15 != 0.0f) {
                            v11 = (v5 - v4) / v15;
                            goto L_b10;
                        }
                    }
                    v13 = v5;
                    v14 = 0.5f * (v4 + 1.0f + v3);
                }
                v11 = as_f32((uint32_t)-(int32_t)(v13 < v14) & 0x3f800000);
            } else {
                v16 = v3 - v4;
                v17 = v4 > v5;
                if (!v17) {
                    if (((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v5)) & v_fcmp_une32x4((uint128_t)as_u32(v16), 0)) & 1) != 0) {
                        v11 = (v5 - v4) / v16;
                        goto L_b10;
                    }
                }
                if (v17) {
                    v11 = 0.0f;
                } else {
                    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v5), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 == 0.0f), 0x3f800000, (uint128_t)as_u32((v5 - v4) / v16))));
                }
            }
        L_b10:
            if (a3 == 0xb3712eec) {
                v18 = a1->f0x64_32;
                local_c4 = v6;
                if (v18 == a1->f0x60_32) {
                    v19 = (v18 > 1 ? v18 >> 1 : 1) + v18;
                    v20 = sub_144d9c140(8, ((uint64_t)v19 << 4) + ((uint64_t)v19 << 5));
                    v21 = a1->f0x64_32;
                    v22 = (void *)a1->f0x68_64;
                    if (v21 != 0) {
                        local_b8 = (uint64_t)v22;
                        local_c0 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 5);
                        v23 = 0;
                        do {
                            v24 = (void *)(v20 + v23);
                            if (v24 == NULL) goto continue_b39;
                            v25 = (uint64_t)v22 + 8 + v23;
                            v26 = *(ptr_u *)(v25 - 8);
                            *(ptr_u *)v24 = v26;
                            if (v26 != NULL) {
                                sub_144e4e0f0(*(uint64_u *)(v26->f0x30_64 + 16));
                            }
                            *(uint32_u *)(v24 + 40) = *(uint32_u *)(v25 + 32);
                            *(v256_u *)(v24 + 8) = *(v256_u *)v25;
                        continue_b39:
                            v23 = v23 + 48;
                        } while (local_c0 != v23);
                        v27 = 0;
                        do {
                            v28 = *(ptr_u *)(local_b8 + v27);
                            if (v28 != NULL) {
                                sub_144dd1d70(v28->f0x30_64);
                            }
                            v27 = v27 + 48;
                        } while (local_c0 != v27);
                        v22 = (void *)a1->f0x68_64;
                    }
                    if (v22 != NULL) {
                        sub_144d9c130(v22);
                    }
                    a1->f0x68_64 = v20;
                    a1->f0x60_32 = v19;
                    v29 = a1->f0x64_32;
                } else {
                    v29 = v18;
                    v20 = a1->f0x68_64;
                }
                a1->f0x64_32 = v29 + 1;
                if (v20 != 0) {
                    v30 = (void *)(v20 + (uint64_t)(uint32_t)v29 * 48);
                    *(ptr_u *)v30 = v2;
                    sub_144e4e0f0(*(uint64_u *)(v2->f0x30_64 + 16));
                    *(uint32_u *)(v30 + 24) = v1->f0x20_32;
                    v31 = local_c4;
                    *(uint128_u *)(v30 + 8) = *(uint128_u *)&v1->f0x10_32;
                    *(uint32_u *)(v30 + 28) = v31;
                    *(float_u *)(v30 + 32) = v11;
                    *(uint64_u *)(v30 + 36) = 0xffffff0000000000;
                }
            } else {
                v32 = a1->f0x20_32;
                v33 = a1->f0x24_32;
                if ((v33 == v32 || v33 < 2) && v33 == v32) {
                    sub_145cf1c10((void *)a1 + 32, (v33 > 1 ? v33 >> 1 : 1) + v33);
                    v34 = a1->f0x24_32;
                } else {
                    v34 = v33;
                }
                v35 = (void *)a1->f0x28_64;
                a1->f0x24_32 = v34 + 1;
                v36 = v35 + ((uint64_t)(uint32_t)v34 << 4);
                *(ptr_u *)v36 = v2;
                *(float_u *)(v36 + 8) = v11;
                *(uint32_u *)(v36 + 12) = v6;
            }
        }
        sub_144db7670(local_b0);
        if (*(uint8_t *)&local_b0[33] == 1) break;
    }
    return;
}
