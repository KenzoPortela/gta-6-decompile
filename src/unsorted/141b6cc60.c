#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b6cc60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1403a9da0.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140cad3d0.h"
#include "unsorted/141095fa0.h"
#include "unsorted/141fa46f0.h"
#include "unsorted/143b6a930.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144ebbeb0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f8d270.h"
#include "unsorted/144faa920.h"
#include "unsorted/1453b7e10.h"
#include "unsorted/145647140.h"

int32_t sub_141b6cc60(uint16_t a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16, uint64_t a17)
{
    uint64_t r15;
    struct s_141b6cc60_32 *v1, *v3;
    uint32_t v2, v6, v18, v34, v37, v44;
    uint8_t v4, v5, v12, v15, v22, v28, v32, v48;
    struct s_141b6cc60_33 *v7;
    struct s_141b6cc60_34 *v8;
    struct s_141b6cc60_35 *v9;
    struct s_141b6cc60_36 *v10;
    float v11, v17, v23, v43;
    uint64_t v13, v14, v30, v33;
    uint128_t v16, v19, v20, v21, v24, v25, v27, v39, v40, v41, v42, v45;
    struct s_141b6cc60_39 *v26;
    struct s_1400f70b0_0 *v29;
    void *v31, *v35, *v36;
    struct s_141b6cc60_40 *v38;
    struct s_141fa46f0_0 *v46;
    struct s_144ee5920_0 *v47;
    uint16_t v49, v51;
    struct s_141b6cc60_42 *v50;
    int32_t v52;
    uint8_t local_41b8[144];
    uint128_t local_4128;
    uint128_t local_4118;
    uint128_t local_4108;
    uint128_t local_40f8;
    uint8_t local_40e8[16384];

    __chkstk();
    *(uint16_u *)&local_41b8[102] = a1;
    v1 = (struct s_141b6cc60_32 *)sub_144f1b9b0(a1);
    if (v1 == NULL) {
        v2 = 9;
    } else {
        if (a16 == 0) {
            v3 = v1;
        } else {
            v3 = (struct s_141b6cc60_32 *)VCALL(v1, 1)(v1, 0xfb9ad9d7);
            if ((uint8_t)(uint64_t)v3 != 0) {
                return 23;
            }
        }
        v4 = v1->f0x28_8 & 0x10;
        v5 = a8;
        *(uint32_u *)&local_41b8[116] = 999;
        if (v4 != 0) {
            v3 = *(ptr_u *)&g_14ab56e38;
            *(uint32_u *)&local_41b8[96] = 0;
            if (v3 == NULL || *(uint64_u *)&g_14ab760c8 == 0) {
                v6 = 0;
            } else {
                v3 = (struct s_141b6cc60_32 *)sub_141097410(v3->f0x9c_32, 8);
                if ((uint8_t)(uint64_t)v3 == 0) {
                    *(uint32_u *)&local_41b8[96] = 0;
                    v6 = 0;
                } else {
                    v3 = (struct s_141b6cc60_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                    *(uint32_u *)&local_41b8[116] = 2;
                    *(uint32_u *)&local_41b8[96] = (uint32_t)(uint64_t)v3;
                    v6 = 0x437a0000;
                }
            }
        } else {
            *(uint32_u *)&local_41b8[96] = 0;
            v6 = 0;
        }
        v7 = (struct s_141b6cc60_33 *)a5;
        *(uint32_u *)&local_41b8[92] = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if (v5 == 0) {
            v8 = *(ptr_u *)&g_14ab56e38;
            if (v8 == NULL) {
                *(uint32_u *)&local_41b8[92] = 0;
            } else {
                v9 = (struct s_141b6cc60_35 *)sub_144da6540(v8->f0x9c_32);
                if (v9 == NULL) {
                    *(uint32_u *)&local_41b8[92] = 0;
                } else {
                    v10 = (struct s_141b6cc60_36 *)v9->f0x1068_64;
                    if (v10 == NULL) {
                        *(uint32_u *)&local_41b8[92] = 0;
                    } else {
                        *(uint32_u *)&local_41b8[92] = ((uint64_t)v10 & 0xffffffffffffff00) | (v10->f0x10_8 & 1);
                    }
                }
            }
        }
        v11 = as_f32(a9);
        v12 = a10;
        if (v7 == NULL || v7->f0x30_8 != 3) {
            *(uint64_u *)&local_41b8[104] = 0;
            v13 = 0;
            v11 = f32_max_x86(v11, as_f32((uint32_t)sub_143b6c480()));
        } else {
            v14 = sub_144e72530(v7->f0x9c_32);
            v13 = (r15 & 0xffffffffffffff00) | 1;
            if (!(v11 > 0.0f)) {
                *(ptr_u *)&local_41b8[104] = v7;
                v11 = f32_max_x86(v11, as_f32((uint32_t)sub_143b6c480()));
            } else {
                *(ptr_u *)&local_41b8[104] = v7;
                if ((uint8_t)v14 == 0) {
                    v11 = f32_max_x86(v11, as_f32((uint32_t)sub_143b6c480()));
                } else {
                    *(ptr_u *)&local_41b8[104] = v7;
                }
            }
        }
        v15 = (uint8_t)v13 & v12;
        v16 = v_fmax_x86_32x4(v_shuffle32x4(a4, a3, 0, 4, 2, 3), v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0));
        *(uint64_u *)&local_41b8[136] = (v13 & 0xffffffffffffff00) | v15;
        if (v15 != 1) {
            v17 = 0.0f;
        } else {
            v18 = *(uint32_u *)(*(uint64_u *)&local_41b8[104] + 156);
            if ((uint8_t)sub_144e72530(v18) == 0) {
                v17 = 0.0f;
            } else {
                v17 = *(float_u *)(sub_1406b8d70(sub_144fab120(v18)) + 240);
            }
        }
        v19 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
        v20 = v_fmul32x4(v16, v16);
        v21 = *(uint128_t *)a2;
        v22 = a13;
        v23 = *(float_u *)&g_14928dbe0;
        if ((uint8_t)VCALL(v1, 1)(v1, 0xa8d9022d)   == 0) {
            if ((uint8_t)sub_140bae270(v1) == 0) {
                v24 = v20;
                goto L_b29;
            }
        }
        v25 = v_shuffle64x2(v21, v21, 1, 2);
        v24 = v_fmin_x86_32x4(v20, 0x3e8000003f800000);
        v21 = v_shuffle32x4(v21, insert128(v25, as_u32(as_f32((uint32_t)v25) + 1.0f), 0, 32), 0, 1, 4, 3);
    L_b29:
        v26 = (struct s_141b6cc60_39 *)a17;
        v27 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
        if (v22 == 0) {
            v28 = 0;
        } else if (a11 != 0) {
            v28 = as_f32((uint32_t)v27) >= 0.0f;
        } else if ((uint8_t)sub_1453b7e10(a7) == 0) {
            v28 = as_f32((uint32_t)v27) >= 0.0f;
        } else {
            v28 = 0;
        }
        v29 = *(ptr_u *)&g_14ab72e08;
        local_40f8 = v21;
        v30 = sub_144f8d270(v29, &local_40f8, insert128(v19, as_u32(f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v16)), v11), v17)), 0, 32), local_40e8, 1024, 0);
        if (v26 == NULL) {
            *(uint64_u *)&local_41b8[120] = 0;
        } else {
            *(uint64_u *)&local_41b8[120] = v26->f0x30_8 == 3 ? (uint64_t)v26 : 0;
        }
        v31 = (void *)a5;
        if ((int32_t)v30 < 1) {
            return 76;
        }
        *(ptr_u *)&local_41b8[128] = a2;
        v32 = a6 ^ 1;
        v33 = 0;
        v34 = 0;
        do {
            v35 = (void *)(*(uint64_u *)(*(uint64_u *)(local_41b8 + v33 + 208) - 32) & 0xfffffffffffffff0);
            if (v35 == v31) goto continue_b74;
            if (a14 != 0) {
                if ((uint8_t)sub_144ebbeb0(v35) == 0) goto continue_b74;
            }
            v36 = v35 + 156;
            v37 = *(uint32_u *)v36;
            v38 = (struct s_141b6cc60_40 *)sub_144e23bb0(v37);
            local_4128 = *(uint128_t *)(v35 + 112);
            sub_144dc3790(&local_4128, &local_4108);
            v39 = v_fsub32x4(v21, local_4108);
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (v28 != 0) {
                v42 = v_shuffle64x2(v39, v39, 1, 2);
                if (v23 > f32_max_x86(as_f32((uint32_t)(v42 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v42))) {
                    if (*(int32_u *)(*(uint64_u *)(v35 + 32) + 456) > 3) {
                        v43 = as_f32((uint32_t)v24);
                    } else {
                        v43 = as_f32((uint32_t)v27);
                    }
                    if (v43 > as_f32((uint32_t)v41)) {
                        if (a15 == 0) {
                            return 47;
                        }
                        if ((uint8_t)sub_144db7b20(v37) != 0) {
                            v31 = (void *)a5;
                            goto continue_b74;
                        }
                        return 47;
                    }
                }
            }
            if (((v17 > as_f32((uint32_t)v41)) & *(uint8_t *)&local_41b8[136]) == 1) {
                if ((uint8_t)sub_140cad6d0(*(uint64_u *)&local_41b8[104], v35, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
                    return 49;
                }
            }
            if (*(uint8_t *)&local_41b8[92] == 0) {
                v44 = *(uint32_u *)v36;
                if ((uint8_t)sub_144db7b20(v44) == 0) {
                    if ((uint8_t)sub_144eb1320(v44) == 0) goto L_b58;
                }
                if (v11 * v11 > as_f32((uint32_t)v41)) {
                    v45 = v_shuffle64x2(v39, v39, 1, 2);
                    if (v23 > f32_max_x86(as_f32((uint32_t)(v45 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v45))) {
                        v46 = *(ptr_u *)&local_41b8[120];
                        v47 = (struct s_144ee5920_0 *)a7;
                        v48 = a12;
                        local_4118 = *(uint128_t *)*(uint64_u *)&local_41b8[128];
                        if ((uint8_t)sub_141fa46f0(v46, v35, v47, &local_4118, v48) != 0) {
                            return 48;
                        }
                    }
                }
            }
        L_b58:
            if ((!(as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)) > as_f32((uint32_t)v41)) | v32) != 0) {
                v31 = (void *)a5;
            } else {
                if (v38 == NULL) {
                    v49 = 0;
                } else {
                    v49 = v38->f0x22_16;
                }
                v50 = (struct s_141b6cc60_42 *)sub_144dd7540(*(uint32_u *)v36);
                v31 = (void *)a5;
                if (v49 != *(uint16_u *)&local_41b8[102]) {
                    if (*(uint8_t *)&local_41b8[96] == 0) goto continue_b74;
                    if ((uint8_t)sub_1400825f0(v35) == 0) {
                        v31 = (void *)a5;
                        goto continue_b74;
                    }
                    v31 = (void *)a5;
                    if (v50 != NULL) {
                        v51 = v50->f0x10_32;
                        if (((uint8_t)v51 & 0x20) != 0 && v50->f0x898_64 != 0) goto continue_b74;
                        if ((v51 >> 11) & 1) {
                            if (v50->f0x8e8_64 != 0) goto continue_b74;
                        }
                    }
                }
                v52 = v34 + 1;
                if (v52 >= *(int32_u *)&local_41b8[116]) {
                    return 50;
                }
                v34 = v52;
            }
        continue_b74:
            v33 = v33 + 16;
        } while ((uint64_t)(uint32_t)v30 << 4 != v33);
        v2 = 76;
    }
    return v2;
}
