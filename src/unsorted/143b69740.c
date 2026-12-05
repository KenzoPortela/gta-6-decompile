#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b69740.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140301860.h"
#include "unsorted/140388080.h"
#include "unsorted/1404b6af0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140531240.h"
#include "unsorted/140cde150.h"
#include "unsorted/14100e770.h"
#include "unsorted/1415a1570.h"
#include "unsorted/1426532d0.h"
#include "unsorted/1427202f0.h"
#include "unsorted/1427a5830.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144edc640.h"
#include "unsorted/144edf1f0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452c9e40.h"
#include "unsorted/1454387b0.h"

uint64_t sub_143b69740(void *a1, uint32_t a2)
{
    uint64_t r12;
    struct s_143b69740_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v11, v12, v13, v21, v22, v34, v35, v39, v40, v51, v65, v66, v68, v71;
    struct s_143b69740_33 *v3;
    void *v7, *v9, *v10;
    uint64_t v14, v15, v23, v36, v37, v41, v45, v46, v54, v55, v63, v64, v67, v69, v72;
    struct s_143b69740_34 *v16;
    struct s_143b69740_35 *v17;
    float v18, v25, v33, v42, v52;
    struct s_143b69740_36 *v19;
    uint128_t v20, v28, v30, v31, v32, v44, v49, v50, v53, v57, v58;
    struct s_143b69740_37 *v24;
    struct s_143b69740_38 *v26;
    bool v27, v61;
    uint8_t v29, v43;
    struct s_143b69740_39 *v38;
    int32_t v47, v48, v56, v59, v60, v62;
    struct s_140cde330_0 *v70;
    struct s_140cde330_0 *v73;
    uint8_t local_e18[64];
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint128_t local_da8;
    uint128_t local_d98;
    uint128_t local_d88;
    uint128_t local_d78;
    uint8_t local_d68[26];
    uint8_t local_d4e[2];
    uint8_t local_d4c[3172];

    *(uint32_u *)&g_149271d10 = *(uint32_u *)&g_14a943788;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v1 = (struct s_143b69740_32 *)sub_1454387b0(v1->f0x9c_32);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v2 = (r12 & 0xffffffffffffff00) | 1;
        } else {
            v2 = 0;
        }
    }
    v3 = *(ptr_u *)&g_1499ab138;
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        *(uint8_t *)&g_14a95dff0 = 0;
    } else {
        *(uint32_u *)&local_e18[60] = a2;
        v5 = v4 - 1;
        v6 = 0;
        for (;;) {
            v7 = (void *)v3->f0x0_64;
            v8 = v5 & 0x1ffff;
            if (((v7 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b13;
            v9 = (void *)(*(uint64_u *)(v7 + v8 * v3->f0x8_32 + 8) & 0xfffffffffffffff0);
            if (*(uint8_t *)(v9 + 48) != 3) goto continue_b13;
            v10 = v9 + 156;
            v11 = *(uint32_u *)v10;
            if ((uint8_t)sub_144e52850(v11) != 0) goto continue_b13;
            if ((uint8_t)sub_144e23920(v11) == 0) goto continue_b13;
            if ((uint8_t)sub_1404cb550(v11) == 0) goto continue_b13;
            v12 = *(uint32_u *)(v9 + 232);
            if ((v12 & 0x380000) == 0x180000) goto continue_b13;
            v13 = ((*(uint32_u *)(v9 + 180) & 0x3e) ^ 8) | ((v12 & 0x3c0000) ^ 0x40000);
            if (((v13 != 0) | (uint8_t)v2) != 1) goto continue_b13;
            *(uint8_t *)&local_e18[44] = v13 == 0;
            if (sub_1452c9e40(v9) != 0) goto continue_b13;
            v14 = sub_144ef6280(v11);
            if (v14 != 0 && ((*(uint8_t *)(v14 + 73) & 1) != 0 || (*(uint8_t *)(v14 + 213) & 1) != 0)) goto continue_b13;
            v15 = sub_1404cb5d0(v11);
            if ((int32_t)v15 < 3000) goto continue_b13;
            *(uint64_u *)&local_e18[48] = v15;
            v16 = (struct s_143b69740_34 *)sub_1450da490(v11);
            if (v16 != NULL && *(uint32_u *)&g_14abbef40 - v16->f0xa28_32 < 2000) goto continue_b13;
            v17 = (struct s_143b69740_35 *)sub_144e23bb0(v11);
            if (v17 != NULL && v17->f0x1d0_64 != 0) goto continue_b13;
            if ((uint8_t)sub_144e59120(v11) != 0) goto continue_b13;
            v18 = (float)(int32_t)((uint32_t)*(uint64_u *)&local_e18[48] - 3000);
            local_dc8 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_dc8, &local_d88);
            v19 = *(ptr_u *)&g_14abbe7d8;
            v20 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a1, local_d88), 0, 0, 1, 6, 3);
            v21 = (uint32_t)(((uint64_t)v9 - v19->f0x0_64) / v19->f0x8_32) << 2;
            v22 = ((uint32_t)1 << ((uint8_t)v21 & 0x1f)) & *(uint32_u *)(*(uint64_u *)&g_14ab75fe0 + ((uint64_t)(v21 >> 5) << 2));
            *(uint32_u *)&local_e18[56] = v22;
            if (v22 != 0) {
                v20 = v_fmul32x4(v20, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            }
            v23 = (uint64_t)local_e18 + ((uint64_t)v6 << 5);
            *(uint8_t *)(v23 + 200) = v22 != 0;
            v24 = (struct s_143b69740_37 *)sub_144dd1230(v11);
            if (v24 != NULL) {
                v25 = v24->f0x44_f32;
                if (v25 == 1.0f) {
                    v20 = v_fmul32x4(v20, u128(0x4120000041200000, 0x4120000041200000));
                }
            }
            v26 = (struct s_143b69740_38 *)sub_1450f21c0(v11);
            v27 = v26 == NULL;
            if (!v27 && v26->f0x4d8_32 != 0) {
                v20 = v_fmul32x4(v20, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd));
            }
            if ((uint32_t)sub_1415a22c0(v9, 0) == 1) {
                v20 = v_fmul32x4(v20, u128(0x3f4000003f400000, 0x3f4000003f400000));
            }
            v28 = (uint128_t)as_u32(f32_min_x86(v18 * 0.0002f, 1.0f));
            v29 = *(uint8_t *)&local_e18[44];
            v30 = v_fmul32x4(v20, v_shuffle32x4(v28, v28, 0, 0, 0, 0));
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            *(uint32_u *)(v23 + 176) = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if (v27) {
                v33 = 0.0f;
            } else {
                v34 = v26->f0x4d8_32;
                if (v34 == 0) {
                    v33 = 0.0f;
                } else {
                    v33 = 0.001f * (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v34);
                }
            }
            v35 = *(uint64_u *)&local_e18[48];
            *(float_u *)(v23 + 180) = v33;
            *(uint32_u *)(v23 + 184) = v35;
            *(ptr_u *)(v23 + 192) = v9;
            *(uint8_t *)(v23 + 202) = v29;
            v36 = sub_1400825f0(v9);
            v37 = v23 + 204;
            *(uint32_u *)v37 = 0;
            *(uint8_t *)(v23 + 201) = v36;
            if (((uint8_t)v36 & (uint8_t)v2) == 1 && *(uint32_u *)&local_e18[56] != 0) {
                v38 = (struct s_143b69740_39 *)sub_144edc640(*(uint32_u *)v10);
                if (v38 != NULL) {
                    *(uint32_u *)v37 = (uint32_t)sub_144edf1f0(v38->f0x8_64);
                }
            }
            v6 = v6 + 1;
        continue_b13:
            if (v5 == 0 || v6 >= 100) {
                break;
            } else {
                v5 = v5 - 1;
            }
        }
        *(uint32_u *)&local_e18[44] = v2;
        v39 = *(uint32_u *)&g_14a94378c;
        v1 = (struct s_143b69740_32 *)(uint64_t)(v39 / 100 * 100);
        v40 = v39 % 100;
        if (v40 < v6) {
            v41 = (uint64_t)local_e18 + ((uint64_t)v40 << 5);
            local_d78 = *(uint128_t *)(*(uint64_u *)(v41 + 192) + 112);
            sub_144dc3790(&local_d78, &local_db8);
            v42 = *(float_u *)(v41 + 180);
            v43 = *(uint8_t *)&local_e18[44];
            *(uint32_u *)&local_e18[48] = *(uint32_u *)(v41 + 204);
            if (v43 == 0 || *(uint8_t *)(v41 + 201) == 0) {
                v44 = local_db8;
                v45 = (uint64_t)local_d4e;
                v46 = 0;
                v47 = v40;
                v48 = 0;
                for (;;) {
                    v1 = *(ptr_u *)(v45 - 10);
                    if (v1 == NULL) goto L_b76;
                    if (*(uint8_t *)(v45 - 2) != 0 || v40 == v46 || *(uint8_t *)v45 != 0) goto continue_b61;
                    local_d98 = *(uint128_t *)((void *)v1 + 112);
                    sub_144dc3790(&local_d98, &local_dd8);
                    v49 = v_fsub32x4(v44, local_dd8);
                    v50 = v_fmul32x4(v49, v49);
                    if (!(1.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))))) goto continue_b61;
                    v51 = *(uint32_u *)(v45 - 18);
                    if (v51 < 2001) {
                        v1 = (struct s_143b69740_32 *)(uint64_t)v51;
                        goto continue_b61;
                    }
                    v52 = *(float_u *)(v45 - 22);
                    if (v42 > v52) {
                        v47 = v46;
                        v42 = v52;
                    } else if (!f32_lessgreater(v52, v42) && !f32_unordered(v52, v42) && v51 > *(uint32_u *)(local_e18 + ((int64_t)v47 << 5) + 184)) {
                        v47 = v46;
                        v42 = v52;
                    }
                    if (v48 >= 2 && *(int32_u *)&local_e18[48] < 1500) break;
                    v48 = v48 + 1;
                    v1 = (struct s_143b69740_32 *)(uint64_t)v51;
                continue_b61:
                    v46 = v46 + 1;
                    if (v6 == v46) goto L_b76;
                    v45 = v45 + 32;
                }
            } else {
                v53 = local_db8;
                v54 = (uint64_t)local_d4c;
                v55 = 0;
                v47 = v40;
                v56 = 0;
                for (;;) {
                    v1 = *(ptr_u *)(v54 - 12);
                    if (v1 == NULL) goto L_b76;
                    if (v40 == v55 || *(uint8_t *)(v54 - 3) == 0) goto continue_b55;
                    local_da8 = *(uint128_t *)((void *)v1 + 112);
                    sub_144dc3790(&local_da8, &local_dd8);
                    v57 = v_fsub32x4(v53, local_dd8);
                    v58 = v_fmul32x4(v57, v57);
                    if (!(3.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))) || *(uint32_u *)(v54 - 20) < 2001) goto continue_b55;
                    v59 = *(uint32_u *)v54;
                    v60 = *(uint32_u *)&local_e18[48];
                    v61 = ((v59 < 1500) & (v59 < v60)) != 0;
                    v62 = v61 ? v59 : v60;
                    v47 = v61 ? (uint32_t)v55 : (uint32_t)v47;
                    if (v56 >= 5 && v62 < 1500) break;
                    *(uint32_u *)&local_e18[48] = v62;
                    v56 = v56 + 1;
                    v1 = (struct s_143b69740_32 *)(uint64_t)(uint32_t)v62;
                continue_b55:
                    v55 = v55 + 1;
                    if (v6 == v55) goto L_b76;
                    v54 = v54 + 32;
                }
            }
            v63 = (uint64_t)local_e18 + ((int64_t)v47 << 5);
            v64 = v63 + 192;
            v1 = (struct s_143b69740_32 *)sub_143b69e90(*(uint64_u *)v64, *(uint8_t *)(v63 + 202));
            *(uint64_u *)v64 = 0;
        }
    L_b76:
        v65 = *(uint32_u *)&local_e18[60];
        *(uint8_t *)&g_14a95dff0 = v6 != 0;
        v66 = v6 - v65;
        if (v6 <= v65) {
            return (uint64_t)v1;
        }
        v67 = v6;
        sub_143b69ea0(local_d68, local_e18 + (v67 << 5) + 176, v67);
        if (*(uint8_t *)&local_e18[44] == 0) {
            v1 = (struct s_143b69740_32 *)((uint64_t)v65 << 5);
            v68 = 0;
            v69 = (uint64_t)v1 + (uint64_t)local_d68 + 16;
            for (;;) {
                if (v68 > 9) {
                    return (uint64_t)v1;
                }
                v70 = *(ptr_u *)v69;
                if (v70 != NULL && *(uint8_t *)(v69 + 10) == 0 && *(int32_u *)(v69 + 12) <= 1499) {
                    v1 = (struct s_143b69740_32 *)sub_143b69e90(v70, 0);
                    *(uint64_u *)v69 = 0;
                    v68 = v68 + 1;
                }
                if (v66 == 1) {
                    return (uint64_t)v1;
                }
                v69 = v69 + 32;
                v66 = v66 - 1;
            }
        }
        v1 = (struct s_143b69740_32 *)((uint64_t)v65 << 5);
        v71 = 0;
        v72 = (uint64_t)v1 + (uint64_t)local_d68 + 16;
        do {
            if (v71 > 9) {
                return (uint64_t)v1;
            }
            v73 = *(ptr_u *)v72;
            if (v73 != NULL && *(int32_u *)(v72 + 12) <= 1499) {
                v1 = (struct s_143b69740_32 *)sub_143b69e90(v73, *(uint8_t *)(v72 + 10));
                *(uint64_u *)v72 = 0;
                v71 = v71 + 1;
            }
            v72 = v72 + 32;
            v66 = v66 - 1;
        } while (v66 != 0);
    }
    return (uint64_t)v1;
}

