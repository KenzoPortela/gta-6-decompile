#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f60410.h"
#include "unsorted/1400c6830.h"
#include "unsorted/1400c68a0.h"

int8_t sub_144f60410(struct s_144f60410_0 *a1, struct s_144f60410_1 *a2, struct s_144f60410_2 *a3)
{
    uint64_t r15;
    uint32_t v1, v2, v3, v22, v23, v24, v26, v27, v28, v31, v33, v34, v41, v43, v44, v46, v47, v50, v51,
        v54, v55, v59, v60, v61, v64, v67, v71, v72;
    uint8_t v4, v5, v6, v16, v17, v18, v19, v25, v29, v30, v32, v35, v36, v38, v39, v40, v42, v48, v49,
        v52, v53, v56, v58, v66, v69, v70;
    uint64_t v7, v20, v37, v45, v57, v65, v68;
    uint128_t v8, v62, v63;
    struct s_144f60410_32 *v9;
    float v10, v11, v15;
    double v12, v13, v14;
    bool v21;
    uint8_t local_72;
    uint8_t local_71;
    uint64_t local_70;

    v1 = a1->f0x1c_32;
    v2 = (v1 & 0xacdfff81) | 0x10000000;
    if ((v1 & 0x20000000) != 0) {
        v3 = v2 & 0x9cddbf81;
        v4 = 1;
    } else {
        v3 = v2;
        v4 = (uint8_t)v1 >> 7;
    }
    a1->f0x1c_32 = v3;
    v5 = a2->f0x22_8;
    if (a2->f0x19_8 != 0) {
        local_71 = 1;
        v6 = 1;
    } else {
        local_71 = v5;
        v6 = v5;
    }
    v7 = sub_144f609b0(a3->f0x80_64);
    if ((uint8_t)v7 != 0) {
        v8 = a3->f0x480_32;
    } else {
        v8 = 0;
    }
    v9 = (struct s_144f60410_32 *)a3->f0x4b8_64;
    if (v9 == NULL) {
        v10 = 0.0f;
        v11 = as_f32((uint32_t)v8);
    } else {
        v12 = v9->f0x28_f64;
        v13 = v9->f0x20_f64;
        v14 = v13 + v12;
        v7 = (v7 & 0xffffffffffffff00) | 1;
        v10 = (float)v12;
        v11 = (float)v13;
        v8 = insert128((uint128_t)as_u64(v14), as_u32((float)v14), 0, 32);
    }
    v15 = a1->f0xc_f32;
    local_72 = v5;
    if ((uint8_t)v7 == 0) {
        v16 = 0;
        v17 = 0;
    } else if (v10 >= v15) {
        v16 = 0;
        v17 = 0;
    } else {
        v18 = a2->f0x1a_8;
        v19 = a2->f0x1c_8;
        v17 = (uint8_t)sub_144f609f0(a1, a2->f0x4_f32 - v11, v18, v19);
        v7 = sub_144f609f0(a1, v8, v18, v19);
        r15 = v19;
        v16 = v7;
    }
    if (v4 != 0) {
        v20 = (r15 & 0xffffffffffffff00) | (uint8_t)((v3 & 0x800000) == 0);
    } else {
        v20 = 0;
    }
    v21 = (uint8_t)v20 != 0;
    if (v21) {
        v22 = v3 | 0x40000000;
        a1->f0x1c_32 = v22;
        v23 = v22;
    } else {
        v23 = v3;
    }
    local_70 = (uint64_t)a1;
    v24 = v3 & 0x10000;
    v25 = v6 ^ 1;
    v26 = v3 & 0x400;
    if ((v23 & 0x100) != 0) {
        if (!((v23 >> 12) & 1)) {
            v27 = v23 & 0x20000;
            if ((v26 | v27) != 0) {
                if (v27 == 0) {
                    v28 = v23 | 0x404;
                    a1->f0x1c_32 = v28;
                    v23 = v28;
                }
                if ((((uint8_t)v20 | v6) & 1) != 0) {
                    v29 = v5;
                    if ((v6 & 1) == 0) {
                        v7 = v27;
                        v30 = v6;
                        v23 = (v23 & 0xffffebf7) | 0x1008;
                        a1->f0x1c_32 = v23;
                        goto L_b31;
                    }
                    v7 = v27;
                    v30 = v6;
                } else {
                    v29 = v5;
                    v31 = (v23 & 0x400000) | v24;
                    if (v31 == 0) {
                        v32 = v17 | v16;
                        v17 = v32;
                        if (v32 != 0) {
                            v7 = v31;
                            v30 = v6;
                        } else {
                            v7 = sub_144f609f0(a1, a2->f0x4_32, a2->f0x1a_8, a2->f0x1c_8);
                            v30 = v6;
                            if ((uint8_t)v7 == 0) {
                                v23 = (v23 & 0xffffebf7) | 0x1008;
                                a1->f0x1c_32 = v23;
                                goto L_b31;
                            }
                        }
                    } else {
                        v7 = v31;
                        v30 = v6;
                    }
                }
                if (a2->f0x15_8 != 1) goto L_b31;
                v23 = (v23 & 0xffffebf7) | 0x1008;
                a1->f0x1c_32 = v23;
                goto L_b31;
            }
            v7 = v27;
        }
        if (a2->f0x16_8 == 1) {
            v33 = v23 & 0x400000;
            v34 = v33 | v24;
            v35 = v16 | v17;
            v36 = (v34 != 0) | v35;
            v7 = ((uint64_t)v34 & 0xffffffffffffff00) | v36;
            if (v36 != 0) {
                if (v21) {
                    v30 = v6;
                    goto L_b68;
                }
                v30 = v6;
            } else {
                ((float (*)(FD_ANYARGS))sub_1400c6830)(a1, a2,   &v37);
                v30 = v6;
                v38 = (uint8_t)v37 ^ 1;
                v7 = (v37 & 0xffffffffffffff00) | v38;
                v39 = (uint8_t)v20 | v38;
                v20 = (v20 & 0xffffffffffffff00) | v39;
                if (v39 != 0) {
                    v17 = v25;
                    goto L_b68;
                }
                v17 = v25;
            }
            v29 = v5;
            v40 = v24 != 0;
            v41 = (v23 & 0xffffebf9) | 0x406;
            a1->f0x1c_32 = v41;
            if ((((v33 != 0) | v30) & 1) != 0) {
                v7 = (v7 & 0xffffffffffffff00) | v40;
            } else {
                v42 = v40 | v35;
                if (v42 == 0) {
                    v7 = sub_144f609f0(a1, a2->f0x4_32, a2->f0x1a_8, a2->f0x1c_8);
                    v30 = v6;
                    if ((uint8_t)v7 == 0) {
                        v43 = v41;
                        goto L_b106;
                    }
                } else {
                    v7 = (v7 & 0xffffffffffffff00) | v42;
                }
            }
            if (a2->f0x15_8 != 1) {
                v23 = v41;
                goto L_b31;
            }
            v43 = v41;
        L_b106:
            v23 = (v43 & 0xffffebf7) | 0x1008;
            a1->f0x1c_32 = v23;
            goto L_b31;
        }
        v30 = v6;
    } else {
        v44 = (v23 & 0x400000) | v24;
        if ((v16 | v17 | (v44 != 0)) == 0) {
            v45 = sub_144f609f0(a1, a2->f0x4_32, a2->f0x1a_8, a2->f0x1c_8);
            v30 = v6;
        } else {
            v45 = ((uint64_t)v44 & 0xffffffffffffff00) | 1;
            v30 = v6;
        }
        if ((v23 & 0x1000) == 0) {
            v46 = v23 & 0x20000;
            if ((v26 | v46) != 0) {
                if (v46 == 0) {
                    v47 = v23 | 0x404;
                    a1->f0x1c_32 = v47;
                    v23 = v47;
                }
                v48 = (uint8_t)v45 ^ 1;
                v7 = (v45 & 0xffffffffffffff00) | v48;
                v49 = (uint8_t)v20 | v48;
                if ((v49 & v25) != 0 || a2->f0x15_8 == 1) {
                    v23 = (v23 & 0xffffebf7) | 0x1008;
                    v29 = v5;
                    a1->f0x1c_32 = v23;
                    goto L_b31;
                }
                if ((v5 & 1) == 0) {
                    v50 = v23 & 0xfffeffff;
                    a1->f0x1c_32 = v50;
                    v51 = v50;
                    goto L_b33;
                }
                v29 = 1;
                goto L_b31;
            }
        }
        v52 = (uint8_t)v45 & a2->f0x16_8;
        v7 = (v45 & 0xffffffffffffff00) | v52;
        if (v52 != 1) {
            v29 = v5;
            goto L_b31;
        }
        v53 = (uint8_t)v20 | a2->f0x15_8;
        v20 = (v20 & 0xffffffffffffff00) | v53;
        if ((v53 & 1) == 0) {
            v23 = (v23 & 0xffffeaf9) | 0x406;
            v29 = v5;
            a1->f0x1c_32 = v23;
            goto L_b31;
        }
    }
L_b68:
    v29 = v5;
L_b31:
    if ((v29 & 1) != 0) {
        if (a2->f0x15_8 == 1) {
            v54 = v23 & 0xfffeffff;
            a1->f0x1c_32 = v54;
            v51 = v54;
        } else {
            v51 = v23;
        }
    } else {
        v55 = v23 & 0xfffeffff;
        a1->f0x1c_32 = v55;
        v51 = v55;
    }
L_b33:
    v56 = (v51 & 0xc182000) != 0;
    v57 = (v7 & 0xffffffffffffff00) | v56;
    if ((v4 | v56) != 0 || a2->f0x20_8 == 1) {
        v58 = !((v51 >> 23) & 1);
    } else {
        v58 = 0;
    }
    if ((v51 & 0x100) != 0) {
        if (((uint8_t)v23 & 1) != 0) {
            v59 = v51 | 0x21;
            a1->f0x1c_32 = v59;
            if (((v58 | v30) & 1) != 0) {
                if ((v30 & 1) != 0) {
                    v51 = v59;
                    goto L_b54;
                }
                v60 = v59;
                v61 = v60 & 0xfffff7be;
                goto L_b70;
            }
            v62 = a1->f0x8_32;
            v63 = a2->f0x4_32;
            v51 = v59;
        } else {
            if (a2->f0x17_8 != 1) goto L_b40;
            v64 = a1->f0x8_32;
            v65 = sub_1400c68a0(v64, v15, a2);
            v66 = (uint8_t)v65 ^ 1;
            v57 = (v65 & 0xffffffffffffff00) | v66;
            if ((v58 | v66) != 0) goto L_b40;
            v67 = (v51 & 0xfffff7ce) | 0x31;
            a1->f0x1c_32 = v67;
            if ((v6 & 1) != 0) {
                v51 = v67;
                goto L_b54;
            }
            v62 = v64;
            v63 = a2->f0x4_32;
            v51 = v67;
        }
        v57 = sub_144f609c0(v62, v15, v63);
        if ((uint8_t)v57 == 0) {
            v61 = v51 & 0xfffff7be;
            goto L_b70;
        }
    L_b54:
        if (a2->f0x15_8 != 1) goto L_b40;
        v61 = v51 & 0xfffff7be;
    L_b70:
        v51 = v61 | 0x840;
        a1->f0x1c_32 = v51;
    } else {
        v68 = sub_144f609c0(a1->f0x8_32, v15, a2->f0x4_32);
        if (((uint8_t)v23 & 1) == 0) {
            v69 = (uint8_t)v68 & a2->f0x17_8;
            v57 = (v68 & 0xffffffffffffff00) | v69;
            if (v69 == 1 && ((v58 | a2->f0x15_8) & 1) == 0) {
                v51 = (v51 & 0xfffff6ce) | 0x31;
                a1->f0x1c_32 = v51;
            }
        } else {
            v70 = (uint8_t)v68 ^ 1;
            v57 = (v68 & 0xffffffffffffff00) | v70;
            v71 = v51 | 0x21;
            a1->f0x1c_32 = v71;
            if (((v58 | v70) & v25) != 0 || a2->f0x15_8 == 1) {
                v72 = v71 & 0xfffff6be;
                v51 = v72 | 0x840;
                a1->f0x1c_32 = v51;
            } else {
                v51 = v71;
            }
        }
    }
L_b40:
    if ((v51 & 0x80000) != 0) {
        a1->f0x1c_32 = (v51 & 0xffd7ffff) | 0x200000;
    }
    return v57;
}

int8_t sub_144f609b0(uint8_t a1)
{
    return a1 & 1;
}

int8_t sub_144f609c0(float a1, float a2, float a3)
{
    if (a1 != a2) {
        if (a3 >= a1) {
            return a2 > a3;
        }
    } else if (a3 >= a1) {
        return a2 >= a3;
    }
    return 0;
}

uint64_t sub_144f609f0(struct s_144f609f0_0 *a1, float a2, uint8_t a3, uint8_t a4)
{
    float v1, v2, v3, v4;
    uint32_t v5, v6;

    v1 = a1->f0x8_f32;
    if (a3 != a4) {
        v2 = a1->f0xc_f32;
        v3 = v1;
        v4 = v2 + a1->f0x18_f32;
    } else {
        v4 = a1->f0xc_f32;
        v3 = v1 - a1->f0x18_f32;
        v2 = v4;
    }
    v5 = v4 > a2;
    v6 = f32_unordered(v1, v2) ? v5 : (f32_lessgreater(v1, v2) ? v5 : (uint32_t)(v4 >= a2));
    return ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (a2 >= v3));
}
