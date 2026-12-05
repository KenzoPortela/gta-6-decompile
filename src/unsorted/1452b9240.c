#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b9240.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1404ae8f0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dd5cf0.h"

float sub_1452b9240(struct s_1452b9240_0 *a1)
{
    int32_t v1, v2, v4, v12, v20, v21;
    struct s_1452b9240_32 *v3;
    float v5, v6, v15, v29, v38, v39;
    uint64_t v7, v11, v16, v17, v18, v25, v26, v34, v35, v36;
    uint32_t v8, v9, v14, v22, v27, v28, v30, v33, v40;
    uint128_t v10, v13, v42;
    void *v19, *v37, *v41;
    int64_t v23, v24, v31, v32;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_104[4];
    uint64_t local_100;
    uint8_t local_f8[44];

    *(uint64_u *)local_f8 = a1->f0x40_64;
    *(uint64_u *)&local_f8[8] = 0xffffffff;
    *(uint64_u *)&local_f8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_f8[40] = 0xcb00af1;
    sub_144dd6e40(local_f8);
    v1 = *(uint32_u *)&local_f8[16];
    v2 = *(uint32_u *)&local_f8[8];
    local_108 = v1;
    if (v2 < v1) {
        return 0.0f;
    }
    v3 = *(ptr_u *)local_f8;
    local_100 = (uint64_t)a1;
    v4 = v3->f0x1c_32 & 0x7fffffff;
    if (v2 >= v4) {
        return 0.0f;
    }
    v5 = *(float_u *)&local_f8[36];
    v6 = *(float_u *)&local_f8[32];
    v7 = *(uint32_u *)&local_f8[12];
    v8 = *(uint32_u *)&local_f8[24];
    v9 = *(uint32_u *)&local_f8[40];
    local_10c = *(uint32_u *)&local_f8[28];
    v10 = v_fcmp_oeq32x4((uint128_t)as_u32(v5), 0x3f800000);
    *(uint32_u *)local_104 = v10 & v_fcmp_oeq32x4((uint128_t)as_u32(v6), 0);
    v11 = (uint32_t)v2;
    v12 = v4;
    v13 = 0xbf800000;
    v14 = 0;
    v15 = -1.0f;
    for (;;) {
        v16 = (uint32_t)((int32_t)(v7 + v11) % v12);
        v17 = v3->f0x20_64;
        v18 = v17 != 1 ? v17 + (uint64_t)&v3->f0x20_64 : 0;
        if (v18 != 0) {
            v19 = (void *)(v18 + v16 * 80);
            if ((uint8_t)sub_1452b9650(v19) != 0) {
                v15 = *(float_u *)(v19 + 72);
                v13 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f == as_f32((uint32_t)v13)), 0, 32), (uint128_t)as_u32(v15), v13);
                v14 = v14 + 1;
            }
            v20 = v3->f0x1c_32 & 0x7fffffff;
            if ((int32_t)v11 >= v20) goto continue_b27;
            v21 = (uint32_t)v11 + 1;
            if (v21 >= v20) {
                v11 = (uint32_t)v21;
                goto continue_b27;
            }
            if (!(v5 >= 0.0f)) {
                v11 = (uint32_t)v21;
                for (;;) {
                    v22 = (int32_t)(v11 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v11 & 0x1f);
                    if ((v22 & v8) != 0) {
                        if ((local_10c & v22) != 0) goto continue_b27;
                    } else {
                        v8 = v8 | v22;
                        v23 = (int32_t)(v7 + v11);
                        v24 = v23 / (uint32_t)v20;
                        if ((int32_t)v24 != v24) __trap("de");
                        v25 = (uint32_t)(v23 % (uint32_t)v20);
                        v26 = v3->f0x20_64;
                        if (v9 == 0) {
                            v27 = v22;
                            break;
                        }
                        if (*(uint32_u *)((v26 != 1 ? v26 + (uint64_t)&v3->f0x20_64 : 0) + v25 * 80 + 64) == v9) {
                            v27 = v22;
                            break;
                        }
                    }
                    v28 = (uint32_t)v11 + 1;
                    if ((uint32_t)v20 == v28) {
                        v29 = as_f32((uint32_t)v13);
                        goto L_b29;
                    }
                    v11 = v28;
                }
            } else {
                v11 = (uint32_t)v21;
                for (;;) {
                    v30 = (int32_t)(v11 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v11 & 0x1f);
                    if ((v30 & v8) != 0) {
                        if ((local_10c & v30) != 0) goto continue_b27;
                    } else {
                        v31 = (int32_t)(v7 + v11);
                        v32 = v31 / (uint32_t)v20;
                        if ((int32_t)v32 != v32) __trap("de");
                        v33 = v31 % (uint32_t)v20;
                        v34 = v3->f0x20_64;
                        if (v34 == 1) {
                            v35 = 0;
                        } else {
                            v35 = v34 + (uint64_t)&v3->f0x20_64;
                        }
                        v8 = v8 | v30;
                        v36 = (uint64_t)v33 * 80;
                        if (v9 != 0 && *(uint32_u *)(v35 + v36 + 64) != v9) goto continue_b19;
                        if ((*(uint8_t *)local_104 & 1) != 0) {
                            v27 = v30;
                            break;
                        }
                        v37 = (void *)(v35 + v36);
                        v38 = *(float_u *)(v37 + 72);
                        v39 = *(float_u *)(v37 + 76);
                        if (!(v39 >= v38)) {
                            if (!(v5 >= v6)) {
                                if (!(v6 > v39) || !(v38 > v5)) {
                                    v10 = (uint128_t)as_u32(v38);
                                } else {
                                    v10 = v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v6)) | v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v38));
                                    if (((uint8_t)v10 & 1) != 0) {
                                        if (0.0f > v39) {
                                            v10 = 0;
                                            goto continue_b19;
                                        }
                                        v27 = v30;
                                        v10 = 0;
                                        break;
                                    }
                                }
                                v27 = v30;
                                break;
                            }
                            if (!(v6 > 1.0f) && !(v38 > v5)) {
                                v27 = v30;
                                v10 = (uint128_t)as_u32(v38);
                                break;
                            }
                            if (!(v6 > v39)) {
                                v27 = v30;
                                v10 = (uint128_t)as_u32(v38);
                                break;
                            }
                            v10 = (uint128_t)as_u32(v38);
                        } else {
                            if (!(v5 >= v6)) {
                                if (!(v38 > 1.0f) && !(v6 > v39)) {
                                    v27 = v30;
                                    v10 = (uint128_t)as_u32(v38);
                                    break;
                                }
                                if (0.0f > v39) {
                                    v10 = (uint128_t)as_u32(v38);
                                    goto continue_b19;
                                }
                            } else if (v6 > v39) {
                                v10 = (uint128_t)as_u32(v38);
                                goto continue_b19;
                            }
                            if (!(v38 > v5)) {
                                v27 = v30;
                                v10 = (uint128_t)as_u32(v38);
                                break;
                            }
                            v10 = (uint128_t)as_u32(v38);
                        }
                    }
                continue_b19:
                    v40 = (uint32_t)v11 + 1;
                    if ((uint32_t)v20 == v40) {
                        v29 = as_f32((uint32_t)v13);
                        goto L_b29;
                    }
                    v11 = v40;
                }
            }
            local_10c = local_10c | v27;
            goto continue_b27;
        }
        v29 = as_f32((uint32_t)v13);
    L_b29:
        if (v14 < 2) {
            return 0.0f;
        }
        v41 = (void *)local_100;
        v42 = VCALL(v41, 4)(v41, v10);
        return as_f32((uint32_t)v42) * (v15 - v29) / (float)(int64_t)(uint64_t)(v14 - 1);
    continue_b27:
        if ((int32_t)v11 < (int32_t)local_108 || (int32_t)v11 >= v20) {
            v29 = as_f32((uint32_t)v13);
            goto L_b29;
        }
        v12 = v20;
    }
}

int8_t sub_1452b9650(struct s_144d9e2f0_0 *a1)
{
    uint32_t local_c;

    sub_1404afd10(a1, &local_c);
    return local_c == 0xc94649cc;
}
