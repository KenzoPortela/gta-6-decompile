#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141647dc0.h"
#include "unsorted/140301860.h"

void sub_141647dc0(struct s_141647dc0_0 *a1)
{
    uint32_t v1, v2, v8, v25, v26;
    uint64_t v3, v12, v13, v15, v29, v31;
    void *v4, *v7, *v9, *v27;
    float v5, v6, v10, v28, v30, v32, v33;
    v256_t v11, v14, v16, v17, v18, v20, v23, v24;
    uint128_t v19, v21, v22;

    v1 = a1->f0x574_32;
    if (v1 == 0) {
        v2 = a1->f0x564_32;
        if (v2 == 0) {
            return;
        }
        v3 = (uint64_t)v2 << 7;
        v4 = (void *)a1->f0x568_64;
        v5 = 0.0f;
        v6 = 3.4028235e38f;
    } else {
        v7 = (void *)a1->f0x578_64;
        sub_141648080(v7, v7 + ((uint64_t)v1 << 2), v1);
        v8 = a1->f0x574_32;
        v9 = (void *)a1->f0x578_64;
        v10 = (*(float_u *)(v9 + ((uint64_t)(v8 >> 1) << 2)) + *(float_u *)(v9 + ((uint64_t)((v8 - 1) >> 1) << 2))) * 0.5f;
        if (v8 != 0) {
            v11 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v12 = (uint64_t)v8 + 0x3fffffffffffffff;
            v13 = v12 & 0x3fffffffffffffff;
            v14 = or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v15 = 0;
            do {
                v16 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
                v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v_eq32x8(v11, v11));
                v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
                v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v9,   v15,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
                v23 = v_fsub32x8(concat256_128(v21, v22), v_shuffle32x8(zext256_32(as_u32(v10)), zext256_32(as_u32(v10)), 0, 0, 0, 0, 0, 0, 0, 0));
                v24 = v_fmax_x86_32x8(xor256(v23, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v23);
                __unknown("unlifted vmaskmovps mem=rw",   v9,   v15,   trunc128_256(v20),   trunc128_256(v24),   extract128_256(v20, 128),   extract128_256(v24, 128));
                v15 = v15 + 8;
            } while (v13 - ((uint32_t)v12 & 7) + 8 != v15);
        }
        sub_141648080(v9, v9 + ((uint64_t)v8 << 2), v8);
        v25 = a1->f0x564_32;
        if (v25 == 0) {
            return;
        }
        v26 = a1->f0x574_32;
        v27 = (void *)a1->f0x578_64;
        v4 = (void *)a1->f0x568_64;
        v3 = (uint64_t)v25 << 7;
        v28 = 1.0f / (*(float_u *)(v27 + ((uint64_t)(v26 >> 1) << 2)) + *(float_u *)(v27 + ((uint64_t)((v26 - 1) >> 1) << 2)));
        v29 = 0;
        v5 = 0.0f;
        v6 = 3.4028235e38f;
        do {
            v30 = *(float_u *)(v4 + v29 + 100);
            if (!(2.0f > (v30 - v10) * (v28 + v28))) goto continue_b8;
            v6 = f32_min_x86(v30, v6);
            if (v30 > v5) {
                v5 = v30;
            }
        continue_b8:
            v29 = v29 + 128;
        } while (v3 != v29);
    }
    v31 = v3 + (uint64_t)v4;
    v32 = v5 - v6;
    if (v32 >= 1e-6f) {
        for (;;) {
            v33 = (*(float_u *)(v4 + 100) - v6) * (1.0f / v32);
            *(float_u *)v4 = f32_fma(*(float_u *)(v4 + 92), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v33), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v33), 0, 32))), *(float_u *)v4);
            v4 = v4 + 128;
            if ((uint64_t)v4 == v31) {
                return;
            }
        }
    }
    do {
        *(float_u *)v4 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v5 <= *(float_u *)(v4 + 100)) & 0x3f800000), *(float_u *)(v4 + 92), *(float_u *)v4);
        v4 = v4 + 128;
    } while ((uint64_t)v4 != v31);
    return;
}

