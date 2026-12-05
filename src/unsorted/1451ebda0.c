#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ebda0.h"
#include "unsorted/140001000.h"
#include "unsorted/140032130.h"
#include "unsorted/140040120.h"
#include "unsorted/140073030.h"
#include "unsorted/1400c8190.h"
#include "unsorted/141607eb0.h"
#include "unsorted/144e91b90.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/14513c4f0.h"
#include "unsorted/1451ec360.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1451ebda0(void *a1, struct s_1451ebda0_1 *a2)
{
    float v1, v2, v3, v8, v14, v15, v16, v17, v18, v19;
    uint32_t v4, v7, v9, v11, v12, v29, v36, v38, v41, v45, v46, v48;
    uint64_t v5, v6, v10, v23, v27, v35, v49, v53;
    struct s_1451ebda0_33 *v13;
    struct s_1451ebda0_35 *v20;
    uint16_t v21, v34;
    void *v22, *v24, *v26, *v28, *v39, *v40;
    int64_t v25;
    struct s_1451ec1f0_1 *v30, *v42, *v43;
    uint128_t v31, v51;
    bool v32;
    uint8_t v33;
    struct s_1451ebda0_36 *v37;
    struct s_1451ebda0_38 *v44;
    struct s_1451ebda0_37 *v47;
    struct s_1451ec1f0_3 *v50;
    int32_t v52;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_ec[20];

    v1 = a2->f0x0_f32;
    v2 = a2->f0x20_f32;
    v3 = a2->f0x4_f32;
    v4 = (uint32_t)sub_144e91d50(v1);
    v5 = sub_144e91d80(v3);
    *(uint64_u *)&local_ec[4] = 0;
    local_f4 = v4;
    local_f8 = v5;
    v6 = 0;
    v7 = v4;
    v8 = 3.4028235e38f;
    v9 = 0x7f7fffff;
    do {
        v10 = v6 << 3;
        v11 = *(uint32_u *)(g_14641b730 + v10) + v7;
        if (v11 > 59) goto continue_b52;
        v12 = *(uint32_u *)(g_14641b734 + v10) + (uint32_t)v5;
        if (v12 > 79) goto continue_b52;
        v13 = *(ptr_u *)(a1 + ((uint64_t)(v12 * 60 + v11) << 3) + 32);
        if (v13 == NULL) goto continue_b52;
        if (v13->f0x8_16 == 0) goto continue_b52;
        local_100 = (uint64_t)v13;
        sub_144ea7840(v11, v12, local_ec, &local_f0);
        v14 = a2->f0x20_f32;
        v15 = *(float_u *)local_ec;
        v16 = a2->f0x0_f32;
        *(uint64_u *)&local_ec[12] = v6;
        v17 = 512.0f + v14;
        if (v17 + v15 >= v16 && v16 >= v15 - v14) {
            v18 = as_f32(local_f0);
            v19 = a2->f0x4_f32;
            if (v19 >= v18 - v14) {
                if (v17 + v18 >= v19) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v20 = (struct s_1451ebda0_35 *)local_100;
                    v21 = v20->f0x8_16;
                    if (v21 != 0) {
                        v22 = (void *)v20->f0x0_64;
                        v23 = v21;
                        v24 = v22;
                        v25 = v21;
                        do {
                            v23 = v23 >> 1;
                            v26 = v24 + (v23 << 6);
                            if ((uint8_t)sub_14513c4f0(*(uint32_u *)(v26 + 36), v3 - v2) != 0) {
                                v23 = ~v23 + v25;
                                v24 = v26 + 64;
                            }
                            v25 = v23;
                        } while (v25 > 0);
                        v27 = (uint64_t)v24 - (uint64_t)v22;
                        if ((int32_t)(uint32_t)(v27 >> 6) < v21) {
                            v28 = (void *)local_100;
                            v29 = v27 >> 6;
                            for (;;) {
                                v30 = (struct s_1451ec1f0_1 *)(*(uint64_u *)v28 + ((uint64_t)v29 << 6));
                                v31 = *(uint128_t *)((void *)v30 + 32);
                                v32 = *(float_u *)((void *)v30 + 36) >= v2 + v3;
                                if (v32) {
                                    v33 = 0;
                                } else {
                                    v33 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v1 - v2), v31) & v_fcmp_olt32x4(v31, (uint128_t)as_u32(v1 + v2)));
                                }
                                if ((v33 & 1) != 0) {
                                    v34 = *(uint16_u *)((void *)v30 + 16);
                                    if (v34 != 0) {
                                        v35 = 0;
                                        do {
                                            v36 = *(uint32_u *)(*(uint64_u *)((void *)v30 + 8) + (v35 << 2));
                                            if ((uint16_t)v36 > 4799) goto continue_b44;
                                            v37 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v36 << 3) + 32);
                                            if (v37 == NULL) goto continue_b44;
                                            v38 = v36 >> 16;
                                            if (v38 >= v37->f0x18_16) goto continue_b44;
                                            v39 = (void *)v37->f0x10_64;
                                            if (v39 == NULL) goto continue_b44;
                                            v40 = v39 + (uint64_t)v38 * 24;
                                            v41 = *(uint32_u *)v40;
                                            if (*(uint32_u *)v30 != v41) {
                                                if ((uint16_t)v41 == 0xffff) {
                                                    v42 = NULL;
                                                    v43 = v30;
                                                } else if ((uint16_t)v41 > 4799) {
                                                    v42 = NULL;
                                                    v43 = v30;
                                                } else {
                                                    v44 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v41 << 3) + 32);
                                                    if (v44 == NULL) {
                                                        v42 = NULL;
                                                        v43 = v30;
                                                    } else {
                                                        v45 = v41 >> 16;
                                                        if (v45 >= v44->f0x8_16) {
                                                            v42 = NULL;
                                                            v43 = v30;
                                                        } else {
                                                            v42 = (struct s_1451ec1f0_1 *)((v45 << 6) + v44->f0x0_64);
                                                            v43 = v30;
                                                        }
                                                    }
                                                }
                                            } else {
                                                v46 = *(uint32_u *)(v40 + 4);
                                                if ((uint16_t)v46 == 0xffff) {
                                                    v42 = v30;
                                                    v43 = NULL;
                                                } else if ((uint16_t)v46 > 4799) {
                                                    v42 = v30;
                                                    v43 = NULL;
                                                } else {
                                                    v47 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v46 << 3) + 32);
                                                    if (v47 == NULL) {
                                                        v42 = v30;
                                                        v43 = NULL;
                                                    } else {
                                                        v48 = v46 >> 16;
                                                        if (v48 >= v47->f0x8_16) {
                                                            v42 = v30;
                                                            v43 = NULL;
                                                        } else {
                                                            v42 = v30;
                                                            v43 = (struct s_1451ec1f0_1 *)((v48 << 6) + v47->f0x0_64);
                                                        }
                                                    }
                                                }
                                            }
                                            v49 = a2->f0x10_64;
                                            v50 = (struct s_1451ec1f0_3 *)a2->f0x18_64;
                                            if (v49 != (uint64_t)sub_1451ec1f0) {
                                                v51 = ((fn_t)v49)(v40, v42, v43, v50);
                                            } else {
                                                v51 = sub_1451ec1f0(v40, v42, v43, v50);
                                            }
                                            v28 = (void *)local_100;
                                            if (v8 > as_f32((uint32_t)v51)) {
                                                *(ptr_u *)&local_ec[4] = v40;
                                                v8 = as_f32((uint32_t)v51);
                                                v9 = v_shuffle64x2(v31, v31, 1, 2);
                                            }
                                        continue_b44:
                                            v35 = v35 + 1;
                                        } while (v34 != v35);
                                    }
                                }
                                if (v32) break;
                                v52 = v29 + 1;
                                if (v52 >= v21) break;
                                v29 = v52;
                            }
                        }
                    }
                }
            }
        }
        v6 = *(uint64_u *)&local_ec[12];
        v7 = local_f4;
        v5 = local_f8;
    continue_b52:
        v6 = v6 + 1;
    } while (v6 != 9);
    v53 = *(uint64_u *)&local_ec[4];
    a2->f0x30_64 = v53;
    a2->f0x24_f32 = v8;
    a2->f0x28_32 = v9;
    return v53 != 0;
}

