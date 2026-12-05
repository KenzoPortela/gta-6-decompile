#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211bfe0.h"
#include "unsorted/140cb1550.h"
#include "unsorted/140cb1640.h"
#include "unsorted/144d9a260.h"

void class_14667fcc0::vf10(struct s_14211bfe0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v6, v7, v14, v18, v21, v27, v30, v31, v47, v61, v64, v71, v89, v90, v91, v92;
    struct s_14211bfe0_34 *v2;
    uint64_t v3, v8, v10, v13, v15, v24, v48, v49, v50, v52, v58, v65, v66, v67, v68, v73, v75, v81, v84,
        v86, v87, v93, v94, v96;
    struct s_14211bfe0_32 *v5, *v12, *v46, *v63, *v70, *v85;
    void *v9, *v11, *v16, *v19, *v20, *v57, *v60, *v62, *v69, *v72, *v80, *v83, *v88, *v95;
    float v17, v45;
    uint128_t v22, v23, v25, v26, v34, v35, v39, v40, v43, v44;
    v256_t v28, v29, v32, v33, v36, v37, v38, v41, v42;
    int64_t v51, v53, v54, v55, v56, v59, v74, v76, v77, v78, v79, v82;
    uint64_t local_60;

    v1 = a5;
    v2 = (struct s_14211bfe0_34 *)a6;
    v3 = a3;
    v4 = v2->f0x4_32;
    if (v4 >= a3) {
        v5 = (struct s_14211bfe0_32 *)v2->f0x8_64;
    } else {
        if (v2->f0x0_32 >= a3) {
            v6 = v4;
            v5 = (struct s_14211bfe0_32 *)v2->f0x8_64;
        } else {
            v5 = (struct s_14211bfe0_32 *)sub_144d9c140(4, v3 << 3);
            v7 = v2->f0x4_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(v2->f0x8_64)), (uint64_t)v7 << 3);
            }
            v8 = v2->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v2->f0x8_64 = (uint64_t)v5;
            v2->f0x0_32 = a3;
            v6 = v2->f0x4_32;
        }
        if (v6 == a3) {
            v2->f0x4_32 = a3;
            v9 = ((char *)((void *)v2)) + 8;
            goto L_b13;
        }
        v10 = (uint64_t)v6 << 3;
        for (;;) {
            v11 = ((char *)((void *)v5)) + v10;
            if (v11 != NULL) {
                *(uint64_u *)v11 = 0x7f7fffffffffffff;
            }
            v10 = v10 + 8;
            if (v3 << 3 == v10) break;
        }
    }
    v2->f0x4_32 = a3;
    if (a3 == 0) {
        v9 = ((char *)((void *)v2)) + 8;
    } else {
        v9 = ((char *)((void *)v2)) + 8;
    L_b13:
        v12 = v5;
        do {
            v12->f0x0_32 = 0xffffffff;
            v12->f0x4_32 = v1;
            v12 = ((struct s_14211bfe0_32 *)(((char *)((void *)v12)) + 8));
        } while ((uint64_t)v12 != (uint64_t)v5 + (v3 << 3));
    }
    v13 = sub_140cb1640(*(uint16_u *)(a2->f0x28_64 + 120));
    v14 = this->f0xf8_32;
    if (v14 != 0) {
        v15 = 0;
        v16 = (void *)this->f0xf0_64;
        v17 = as_f32(v1);
        v18 = v14;
        do {
            if ((*(uint32_u *)(this->f0x98_64 + (v15 << 2)) & a4) == 0) {
                v16 = ((char *)(v16)) + ((uint64_t)this->f0x100_32 << 5);
            } else {
                v19 = (void *)this->f0xb8_64;
                v20 = (void *)a2->f0x20_64;
                v21 = this->f0x100_32;
                if (this->f0x104_8 == 0) {
                    if (v21 == 0) {
                        v22 = 0;
                        v23 = 0;
                    } else {
                        v24 = 0;
                        v25 = 0;
                        v26 = 0;
                        v27 = v21;
                        do {
                            v28 = v_fsub32x8(*(v256_t *)(((char *)(v20)) + v24), *(v256_u *)(((char *)(v16)) + v24));
                            v29 = v_fmuladd32x8(v_fmul32x8(v28, v28), *(v256_u *)(((char *)(v19)) + v24), concat256_128(v26, v25));
                            v24 = v24 + 32;
                            v25 = trunc128_256(v29);
                            v26 = extract128_256(v29, 128);
                            v27 = v27 - 1;
                        } while (v27 != 0);
                        v22 = trunc128_256(v29);
                        v23 = extract128_256(v29, 128);
                        v16 = ((char *)(v16)) + v24;
                    }
                } else if (v21 == 0) {
                    v22 = 0;
                    v23 = 0;
                } else {
                    v22 = 0;
                    v23 = 0;
                    v30 = 1;
                    v31 = v21;
                    do {
                        v32 = *(v256_t *)v16;
                        v33 = *(v256_t *)v20;
                        __unknown("unlifted vcvtph2ps",   trunc128_256(v32),   &v34,   &v35);
                        v36 = v_fsub32x8(v33, concat256_128(v34, v35));
                        v37 = v_fmuladd32x8(v_fmul32x8(v36, v36), *(v256_u *)v19, concat256_128(v23, v22));
                        if (v30 >= (uint32_t)v13) {
                            v22 = trunc128_256(v37);
                            v23 = extract128_256(v37, 128);
                            v20 = ((char *)(v20)) + 32;
                            v19 = ((char *)(v19)) + 32;
                        } else {
                            v38 = *(v256_t *)(((char *)(v20)) + 32);
                            __unknown("unlifted vcvtph2ps",   extract128_256(v32, 128),   &v39,   &v40);
                            v41 = v_fsub32x8(v38, concat256_128(v39, v40));
                            v42 = v_fmuladd32x8(v_fmul32x8(v41, v41), *(v256_u *)(((char *)(v19)) + 32), v37);
                            v22 = trunc128_256(v42);
                            v23 = extract128_256(v42, 128);
                            v20 = ((char *)(v20)) + 64;
                            v19 = ((char *)(v19)) + 64;
                        }
                        v16 = ((char *)(v16)) + 32;
                        v30 = v30 + 2;
                        v31 = v31 - 1;
                    } while (v31 != 0);
                }
                v43 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                if (!(v17 > v45)) goto continue_b25;
                v46 = (struct s_14211bfe0_32 *)v2->f0x8_64;
                v47 = v2->f0x4_32;
                if (v47 > 1) {
                    v48 = (uint64_t)v47 << 3;
                    v49 = (uint64_t)v46 + v48 - 8;
                    v50 = *(uint64_u *)v49;
                    v51 = v48 - 8;
                    *(uint64_u *)v49 = v46->f0x0_64;
                    v52 = v51 >> 3;
                    v53 = v52 - 1;
                    local_60 = v53;
                    v54 = v53 >> 1;
                    if (v54 < 1) {
                        v55 = 0;
                    } else {
                        v56 = 0;
                        do {
                            v57 = ((char *)((void *)v46)) + (v56 << 4);
                            if (*(float_u *)(((char *)(v57)) + 12) > *(float_u *)(((char *)(v57)) + 20)) {
                                v55 = (v56 << 1) + 1;
                            } else {
                                v55 = (v56 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)v46)) + (v56 << 3)) = *(uint64_u *)(((char *)((void *)v46)) + (v55 << 3));
                            v56 = v55;
                        } while (v56 < v54);
                    }
                    if (((uint8_t)v51 & 8) == 0 && v55 == v54) {
                        *(uint64_u *)(((char *)((void *)v46)) + (v54 << 3)) = *(uint64_u *)(((char *)((void *)v46)) + (v52 << 3) - 8);
                        v55 = v53;
                    }
                    if (v55 >= 1) {
                        for (;;) {
                            v58 = v55 - 1;
                            v59 = v58 >> 1;
                            v60 = ((char *)((void *)v46)) + (v59 << 3);
                            if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v50, (uint128_t)v50, 1, 1, 7, 7)) > *(float_u *)(((char *)(v60)) + 4))) break;
                            *(uint64_u *)(((char *)((void *)v46)) + (v55 << 3)) = *(uint64_u *)v60;
                            if (v58 <= 1) {
                                v55 = 0;
                                break;
                            }
                            v55 = v59;
                        }
                    }
                    *(uint64_u *)(((char *)((void *)v46)) + (v55 << 3)) = v50;
                    v61 = v2->f0x4_32;
                    v46 = (struct s_14211bfe0_32 *)v2->f0x8_64;
                } else {
                    v61 = v47;
                }
                v62 = ((char *)((void *)v46)) + ((uint64_t)(v61 - 1) << 3);
                *(uint32_u *)v62 = v15;
                *(float_u *)(((char *)(v62)) + 4) = v45;
                v63 = (struct s_14211bfe0_32 *)v2->f0x8_64;
                v64 = v2->f0x4_32;
                if (v64 > 1) {
                    v65 = *(uint64_u *)(((char *)((void *)v63)) + ((uint64_t)v64 << 3) - 8);
                    v66 = (uint64_t)v64 - 2;
                    v67 = (uint64_t)v64 - 1;
                    for (;;) {
                        v68 = v66 >> 1;
                        v69 = ((char *)((void *)v63)) + (v68 << 3);
                        if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v65, (uint128_t)v65, 1, 1, 7, 7)) > *(float_u *)(((char *)(v69)) + 4))) break;
                        *(uint64_u *)(((char *)((void *)v63)) + (v67 << 3)) = *(uint64_u *)v69;
                        if (v66 <= 1) {
                            v67 = 0;
                            break;
                        }
                        v66 = v68 - 1;
                        v67 = v68;
                    }
                    *(uint64_u *)(((char *)((void *)v63)) + (v67 << 3)) = v65;
                    v63 = ((struct s_14211bfe0_32 *)(*(ptr_u *)v9));
                }
                v18 = this->f0xf8_32;
                v17 = f32_min_x86(v17, v63->f0x4_f32);
            }
        continue_b25:
            v15 = v15 + 1;
        } while (v15 < v18);
    }
    v70 = (struct s_14211bfe0_32 *)v2->f0x8_64;
    v71 = v2->f0x4_32;
    if (v71 > 1) {
        v72 = ((char *)((void *)v70)) + ((uint64_t)v71 << 3);
        for (;;) {
            v72 = ((char *)(v72)) - 8;
            v73 = *(uint64_u *)v72;
            *(uint64_u *)v72 = v70->f0x0_64;
            v74 = (uint64_t)v72 - (uint64_t)v70;
            v75 = v74 >> 3;
            v76 = v75 - 1;
            v77 = v76 >> 1;
            if (v77 < 1) {
                v78 = 0;
            } else {
                v79 = 0;
                do {
                    v80 = ((char *)((void *)v70)) + (v79 << 4);
                    if (*(float_u *)(((char *)(v80)) + 12) > *(float_u *)(((char *)(v80)) + 20)) {
                        v78 = (v79 << 1) + 1;
                    } else {
                        v78 = (v79 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)v70)) + (v79 << 3)) = *(uint64_u *)(((char *)((void *)v70)) + (v78 << 3));
                    v79 = v78;
                } while (v79 < v77);
            }
            if (((uint8_t)v74 & 8) == 0 && v78 == v77) {
                *(uint64_u *)(((char *)((void *)v70)) + (v77 << 3)) = *(uint64_u *)(((char *)((void *)v70)) + (v75 << 3) - 8);
                v78 = v76;
            }
            if (v78 >= 1) {
                for (;;) {
                    v81 = v78 - 1;
                    v82 = v81 >> 1;
                    v83 = ((char *)((void *)v70)) + (v82 << 3);
                    if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v73, (uint128_t)v73, 1, 1, 7, 7)) > *(float_u *)(((char *)(v83)) + 4))) break;
                    *(uint64_u *)(((char *)((void *)v70)) + (v78 << 3)) = *(uint64_u *)v83;
                    if (v81 <= 1) {
                        v78 = 0;
                        break;
                    }
                    v78 = v82;
                }
            }
            *(uint64_u *)(((char *)((void *)v70)) + (v78 << 3)) = v73;
            if (v74 < 9) break;
        }
        v84 = v2->f0x4_32;
        v70 = (struct s_14211bfe0_32 *)v2->f0x8_64;
    } else {
        v84 = v71;
    }
    if ((uint32_t)v84 == 0) {
        v85 = v70;
    } else {
        v86 = v84;
        v85 = v70;
        do {
            v87 = v86 >> 1;
            v88 = ((char *)((void *)v85)) + (v87 << 3);
            v89 = *(uint32_u *)v88;
            v86 = v89 == -1 ? v87 : ~v87 + v86;
            v85 = (struct s_14211bfe0_32 *)(v89 != -1 ? (uint64_t)v88 + 8 : (uint64_t)v85);
        } while ((int64_t)v86 > 0);
    }
    v90 = (uint32_t)(((uint64_t)v85 - (uint64_t)v70) >> 3);
    if ((uint32_t)v84 >= v90) {
        v2->f0x4_32 = v90;
        return;
    }
    if (v2->f0x0_32 >= v90) {
        v91 = v84;
    } else {
        v70 = (struct s_14211bfe0_32 *)sub_144d9c140(4, (uint64_t)v90 << 3);
        v92 = v2->f0x4_32;
        if (v92 != 0) {
            memcpy(v70, ((void *)(*(uint64_u *)v9)), (uint64_t)v92 << 3);
        }
        v93 = *(uint64_u *)v9;
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
        v2->f0x8_64 = (uint64_t)v70;
        v2->f0x0_32 = v90;
        v91 = v2->f0x4_32;
    }
    if (v91 == v90) {
        v2->f0x4_32 = v90;
        return;
    }
    v94 = (uint64_t)v91 << 3;
    v95 = ((char *)((void *)v70)) + v94;
    v96 = ((uint64_t)v90 << 3) - v94;
    do {
        if (v95 != NULL) {
            *(uint64_u *)v95 = 0x7f7fffffffffffff;
        }
        v95 = ((char *)(v95)) + 8;
        v96 = v96 - 8;
    } while (v96 != 0);
    v2->f0x4_32 = v90;
    return;
}