uint64_t sub_143b69e90(struct s_140cde330_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        return sub_140cde330(a1);
    }
    return sub_142653ce0(a1);
}

void sub_143b69ea0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v9, v10, v13, v14, v17, v34, v37, v42, v43, v54, v56;
    void *v2, *v3, *v5, *v8, *v11, *v16, *v18, *v19, *v23, *v24, *v25, *v26, *v29, *v32, *v33, *v38, *v45,
        *v46, *v47, *v58, *v59, *v60, *v61, *v63, *v64, *v65;
    int64_t v4, v35, v36, v40, v41, v44, v49, v50, v51, v52, v53, v55, v57;
    float v6, v7, v12, v15, v20, v21, v22, v27, v28, v30, v31, v39, v48, v62;
    uint8_t local_68[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 32;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5;
                v5 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5);
                if (v4 < 41) {
                    v6 = *(float_u *)v5;
                    if (!(*(float_u *)a1 > v6)) {
                        v7 = v6;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_68;
                        v7 = *(float_u *)v5;
                    }
                    if (!(v7 > *(float_u *)v3)) {
                        v8 = v5;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (!(*(float_u *)a1 > *(float_u *)v5)) {
                            v8 = v5;
                        } else {
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_68;
                            v8 = v5;
                        }
                    }
                } else {
                    v9 = (uint64_t)(v4 + 1) >> 3;
                    v10 = v9 << 5;
                    v11 = a1 + v10;
                    v12 = *(float_u *)v11;
                    if (*(float_u *)a1 > v12) {
                        *(v256_u *)local_68 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_68;
                        v12 = *(float_u *)v11;
                    }
                    v13 = v9 << 6;
                    v14 = v13 + (uint64_t)a1;
                    if (v12 > *(float_u *)v14) {
                        *(v256_u *)local_68 = *(v256_u *)v14;
                        *(v256_u *)v14 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)local_68;
                        if (*(float_u *)a1 > *(float_u *)v11) {
                            *(v256_u *)local_68 = *(v256_u *)v11;
                            *(v256_u *)v11 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_68;
                        }
                    }
                    v15 = *(float_u *)v5;
                    v16 = v5 - v10;
                    if (*(float_u *)v16 > v15) {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v16;
                        *(v256_u *)v16 = *(v256_u *)local_68;
                        v15 = *(float_u *)v5;
                    }
                    v17 = v10 + (uint64_t)v5;
                    if (v15 > *(float_u *)v17) {
                        *(v256_u *)local_68 = *(v256_u *)v17;
                        *(v256_u *)v17 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (*(float_u *)v16 > *(float_u *)v5) {
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)v16;
                            *(v256_u *)v16 = *(v256_u *)local_68;
                        }
                    }
                    v18 = v3 - v13;
                    v19 = v3 + (-v9 << 5);
                    v20 = *(float_u *)v19;
                    if (*(float_u *)v18 > v20) {
                        *(v256_u *)local_68 = *(v256_u *)v19;
                        *(v256_u *)v19 = *(v256_u *)v18;
                        *(v256_u *)v18 = *(v256_u *)local_68;
                        v20 = *(float_u *)v19;
                    }
                    if (v20 > *(float_u *)v3) {
                        *(v256_u *)local_68 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v19;
                        *(v256_u *)v19 = *(v256_u *)local_68;
                        if (*(float_u *)v18 > *(float_u *)v19) {
                            *(v256_u *)local_68 = *(v256_u *)v19;
                            *(v256_u *)v19 = *(v256_u *)v18;
                            *(v256_u *)v18 = *(v256_u *)local_68;
                        }
                    }
                    v21 = *(float_u *)v5;
                    if (!(*(float_u *)v11 > v21)) {
                        v22 = v21;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)local_68;
                        v22 = *(float_u *)v5;
                    }
                    if (!(v22 > *(float_u *)v19)) {
                        v8 = v5;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v19;
                        *(v256_u *)v19 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (!(*(float_u *)v11 > *(float_u *)v5)) {
                            v8 = v5;
                        } else {
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)v11;
                            *(v256_u *)v11 = *(v256_u *)local_68;
                            v8 = v5;
                        }
                    }
                }
                while ((uint64_t)v8 > (uint64_t)a1) {
                    v23 = v8 - 32;
                    if (f32_lessgreater(*(float_u *)v23, *(float_u *)v8)) break;
                    v8 = v23;
                }
                v24 = v5 + 32;
                while ((uint64_t)v24 < (uint64_t)a2) {
                    if (f32_lessgreater(*(float_u *)v24, *(float_u *)v8)) break;
                    v24 = v24 + 32;
                }
                v25 = v24;
                v26 = v8;
                for (;;) {
                    if ((uint64_t)v24 < (uint64_t)a2) {
                        v27 = *(float_u *)v24;
                        v28 = *(float_u *)v8;
                        if (!(v27 > v28)) {
                            if (v28 > v27) goto L_b51;
                            if (v24 != v25) {
                                *(v256_u *)local_68 = *(v256_u *)v25;
                                *(v256_u *)v25 = *(v256_u *)v24;
                                *(v256_u *)v24 = *(v256_u *)local_68;
                            }
                            v25 = v25 + 32;
                        }
                        v24 = v24 + 32;
                        continue;
                    }
                L_b51:
                    if ((uint64_t)v26 <= (uint64_t)a1) {
                        v29 = v26;
                    } else {
                        do {
                            v30 = *(float_u *)v8;
                            v29 = v26 - 32;
                            v31 = *(float_u *)v29;
                            if (!(v30 > v31)) {
                                if (v31 > v30) {
                                    v29 = v26;
                                    goto L_b61;
                                }
                                v32 = v8 - 32;
                                if (v26 == v8) {
                                    v8 = v32;
                                } else {
                                    *(v256_u *)local_68 = *(v256_u *)v32;
                                    *(v256_u *)v32 = *(v256_u *)v29;
                                    *(v256_u *)v29 = *(v256_u *)local_68;
                                    v8 = v32;
                                }
                            }
                            v26 = v29;
                        } while ((uint64_t)v26 > (uint64_t)a1);
                    }
                L_b61:
                    if (v24 == a2 && v29 == a1) break;
                    if (v29 == a1) {
                        if (v25 != v24) {
                            *(v256_u *)local_68 = *(v256_u *)v8;
                            *(v256_u *)v8 = *(v256_u *)v25;
                            *(v256_u *)v25 = *(v256_u *)local_68;
                        }
                        *(v256_u *)local_68 = *(v256_u *)v8;
                        *(v256_u *)v8 = *(v256_u *)v24;
                        *(v256_u *)v24 = *(v256_u *)local_68;
                        v24 = v24 + 32;
                        v8 = v8 + 32;
                        v25 = v25 + 32;
                        v26 = a1;
                    } else {
                        v26 = v29 - 32;
                        if (v24 == a2) {
                            v33 = v8 - 32;
                            if (v29 != v8) {
                                *(v256_u *)local_68 = *(v256_u *)v26;
                                *(v256_u *)v26 = *(v256_u *)v33;
                                *(v256_u *)v33 = *(v256_u *)local_68;
                            }
                            *(v256_u *)local_68 = *(v256_u *)v33;
                            v25 = v25 - 32;
                            *(v256_u *)v33 = *(v256_u *)v25;
                            *(v256_u *)v25 = *(v256_u *)local_68;
                            v8 = v33;
                        } else {
                            *(v256_u *)local_68 = *(v256_u *)v24;
                            *(v256_u *)v24 = *(v256_u *)v26;
                            *(v256_u *)v26 = *(v256_u *)local_68;
                            v24 = v24 + 32;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v8 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v25)) {
                    sub_143b69ea0(v25, a2, a3);
                    v2 = v8;
                    a2 = v8;
                } else {
                    sub_143b69ea0(a1, v8, a3);
                    v2 = a2;
                    a1 = v25;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b1;
            } while (a3 != 0);
        }
        v34 = (v1 >> 5) - 1;
        v35 = v34 >> 1;
        v36 = v1 >> 6;
        for (;;) {
            v37 = v36 - 1;
            v38 = a1 + (v37 << 5);
            v39 = *(float_u *)v38;
            *(uint128_u *)&local_68[12] = *(uint128_u *)(v38 + 16);
            *(uint128_t *)local_68 = *(uint128_u *)(v38 + 4);
            if (v36 > v35) {
                v40 = v37;
            } else {
                v41 = v37;
                do {
                    v42 = v41 << 1;
                    v40 = v42 + 1;
                    v43 = v42 + 2;
                    if (!(*(float_u *)(a1 + (v40 << 5)) > *(float_u *)(a1 + (v43 << 5)))) {
                        v40 = v43;
                    }
                    *(v256_u *)(a1 + (v41 << 5)) = *(v256_u *)(a1 + (v40 << 5));
                    v41 = v40;
                } while (v41 < v35);
            }
            if (((uint8_t)v1 & 0x20) == 0 && v40 == v35) {
                *(v256_u *)(a1 + (v35 << 5)) = *(v256_u *)(a1 + (v34 << 5));
                v40 = v34;
            }
            if (v40 >= v36) {
                for (;;) {
                    v44 = (v40 - 1) >> 1;
                    v45 = a1 + (v44 << 5);
                    if (!(v39 > *(float_u *)v45)) break;
                    *(v256_u *)(a1 + (v40 << 5)) = *(v256_u *)v45;
                    if (v44 < v36) {
                        v40 = v44;
                        break;
                    }
                    v40 = v44;
                }
            }
            v46 = a1 + (v40 << 5);
            *(float_u *)v46 = v39;
            *(uint128_u *)(v46 + 4) = *(uint128_t *)local_68;
            *(uint128_u *)(v46 + 16) = *(uint128_u *)&local_68[12];
            if (v36 > 1) {
                v36 = v37;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
            return;
        }
        for (;;) {
            v47 = a2 - 32;
            v48 = *(float_u *)v47;
            *(uint128_u *)&local_68[12] = *(uint128_u *)(a2 - 16);
            *(uint128_t *)local_68 = *(uint128_u *)(a2 - 28);
            *(v256_u *)v47 = *(v256_u *)a1;
            v49 = (uint64_t)v47 - (uint64_t)a1;
            v50 = (v49 >> 5) - 1;
            v51 = v50 >> 1;
            if (v51 < 1) {
                v52 = 0;
            } else {
                v53 = 0;
                do {
                    v54 = v53 << 1;
                    v52 = v54 + 1;
                    v55 = v54 + 2;
                    if (!(*(float_u *)(a1 + (v52 << 5)) > *(float_u *)(a1 + (v55 << 5)))) {
                        v52 = v55;
                    }
                    *(v256_u *)(a1 + (v53 << 5)) = *(v256_u *)(a1 + (v52 << 5));
                    v53 = v52;
                } while (v53 < v51);
            }
            if (((uint8_t)v49 & 0x20) == 0 && v52 == v51) {
                *(v256_u *)(a1 + (v51 << 5)) = *(v256_u *)(a1 + (v50 << 5));
                v52 = v50;
            }
            if (v52 < 1) goto continue_b106;
            for (;;) {
                v56 = v52 - 1;
                v57 = v56 >> 1;
                v58 = a1 + (v57 << 5);
                if (!(v48 > *(float_u *)v58)) break;
                *(v256_u *)(a1 + (v52 << 5)) = *(v256_u *)v58;
                if (v56 <= 1) {
                    v52 = 0;
                    break;
                }
                v52 = v57;
            }
        continue_b106:
            v59 = a1 + (v52 << 5);
            *(float_u *)v59 = v48;
            *(uint128_u *)(v59 + 4) = *(uint128_t *)local_68;
            *(uint128_u *)(v59 + 16) = *(uint128_u *)&local_68[12];
            if (v49 <= 32) {
                return;
            }
            a2 = v47;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v60 = a1 + 32;
    if (v60 == a2) {
        return;
    }
    v61 = a1;
    do {
        v62 = *(float_u *)(v61 + 32);
        *(uint128_u *)&local_68[12] = *(uint128_u *)(v61 + 48);
        *(uint128_t *)local_68 = *(uint128_u *)(v61 + 36);
        if (!(*(float_u *)a1 > v62)) {
            if (!(*(float_u *)(v60 - 32) > v62)) {
                v63 = v60;
            } else {
                v64 = v60;
                for (;;) {
                    v63 = v64 - 32;
                    *(v256_u *)v64 = *(v256_u *)v63;
                    if (*(float_u *)(v64 - 64) > v62) {
                        v64 = v63;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v60, v61 + 64);
            v63 = a1;
        }
        *(float_u *)v63 = v62;
        *(uint128_u *)(v63 + 4) = *(uint128_t *)local_68;
        *(uint128_u *)(v63 + 16) = *(uint128_u *)&local_68[12];
        v65 = v60 + 32;
        v61 = v60;
        v60 = v65;
    } while (v60 != a2);
    return;
}