void sub_141648080(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v33, v35, v36, v39, v44, v52;
    void *v2, *v10, *v20, *v24, *v25, *v31, *v37, *v40, *v46, *v48, *v50, *v55, *v62, *v63, *v64, *v65,
        *v69, *v72, *v76, *v81, *v82, *v85, *v86;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    float v7, v12, v13, v23, v27, v28, v29, v30, v32, v34, v38, v41, v42, v43, v45, v47, v49, v51, v53,
        v54, v56, v57, v58, v59, v60, v61, v66, v67, v70, v71, v83, v84;
    uint32_t v68, v73, v74, v75, v77, v78, v79, v80;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(float_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(float_u *)(v10 + 4) > *(float_u *)(v10 + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(float_u *)(a1 + (v11 << 2));
                            if (!(v7 > v12)) break;
                            *(float_u *)(a1 + (v8 << 2)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(float_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    v13 = *(float_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 2;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = a1 + (v19 << 3);
                            if (*(float_u *)(v20 + 4) > *(float_u *)(v20 + 8)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v19 << 2)) = *(uint32_u *)(a1 + (v18 << 2));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 4) == 0 && v18 == v17) {
                        *(uint32_u *)(a1 + (v17 << 2)) = *(uint32_u *)(a1 + (v15 << 2) - 4);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b107;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(float_u *)(a1 + (v22 << 2));
                        if (!(v13 > v23)) break;
                        *(float_u *)(a1 + (v18 << 2)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b107:
                    *(float_u *)(a1 + (v18 << 2)) = v13;
                    if (v14 <= 4) {
                        return;
                    }
                }
            }
            v24 = a2 - 4;
            v25 = a1 + (v3 << 2);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 2;
            if (v26 < 41) {
                v27 = *(float_u *)v25;
                v28 = *(float_u *)a1;
                if (!(v28 > v27)) {
                    v29 = v27;
                } else {
                    *(float_u *)v25 = v28;
                    *(float_u *)a1 = v27;
                    v29 = *(float_u *)v25;
                }
                v30 = *(float_u *)v24;
                if (!(v29 > v30)) {
                    v31 = v25;
                } else {
                    *(float_u *)v24 = v29;
                    *(float_u *)v25 = v30;
                    v32 = *(float_u *)a1;
                    if (!(v32 > v30)) {
                        v31 = v25;
                    } else {
                        *(float_u *)v25 = v32;
                        *(float_u *)a1 = v30;
                        v31 = v25;
                    }
                }
            } else {
                v33 = v26 + 1;
                v34 = *(float_u *)a1;
                v35 = v33 >> 3;
                v36 = v35 << 2;
                v37 = a1 + v36;
                v38 = *(float_u *)v37;
                if (v34 > v38) {
                    *(float_u *)v37 = v34;
                    *(float_u *)a1 = v38;
                    v38 = *(float_u *)v37;
                }
                v39 = v33 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(float_u *)v40;
                if (v38 > v41) {
                    *(float_u *)v40 = v38;
                    *(float_u *)v37 = v41;
                    v42 = *(float_u *)a1;
                    if (v42 > v41) {
                        *(float_u *)v37 = v42;
                        *(float_u *)a1 = v41;
                    }
                }
                v43 = *(float_u *)v25;
                v44 = -v35;
                v45 = *(float_u *)(v25 - v36);
                if (v45 > v43) {
                    *(float_u *)v25 = v45;
                    *(float_u *)(v25 + (v44 << 2)) = v43;
                    v43 = *(float_u *)v25;
                }
                v46 = v25 + v36;
                v47 = *(float_u *)v46;
                if (v43 > v47) {
                    *(float_u *)v46 = v43;
                    *(float_u *)v25 = v47;
                    v48 = v25 + (v44 << 2);
                    v49 = *(float_u *)v48;
                    if (v49 > v47) {
                        *(float_u *)v25 = v49;
                        *(float_u *)v48 = v47;
                    }
                }
                v50 = v24 + (v44 << 2);
                v51 = *(float_u *)v50;
                v52 = -(v35 << 1);
                v53 = *(float_u *)(v24 - v39);
                if (v53 > v51) {
                    *(float_u *)v50 = v53;
                    *(float_u *)(v24 + (v52 << 2)) = v51;
                    v51 = *(float_u *)v50;
                }
                v54 = *(float_u *)v24;
                if (v51 > v54) {
                    *(float_u *)v24 = v51;
                    *(float_u *)v50 = v54;
                    v55 = v24 + (v52 << 2);
                    v56 = *(float_u *)v55;
                    if (v56 > v54) {
                        *(float_u *)v50 = v56;
                        *(float_u *)v55 = v54;
                    }
                }
                v57 = *(float_u *)v25;
                v58 = *(float_u *)v37;
                if (!(v58 > v57)) {
                    v59 = v57;
                } else {
                    *(float_u *)v25 = v58;
                    *(float_u *)v37 = v57;
                    v59 = *(float_u *)v25;
                }
                v60 = *(float_u *)v50;
                if (!(v59 > v60)) {
                    v31 = v25;
                } else {
                    *(float_u *)v50 = v59;
                    *(float_u *)v25 = v60;
                    v61 = *(float_u *)v37;
                    if (!(v61 > v60)) {
                        v31 = v25;
                    } else {
                        *(float_u *)v25 = v61;
                        *(float_u *)v37 = v60;
                        v31 = v25;
                    }
                }
            }
            while ((uint64_t)v31 > (uint64_t)a1) {
                v62 = v31 - 4;
                if (f32_lessgreater(*(float_u *)v62, *(float_u *)v31)) break;
                v31 = v62;
            }
            v63 = v25 + 4;
            while ((uint64_t)v63 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)v63, *(float_u *)v31)) break;
                v63 = v63 + 4;
            }
            v64 = v63;
            v65 = v31;
            for (;;) {
                if ((uint64_t)v63 < (uint64_t)a2) {
                    v66 = *(float_u *)v31;
                    v67 = *(float_u *)v63;
                    if (!(v67 > v66)) {
                        if (v66 > v67) goto L_b42;
                        if (v63 != v64) {
                            v68 = *(uint32_u *)v64;
                            *(float_u *)v64 = v67;
                            *(uint32_u *)v63 = v68;
                        }
                        v64 = v64 + 4;
                    }
                    v63 = v63 + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v65 <= (uint64_t)a1) {
                    v69 = v65;
                } else {
                    do {
                        v70 = *(float_u *)v31;
                        v69 = v65 - 4;
                        v71 = *(float_u *)v69;
                        if (!(v70 > v71)) {
                            if (v71 > v70) {
                                v69 = v65;
                                goto L_b52;
                            }
                            v72 = v31 - 4;
                            if (v65 == v31) {
                                v31 = v72;
                            } else {
                                v73 = *(uint32_u *)v72;
                                *(float_u *)v72 = v71;
                                *(uint32_u *)v69 = v73;
                                v31 = v72;
                            }
                        }
                        v65 = v69;
                    } while ((uint64_t)v65 > (uint64_t)a1);
                }
            L_b52:
                if (v63 == a2 && v69 == a1) break;
                if (v69 == a1) {
                    v74 = *(uint32_u *)v31;
                    if (v64 == v63) {
                        v75 = v74;
                    } else {
                        *(uint32_u *)v31 = *(uint32_u *)v64;
                        *(uint32_u *)v64 = v74;
                        v75 = *(uint32_u *)v31;
                    }
                    *(uint32_u *)v31 = *(uint32_u *)v63;
                    *(uint32_u *)v63 = v75;
                    v63 = v63 + 4;
                    v31 = v31 + 4;
                    v64 = v64 + 4;
                    v65 = v69;
                } else {
                    v65 = v69 - 4;
                    if (v63 == a2) {
                        v76 = v31 - 4;
                        v77 = *(uint32_u *)v76;
                        if (v69 == v31) {
                            v78 = v77;
                        } else {
                            v79 = *(uint32_u *)v65;
                            *(uint32_u *)v65 = v77;
                            *(uint32_u *)v76 = v79;
                            v78 = v79;
                        }
                        v64 = v64 - 4;
                        *(uint32_u *)v76 = *(uint32_u *)v64;
                        *(uint32_u *)v64 = v78;
                        v31 = v76;
                    } else {
                        v80 = *(uint32_u *)v63;
                        *(uint32_u *)v63 = *(uint32_u *)v65;
                        *(uint32_u *)v65 = v80;
                        v63 = v63 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v31 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v64)) {
                sub_141648080(v64, a2, a3);
                v2 = v31;
                a2 = v31;
                v64 = a1;
            } else {
                sub_141648080(a1, v31, a3);
                v2 = a2;
                a1 = v64;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v64;
    }
    if (a1 == a2) {
        return;
    }
    v81 = a1 + 4;
    if (v81 == a2) {
        return;
    }
    v82 = a1;
    do {
        v83 = *(float_u *)(v82 + 4);
        if (!(*(float_u *)a1 > v83)) {
            v84 = *(float_u *)(v81 - 4);
            v85 = v81;
            while (v84 > v83) {
                *(float_u *)v85 = v84;
                v84 = *(float_u *)(v85 - 8);
                v85 = v85 - 4;
            }
        } else {
            sub_140301860(a1, v81, v82 + 8);
            v85 = a1;
        }
        *(float_u *)v85 = v83;
        v86 = v81 + 4;
        v82 = v81;
        v81 = v86;
    } while (v81 != a2);
    return;
}
