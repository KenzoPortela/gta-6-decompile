#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d4d0d0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140461710.h"
#include "unsorted/140555400.h"
#include "unsorted/140a33710.h"
#include "unsorted/141691570.h"
#include "unsorted/141a10c40.h"
#include "unsorted/14332e730.h"
#include "unsorted/14380a9d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e72d10.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451e6790.h"
#include "unsorted/1452ff750.h"
#include "unsorted/1454ba180.h"

void sub_143d4d0d0(struct s_143d4d0d0_0 *a1, float a2)
{
    uint32_t v1, v7, v8, v18, v19, v20, v21, v22, v25, v26, v29, v30, v31, v32, v33, v37, v40, v41, v42,
        v43, v44, v47, v48, v51, v52, v53, v54, v55;
    void *v2, *v3, *v10, *v14, *v23, *v27, *v45, *v49;
    struct s_143d4d0d0_32 *v4;
    float v5, v6, v13, v36;
    uint64_t v9;
    uint128_t v11, v24, v28, v46, v50;
    struct s_143d4d0d0_33 *v12;
    uint8_t v15, v16, v35;
    bool v17;
    struct s_143d4d0d0_35 *v34, *v38, *v39, *v56, *v57;
    struct s_143d4d0d0_37 *v58;
    uint8_t local_a8[12];
    uint128_t local_98;

    v1 = a1->f0x220_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2 + 156;
    v4 = (struct s_143d4d0d0_32 *)sub_144dd1230(*(uint32_u *)v3);
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 1) != 0) {
            a1->f0x220_32 = v1 & 0xfffeffff;
            v5 = v4->f0x44_f32;
            if (v4->f0x14_32 == 0) {
                v6 = -100000000.0f;
            } else {
                v6 = as_f32(v4->f0x18_32);
            }
            v7 = *(uint32_u *)v3;
            if (!(v5 > 0.0f)) {
                v8 = v7;
            } else {
                v9 = sub_144e98ba0(v7);
                if (v9 == 0 || *(uint8_t *)(v2 + 250) == 8) {
                    v5 = as_f32((uint32_t)sub_140461710(v4));
                    v8 = *(uint32_u *)v3;
                } else {
                    v10 = (void *)(v9 + 48);
                    v11 = sub_1452ff750(v10, 3, 1);
                    v5 = as_f32((uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)) & as_u32(as_f32((uint32_t)sub_140555400(v10, 3, 1)) / as_f32((uint32_t)v11)));
                    v8 = v7;
                }
            }
            v12 = (struct s_143d4d0d0_33 *)sub_144fe37f0(v8);
            if ((uint8_t)sub_144e72d10(*(uint64_u *)(v2 + 32)) != 0) {
                v13 = 0.5f;
            } else {
                v13 = 5.0f;
            }
            v14 = v2 + 250;
            v15 = *(uint8_t *)v14;
            if (v15 == 6) {
                v16 = v5 > 0.5f;
                v13 = 1.0f;
            } else if (v15 != 1) {
                if ((uint8_t)(v15 - 5) > 1) {
                    if (v15 != 2) {
                        if ((uint8_t)(v15 - 7) > 1) {
                            v17 = !(v5 > 0.4f);
                        } else {
                            v13 = 5.0f;
                            v17 = !(v5 > 0.9f);
                        }
                    } else {
                        v17 = !(v5 > 0.5f);
                    }
                    v16 = !v17;
                } else {
                    v16 = v5 > 0.5f;
                    v13 = 1.0f;
                }
            } else {
                local_98 = *(uint128_t *)(v2 + 112);
                v16 = v5 > 0.1f;
                sub_144dc3790(&local_98, local_a8);
                if ((v4->f0x10_8 & 1) == 0) {
                    v13 = 1.0f;
                } else if (!(v6 - *(float_u *)&local_a8[8] > 3.0f)) {
                    v13 = 1.0f;
                } else {
                    v18 = v12->f0x30_32;
                    v16 = 1;
                    if (v18 == 0) {
                        v13 = 0.0f;
                    } else {
                        v19 = *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104);
                        v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                        v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                        v22 = (v21 >> 16) ^ v21;
                        v23 = (void *)v12->f0x38_64;
                        v24 = (uint8_t)v22 & 0x7f;
                        v25 = v22 >> 7;
                        for (;;) {
                            v26 = v25 & (v18 - 1);
                            v27 = v23 + (uint64_t)v26 * 144;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v29 != 0) {
                                v30 = (uint16_t)v29;
                                do {
                                    v31 = ctz32(v30);
                                    if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) != v19) goto continue_143d4d32a;
                                    v32 = (v26 << 4) | v31;
                                    if (v32 == -1) {
                                        v13 = 0.0f;
                                        goto break_b39;
                                    }
                                    if (*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v23 + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) << 3)) != 0) {
                                        v13 = 1.0f;
                                        goto break_b39;
                                    }
                                    v13 = 0.0f;
                                    goto break_b39;
                                continue_143d4d32a:
                                    v33 = (v30 - 1) & v30;
                                    v30 = v33;
                                } while (v30 != 0);
                            }
                            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                                v13 = 0.0f;
                                break;
                            }
                            v25 = v26 + 1;
                        }
                    }
                }
            }
        break_b39:
            v34 = (struct s_143d4d0d0_35 *)sub_1416934b0(v8);
            if (v34 == NULL) {
                v35 = 1;
            } else {
                v13 = 0.0f;
                v35 = v34->f0x498_8;
            }
            if (v16 == 0) {
                a1->f0x45c_32 = 0;
            } else {
                v36 = a2 + a1->f0x45c_f32;
                a1->f0x45c_f32 = v36;
                if (v15 <= 8) {
                    if (((uint32_t)388 >> ((uint32_t)v15 & 0x1f)) & 1) {
                        v37 = a1->f0x220_32;
                        v38 = (struct s_143d4d0d0_35 *)sub_144eb3750(*(uint32_u *)v3);
                        if (v38 != NULL) {
                            v39 = (struct s_143d4d0d0_35 *)sub_144dd1230(v38->f0x9c_32);
                            if (v39 != NULL && !((v37 >> 19) & 1)) {
                                if (v39->f0x44_f32 > 0.9f) {
                                    sub_14380a9d0(v2);
                                    v36 = a1->f0x45c_f32;
                                }
                            }
                        }
                    }
                }
                if ((v35 & (v36 > v13)) != 1 || *(uint8_t *)v14 == 6) {
                    if ((uint8_t)(*(uint8_t *)v14 - 9) < 3) {
                        return;
                    }
                    sub_141a10c40(v2); return;
                }
                v40 = v12->f0x30_32;
                if (v40 != 0) {
                    v41 = *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104);
                    v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                    v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                    v44 = (v43 >> 16) ^ v43;
                    v45 = (void *)v12->f0x38_64;
                    v46 = (uint8_t)v44 & 0x7f;
                    v47 = v44 >> 7;
                    for (;;) {
                        v48 = v47 & (v40 - 1);
                        v49 = v45 + (uint64_t)v48 * 144;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v51 != 0) {
                            v52 = (uint16_t)v51;
                            do {
                                v53 = ctz32(v52);
                                if (*(uint32_u *)(v49 + ((uint64_t)v53 << 3) + 16) != v41) goto continue_143d4d50d;
                                v54 = (v48 << 4) | v53;
                                if (v54 == -1) goto break_b65;
                                if (*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v45 + (uint64_t)(v54 >> 4) * 144 + ((uint64_t)(v53 & 0xf) << 3) + 20) << 3)) == 0) goto break_b65;
                                if ((uint8_t)(*(uint8_t *)v14 - 9) < 3) {
                                    return;
                                }
                                sub_141a10c40(v2); return;
                            continue_143d4d50d:
                                v55 = (v52 - 1) & v52;
                                v52 = v55;
                            } while (v52 != 0);
                        }
                        if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                        v47 = v48 + 1;
                    }
                }
            break_b65:
                v56 = (struct s_143d4d0d0_35 *)sub_14515d910(*(uint32_u *)v3);
                if (v56 != NULL) {
                    if ((uint8_t)sub_1454ba180(v56) != 0) {
                        if ((uint8_t)(*(uint8_t *)v14 - 9) < 3) {
                            return;
                        }
                        sub_141a10c40(v2); return;
                    }
                }
                a1->f0x222_8 = a1->f0x222_8 | 1;
                if ((v1 >> 16) & 1 || *(uint8_t *)v14 != 8) {
                    if ((uint8_t)(*(uint8_t *)v14 - 9) < 3) {
                        return;
                    }
                    sub_141a10c40(v2); return;
                }
                v57 = (struct s_143d4d0d0_35 *)sub_1451e6790(*(uint32_u *)v3);
                if (v57 != NULL) {
                    v58 = (struct s_143d4d0d0_37 *)v57->f0x80_64;
                    if (v58 != NULL && v58->f0x30_8 == 3) {
                        sub_143331640(v2, v58);
                    }
                }
            }
            if ((uint8_t)(*(uint8_t *)v14 - 9) < 3) {
                return;
            }
            sub_141a10c40(v2); return;
        }
    }
    a1->f0x45c_32 = 0;
    a1->f0x220_32 = v1 & 0xfffeffff;
    return;
}