float sub_1451ec1f0(struct s_1451ec1f0_0 *a1, struct s_1451ec1f0_1 *a2, struct s_1451ec1f0_2 *a3, struct s_1451ec1f0_3 *a4)
{
    uint32_t v1, v2, v4, v8;
    float v3, v5, v6, v9, v10;
    uint128_t v7;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0xc_32;
    if ((a4->f0x3c_32 & v1) != 0) {
        return 3.4028235e38f;
    }
    v2 = a4->f0x38_32;
    if (((uint8_t)v1 & 2) != 0 || ((v2 == 0) | ((v2 & v1) != 0)) == 0) {
        return 3.4028235e38f;
    }
    v3 = a4->f0x28_f32;
    if (v3 > 0.0f && (float)(int32_t)(uint32_t)a1->f0x14_8 > v3) {
        v4 = 0x7f7fffff;
    } else {
        if (a3 != NULL && a2 != NULL) {
            v5 = a4->f0x2c_f32;
            if (v5 > -1.0f && (v6 = f32_fma(a3->f0x28_f32 + a2->f0x28_f32, -0.5f, a4->f0x8_f32), !(v5 >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)))) {
                return 3.4028235e38f;
            }
        }
        v7 = *(uint128_t *)((void *)a4 + 16);
        v8 = a4->f0x20_32;
        local_18 = *(uint128_t *)a4;
        local_28 = v7;
        if ((uint8_t)sub_1451ec360(&local_18, &local_28, a1, a2, a3, v8, &local_2c, &local_30) != 0) {
            v9 = as_f32(local_30);
            if (!(a4->f0x24_f32 > f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9))) {
                v4 = 0x7f7fffff;
            } else {
                v10 = as_f32(local_2c);
                v4 = as_u32(v9 + 1.0f - f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10));
            }
        } else {
            v4 = 0x7f7fffff;
        }
    }
    return as_f32(v4);
}
