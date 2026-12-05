#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555d150.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014650.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/1453d3ca0.h"

void sub_14555d150(void *a1, struct s_14555d150_1 *a2)
{
    struct s_14555d150_32 *v1;
    struct s_14555d150_33 *v2, *v21;
    uint32_t v3, v22, v23, v25;
    struct s_1453d3ca0_0 *v4;
    struct s_14555d150_34 *v5;
    float v6, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_14555d150_35 *v7;
    bool v11, v20;
    uint64_t v24, v28, v32, v34;
    void *v26, *v27, *v29, *v31, *v35;
    struct s_14555d150_37 *v30;
    struct s_14555d150_39 *v33;
    uint8_t local_d1[17];
    uint8_t local_c0[16];
    uint8_t local_b0[34];

    sub_144da60a0(local_b0, a1, 26, 0xb80c6ae8);
    if (*(uint8_t *)&local_b0[33] != 0) {
        return;
    }
    for (;;) {
        v1 = *(ptr_u *)&local_b0[8];
        v2 = (struct s_14555d150_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            if (v1->f0xf_8 == 26) {
                v3 = v1->f0x10_32;
                sub_144debac0(local_c0, sub_144d9e2f0(v2, 0x24c2ee41));
                v4 = *(ptr_u *)local_c0;
                *(uint8_t *)local_d1 = 0;
                sub_1453d3ca0(v4, local_d1);
                if (*(uint8_t *)local_d1 == 1) {
                    v5 = *(ptr_u *)&local_b0[8];
                    if (v5->f0xf_8 != 26) {
                        v6 = 0.0f;
                    } else {
                        v7 = (struct s_14555d150_35 *)v5->f0x28_64;
                        v8 = v5->f0x18_f32;
                        v9 = v7->f0x4c_f32;
                        v10 = v7->f0x48_f32;
                        v11 = !(v9 >= v10);
                        if (0.0f > v5->f0x1c_f32 || v11) {
                            if (v10 > v8 || v11 || v10 > v9) {
                                if (v10 > v9) {
                                    v12 = v9 + 1.0f;
                                    if (!(v9 > v8)) {
                                        v13 = v8;
                                    } else {
                                        v13 = v8 + 1.0f;
                                    }
                                } else {
                                    v13 = v8;
                                    v12 = v9;
                                }
                                if (v13 >= v10) {
                                    if (v12 >= v13) {
                                        v14 = v12 - v10;
                                        if (v14 != 0.0f) {
                                            v6 = (v13 - v10) / v14;
                                            goto L_b12;
                                        }
                                    }
                                }
                                if (v11) {
                                    v15 = v10;
                                } else {
                                    v15 = v10 + 1.0f;
                                }
                                if (v11) {
                                    v16 = v8;
                                } else {
                                    v16 = v8 + 1.0f;
                                }
                                if (!(v10 > v8)) {
                                    v16 = v8;
                                }
                                v17 = (v15 + v9) * 0.5f;
                            } else {
                                if (v8 >= v10 && v9 >= v8) {
                                    v18 = v9 - v10;
                                    if (v18 != 0.0f) {
                                        v6 = (v8 - v10) / v18;
                                        goto L_b12;
                                    }
                                }
                                v16 = v8;
                                v17 = 0.5f * (v10 + 1.0f + v9);
                            }
                            v6 = as_f32((uint32_t)-(int32_t)(v16 < v17) & 0x3f800000);
                        } else {
                            v19 = v9 - v10;
                            v20 = v10 > v8;
                            if (!v20) {
                                if (((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v8)) & v_fcmp_une32x4((uint128_t)as_u32(v19), 0)) & 1) != 0) {
                                    v6 = (v8 - v10) / v19;
                                    goto L_b12;
                                }
                            }
                            if (v20) {
                                v6 = 0.0f;
                            } else {
                                v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v8), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 == 0.0f), 0x3f800000, (uint128_t)as_u32((v8 - v10) / v19))));
                            }
                        }
                    }
                L_b12:
                    v21 = (struct s_14555d150_33 *)v1->f0x28_64;
                    v22 = a2->f0x4_32;
                    if (v22 == a2->f0x0_32) {
                        v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                        v24 = sub_144d9c140(8, ((uint64_t)v23 << 4) + ((uint64_t)v23 << 5));
                        v25 = a2->f0x4_32;
                        v26 = (void *)a2->f0x8_64;
                        if (v25 != 0) {
                            v27 = v26 + 8;
                            *(ptr_u *)&local_d1[9] = v26;
                            *(ptr_u *)&local_c0[8] = v27;
                            *(uint64_u *)&local_d1[1] = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5);
                            v28 = 0;
                            do {
                                v29 = (void *)(v24 + v28);
                                if (v29 == NULL) goto continue_b40;
                                v30 = *(ptr_u *)(v27 + v28 - 8);
                                *(ptr_u *)v29 = v30;
                                if (v30 != NULL) {
                                    sub_144e4e0f0(*(uint64_u *)(v30->f0x30_64 + 16));
                                }
                                v27 = *(ptr_u *)&local_c0[8];
                                v26 = *(ptr_u *)&local_d1[9];
                                v31 = v27 + v28;
                                *(uint32_u *)(v29 + 40) = *(uint32_u *)(v31 + 32);
                                *(v256_u *)(v29 + 8) = *(v256_u *)v31;
                            continue_b40:
                                v28 = v28 + 48;
                            } while (*(uint64_u *)&local_d1[1] != v28);
                            v32 = 0;
                            do {
                                v33 = *(ptr_u *)(v26 + v32);
                                if (v33 != NULL) {
                                    sub_144dd1d70(v33->f0x30_64);
                                }
                                v32 = v32 + 48;
                                v26 = *(ptr_u *)&local_d1[9];
                            } while (*(uint64_u *)&local_d1[1] != v32);
                            v26 = (void *)a2->f0x8_64;
                        }
                        if (v26 != NULL) {
                            sub_144d9c130(v26);
                        }
                        a2->f0x8_64 = v24;
                        a2->f0x0_32 = v23;
                        v34 = a2->f0x4_32;
                    } else {
                        v34 = v22;
                        v24 = a2->f0x8_64;
                    }
                    a2->f0x4_32 = v34 + 1;
                    if (v24 != 0) {
                        v35 = (void *)(v24 + (uint64_t)(uint32_t)v34 * 48);
                        *(ptr_u *)v35 = v21;
                        if (v21 != NULL) {
                            sub_144e4e0f0(*(uint64_u *)(v21->f0x30_64 + 16));
                        }
                        *(uint32_u *)(v35 + 24) = v1->f0x20_32;
                        *(uint128_u *)(v35 + 8) = *(uint128_u *)&v1->f0x10_32;
                        *(uint32_u *)(v35 + 28) = v3;
                        *(float_u *)(v35 + 32) = v6;
                        *(uint64_u *)(v35 + 36) = 0xffffff0000000000;
                    }
                }
            }
        }
        sub_144db7670(local_b0);
        if (*(uint8_t *)&local_b0[33] == 1) break;
    }
    return;
}
