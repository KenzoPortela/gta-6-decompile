#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f5e590.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140068c00.h"
#include "unsorted/14006d100.h"
#include "unsorted/140077f80.h"
#include "unsorted/140078c40.h"
#include "unsorted/140078fe0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140096370.h"
#include "unsorted/1400c6320.h"
#include "unsorted/1400c6350.h"
#include "unsorted/1400c6450.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144ee79d0.h"
#include "unsorted/144eed290.h"
#include "unsorted/1455db8cc.h"

void class_1465f4ad0::vf6(uint64_t a2, uint128_t a3)
{
    uint32_t v1, v8, v11, v14;
    void *v2, *v3, *v6, *v9, *v15;
    struct s_144f5e590_32 *v4;
    int32_t v5;
    uint64_t v7, v10, v13, v16;
    struct s_144f5fdb0_0 *v12;
    struct s_144f5e590_34 *v17;

    if (this->f0x1e8_32 != 0) {
        return;
    }
    this->f0x1fa_8 = 0;
    v1 = this->f0x10c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x110_64;
        v3 = v2;
        do {
            v4 = ((struct s_14006d100_32 *)(*(ptr_u *)v3));
            v5 = v4->f0xc4_32;
            if (v5 < 1) goto continue_b4;
            v6 = (void *)v4->f0xc8_64;
            v7 = 0;
            while (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + (v7 << 3)) + 199) != 0) {
                v7 = v7 + 1;
                if ((uint64_t)v5 == v7) goto continue_b4;
            }
            this->f0x1fa_8 = 1;
        continue_b4:
            v3 = ((char *)(v3)) + 8;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
        a2 = v5;
    }
    v8 = this->f0x17c_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x180_64;
        v10 = 0;
        do {
            sub_144f5f540(((struct s_144f5f540_0 *)(*(uint64_u *)(((char *)(v9)) + v10))));
            v10 = v10 + 8;
        } while ((uint64_t)v8 << 3 != v10);
        a2 = __clobbered_rdx;
        a3 = __clobbered_xmm2;
    }
    v11 = this->f0x44_32;
    if (v11 != 0) {
        v12 = ((struct s_144f5fdb0_0 *)(((char *)((void *)this)) + 72));
        v13 = ((uint64_t)v11 << 5) + ((uint64_t)v11 << 6);
        do {
            sub_144f5fdb0(v12, a2, a3);
            v12 = ((struct s_144f5fdb0_0 *)(((char *)((void *)v12)) + 96));
            a2 = __clobbered_rdx;
            a3 = __clobbered_xmm2;
            v13 = v13 - 96;
        } while (v13 != 0);
    }
    v14 = this->f0x10c_32;
    if (v14 == 0) {
        this->f0x1e8_32 = 1;
        return;
    }
    v15 = (void *)this->f0x110_64;
    v16 = 0;
    do {
        v17 = ((struct s_14007bc50_0 *)(*(ptr_u *)(((char *)(v15)) + v16)));
        if ((v17->f0x1a7_8 & 0x40) != 0) {
            sub_144f5e6b0(v17);
        }
        v16 = v16 + 8;
    } while ((uint64_t)v14 << 3 != v16);
    this->f0x1e8_32 = 1;
    return;
}

void sub_144f5e6b0(struct s_144f5e6b0_0 *a1)
{
    uint128_t xmm4;
    struct s_144f5e6b0_32 *v1;
    float v2, v3, v4, v18, v47, v49, v50, v51, v52, v55, v58, v77, v78, v80, v82, v85, v86, v88, v89,
        v90, v91, v94, v115, v116, v118, v120, v123, v126;
    uint128_t v5, v6, v14, v21, v23, v42, v48, v56, v57, v84, v87, v95, v96, v122, v127;
    uint32_t v7, v12, v13, v15, v17, v59, v60, v62, v63, v67, v71, v73, v74, v75, v76, v79, v97, v98,
        v100, v101, v105, v109, v111, v112, v113, v114, v117, v124;
    int32_t v8, v22;
    uint8_t v9, v32, v43, v45, v65, v66, v103, v104, v125;
    void *v10, *v11, *v39, *v40, *v61, *v99;
    struct s_144f5f380_1 *v16;
    uint64_t v19, v20, v29, v30, v31, v37, v38, v41, v46, v53, v54, v64, v68, v69, v83, v92, v93, v102,
        v106, v107, v121, v128;
    int16_t v24, v25;
    struct s_144f5e6b0_33 *v26;
    uint16_t v27, v28, v35, v36;
    struct s_144f5e6b0_38 *v33;
    struct s_144f5e6b0_39 *v34;
    struct s_144f5e6b0_35 *v44, *v81, *v119;
    struct s_144f5e6b0_37 *v70;
    struct s_1400c6350_1 *v72, *v110;
    struct s_144f5e6b0_42 *v108;
    struct s_144f5e6b0_43 *v129;

    v1 = (struct s_144f5e6b0_32 *)a1->f0x0_64;
    if (v1 == NULL || (int8_t)a1->f0x1a7_8 > -1) {
        return;
    }
    if ((a1->f0x1a8_8 & 1) != 0) {
        return;
    }
    v2 = v1->f0x10_f32;
    v3 = v1->f0x18_f32;
    v4 = v1->f0x54_f32;
    v5 = v1->f0x3c_32;
    a1->f0x16c_64 = 0xffffffffffffffff;
    a1->f0x15c_64 = 0x3f8000003f800000;
    a1->f0x1a0_32 = 0;
    v6 = a1->f0xd_32;
    v7 = a1->f0xc4_32;
    if (v7 == 1) {
        v8 = 0;
    } else {
        v9 = a1->f0x1a4_8;
        if (v9 != 0) {
            if (v9 == 2 || v9 != 1) {
                if (v7 != 3) {
                    v8 = 0;
                    goto L_b18;
                }
                v10 = (void *)a1->f0xc8_64;
                v11 = ((char *)((void *)a1)) + 200;
                goto L_b51;
            }
            v12 = v9;
            v13 = v7;
        } else {
            v14 = a1->f0x18c_32;
            v15 = a1->f0x190_32;
            v16 = (struct s_144f5f380_1 *)a1->f0x30_64;
            v17 = a1->f0x2c_32;
            v18 = as_f32((uint32_t)((uint128_t)as_u32(v1->f0x20_f32 - v1->f0x1c_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 0.1f;
            v19 = sub_144f5f380(v17, v16, v18 + v4, v14, v15);
            v20 = sub_144f5f380(v17, v16, v4 - v18, v14, v15);
            v21 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v22 = (uint32_t)v20 - (uint32_t)v19;
            ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 312, insert128(v21, as_u32(as_f32((uint32_t)v21) * 10.0f * (float)(int32_t)(v22 < 0 ? (uint32_t)v19 - (uint32_t)v20 : (uint32_t)v22)), 0, 32),   &v23);
            a1->f0x188_32 = v23;
            v24 = a1->f0x1f_16;
            if (v24 >= 0) {
                if ((float)(int32_t)v24 > v3) {
                    v6 = 0x3f800000;
                    v12 = 1;
                    v13 = a1->f0xc4_32;
                    xmm4 = __clobbered_xmm4;
                    goto L_b12;
                }
            }
            v25 = a1->f0x21_16;
            if (v25 < 0) {
                v12 = a1->f0x11_f32 * 2.5f > as_f32((uint32_t)v23);
                v13 = a1->f0xc4_32;
                xmm4 = __clobbered_xmm4;
            } else if (v3 > (float)(int32_t)v25) {
                v6 = 0x3f800000;
                v12 = 1;
                v13 = a1->f0xc4_32;
                xmm4 = __clobbered_xmm4;
            } else {
                v12 = a1->f0x11_f32 * 2.5f > as_f32((uint32_t)v23);
                v13 = a1->f0xc4_32;
                xmm4 = __clobbered_xmm4;
            }
        }
    L_b12:
        a1->f0x1a0_32 = v12;
        if (v13 != 3) {
            v8 = v12;
            goto L_b18;
        }
        v10 = (void *)a1->f0xc8_64;
        if (v12 != 0) {
            v26 = ((struct s_140096370_33 *)(*(ptr_u *)(((char *)(v10)) + 8)));
            v27 = v26->f0x100_16;
            v28 = *(uint16_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 256);
            v29 = sub_144f5f2f0(v26);
            if (v27 == v28) {
                if ((uint8_t)v29 != 0) {
                    xmm4 = __clobbered_xmm4;
                    v8 = 1;
                    goto L_b18;
                }
                v30 = sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 16))));
                v8 = 1;
            } else if ((uint8_t)v29 == 0) {
                v30 = 0;
                v8 = 0;
            } else {
                v30 = sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 16))));
                v8 = 1;
            }
            if ((uint8_t)v30 != 0) {
                xmm4 = __clobbered_xmm4;
                goto L_b18;
            }
            v31 = sub_144f5f2f0(((void *)(*(uint64_u *)a1->f0xc8_64)));
            v32 = (uint8_t)v31 ^ 1;
            xmm4 = __clobbered_xmm4;
            v8 = v32;
            goto L_b18;
        }
        v11 = ((char *)((void *)a1)) + 200;
    L_b51:
        if ((uint8_t)sub_144f5f2f0(((void *)(*(uint64_u *)v10))) != 0) {
            xmm4 = __clobbered_xmm4;
            v8 = 0;
        } else {
            v33 = ((struct s_144f5e6b0_38 *)(*(ptr_u *)v11));
            v34 = (struct s_144f5e6b0_39 *)v33->f0x8_64;
            v35 = v34->f0x100_16;
            v36 = *(uint16_u *)(v33->f0x10_64 + 256);
            v37 = sub_144f5f2f0(v34);
            if (v35 == v36) {
                if ((uint8_t)v37 != 0) {
                    xmm4 = __clobbered_xmm4;
                    v8 = 1;
                } else if ((uint8_t)sub_144f5f2f0(((void *)(*(uint64_u *)(*(uint64_u *)v11 + 16)))) == 0) {
                    xmm4 = __clobbered_xmm4;
                    v8 = 0;
                } else {
                    xmm4 = __clobbered_xmm4;
                    v8 = 1;
                }
            } else if ((uint8_t)v37 == 0) {
                xmm4 = __clobbered_xmm4;
                v8 = 0;
            } else {
                v38 = sub_144f5f2f0(((void *)(*(uint64_u *)(*(uint64_u *)v11 + 16))));
                xmm4 = __clobbered_xmm4;
                v8 = (uint8_t)v38;
            }
        }
    }
L_b18:
    v39 = ((char *)((void *)a1)) + 284;
    v40 = ((char *)((void *)a1)) + 352;
    v41 = ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(v39, insert128(xmm4, as_u32((float)v8), 0, 32),   &v42);
    v43 = a1->f0x1a5_8 == 1;
    v44 = (struct s_144f5e6b0_35 *)(((uint64_t)v39 & 0xffffffffffffff00) | v43);
    v45 = (a1->f0x1a4_8 != 1) & v43;
    v46 = (v41 & 0xffffffffffffff00) | v45;
    if (v45 == 1) {
        if (!(0.0f > as_f32((uint32_t)v42))) {
            if (a1->f0xb4_32 == 0) {
                v42 = 0;
            } else {
                v47 = a1->f0x184_f32;
                if (!(v47 > 0.0f)) {
                    v48 = (uint128_t)as_u32(v3);
                } else {
                    v49 = a1->f0x194_f32;
                    if (v49 > v3) {
                        v48 = (uint128_t)as_u32(v49);
                    } else {
                        v50 = a1->f0x198_f32;
                        if (v3 > v50) {
                            v48 = (uint128_t)as_u32(v50);
                        } else {
                            v48 = (uint128_t)as_u32(v3);
                        }
                    }
                    if (v8 == 0) {
                        a1->f0x178_64 = 0;
                        a1->f0xfc_8 = a1->f0xfc_8 | 2;
                        a1->f0x118_8 = a1->f0x118_8 | 2;
                        sub_144f5f270(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 256)), 0.0);
                    } else {
                        v51 = a1->f0x17c_f32;
                        v52 = a1->f0x178_f32;
                        if (v51 == v52) {
                            v53 = *(uint64_u *)&g_14ab7ef38;
                            v54 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
                            v55 = (v49 - a1->f0x198_f32) * v47;
                            *(uint64_u *)&g_14ab7ef38 = v54;
                            a1->f0x178_f32 = f32_fma((float)(int32_t)((uint32_t)v54 & 0x7fffff), v55 * -1.1920929e-7f, v55);
                        }
                    }
                    if ((a1->f0x1a8_8 & 8) == 0) {
                        ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 228, a1->f0x178_32,   &v56);
                        a1->f0x17c_32 = v56;
                        ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 256, insert128(0xbf000000, as_u32(f32_fma(a1->f0x188_f32, -0.5f, 1.0f)), 0, 32),   &v57);
                        v48 = insert128(v48, as_u32(f32_fma(as_f32((uint32_t)v57), a1->f0x17c_f32, as_f32((uint32_t)v48))), 0, 32);
                    }
                }
                v58 = f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v42));
                v42 = insert128(v6, as_u32(v58), 0, 32);
                ((float (*)(FD_ANYARGS))sub_144f5f920)(a1->f0xb4_32, a1->f0xb8_64, v48, ((char *)((void *)a1)) + 364, ((char *)((void *)a1)) + 368, ((char *)((void *)a1)) + 348, v40,   &v46);
                v59 = a1->f0xc4_32;
                if (v59 < 2 || a1->f0x1a5_8 != 1) {
                    v60 = v59;
                } else {
                    v46 = sub_144f5fb40(a1, v58, v3);
                    v60 = a1->f0xc4_32;
                }
                if (v60 < 2) {
                    v44 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                } else {
                    v61 = (void *)a1->f0xc8_64;
                    v62 = a1->f0x16c_32;
                    v63 = a1->f0x170_32;
                    v64 = 1;
                    v65 = 0;
                    v66 = 0;
                    do {
                        v67 = *(int16_u *)(*(uint64_u *)(((char *)(v61)) + (v64 << 3)) + 256);
                        v65 = v65 | (v62 == v67);
                        v64 = v64 + 1;
                        v66 = v66 | (v63 == v67);
                    } while (v60 != v64);
                    v68 = 1;
                    v69 = v62;
                    v46 = v63;
                    do {
                        v70 = ((struct s_14007cd70_0 *)(*(ptr_u *)(a1->f0xc8_64 + (v68 << 3))));
                        v71 = (int16_t)v70->f0x100_16;
                        if ((((uint32_t)v46 == v71) | ((uint32_t)v69 == v71)) != 0) goto continue_b39;
                        v72 = (struct s_1400c6350_1 *)a1->f0xb8_64;
                        if (((((int32_t)v69 < 0) | v65) & 1) == 0) {
                            sub_1400c6350(v70, ((struct s_14007c3b0_0 *)(((char *)((void *)v72)) + (uint64_t)(uint32_t)v69 * 144)), v69);
                            v73 = a1->f0x16c_32;
                            v74 = a1->f0x170_32;
                            v69 = v73;
                            v46 = v74;
                            v65 = 1;
                            v66 = v66 | (v73 == v74);
                        } else if (((((int32_t)v46 < 0) | v66) & 1) == 0) {
                            sub_1400c6350(v70, ((struct s_14007c3b0_0 *)(((char *)((void *)v72)) + (uint64_t)(uint32_t)v46 * 144)), (uint16_t)v46);
                            v75 = a1->f0x16c_32;
                            v76 = a1->f0x170_32;
                            v69 = v75;
                            v46 = v76;
                            v65 = v65 | (v75 == v76);
                            v66 = 1;
                        }
                    continue_b39:
                        v44 = (struct s_144f5e6b0_35 *)(uint64_t)a1->f0xc4_32;
                        v68 = v68 + 1;
                    } while (v68 < (uint64_t)v44);
                }
            }
            a1->f0x164_32 = v42;
            v77 = 1.0f - as_f32((uint32_t)v42);
            a1->f0x168_f32 = v77;
            if (!(v77 > 0.0f)) {
                v78 = as_f32((uint32_t)v42);
            } else {
                v46 = sub_144f5f2f0(((void *)(*(uint64_u *)a1->f0xc8_64)));
                if ((uint8_t)v46 != 0) goto L_144f5ebde;
                v78 = a1->f0x164_f32;
                v44 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
            }
            if (!(v78 > 0.0f) || a1->f0xc4_32 != 3) goto L_b105;
            if ((uint8_t)sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 8)))) == 0) {
                v46 = sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 16))));
                if ((uint8_t)v46 == 0) {
                    v44 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                    goto L_b105;
                }
            }
        L_144f5ebde:
            v79 = a1->f0xd4_32;
            if (v79 == 0) {
                v80 = 1.0f;
                v44 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                v46 = v79;
                a1->f0x154_f32 = v80;
                goto L_b105;
            }
            v81 = (struct s_144f5e6b0_35 *)a1->f0xd8_64;
            v82 = 1.0f;
            v83 = (uint64_t)v79 * 44;
            do {
                v46 = ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(v81, v81->f0x20_32,   &v84);
                if (v81->f0x1c_32 == 1) {
                    v85 = as_f32((uint32_t)as_u128(sinf(1.5707964f * as_f32((uint32_t)v84))));
                    v44 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                    v46 = __clobbered_rax;
                } else {
                    v85 = as_f32((uint32_t)v84);
                    v44 = v81;
                }
                v82 = v85 * v82;
                v81 = ((struct s_14007ac00_1 *)(((char *)((void *)v81)) + 44));
                v83 = v83 - 44;
            } while (v83 != 0);
            a1->f0x154_f32 = v82;
            goto L_b105;
        }
    }
    if (v45 != 0) {
        v42 = ~insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32) & insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v42))), 0, 32);
    }
    if (a1->f0xb4_32 == 0) {
        v42 = 0;
    } else {
        v86 = a1->f0x184_f32;
        if (!(v86 > 0.0f)) {
            v87 = (uint128_t)as_u32(v3);
        } else {
            v88 = a1->f0x194_f32;
            if (v88 > v3) {
                v87 = (uint128_t)as_u32(v88);
            } else {
                v89 = a1->f0x198_f32;
                if (v3 > v89) {
                    v87 = (uint128_t)as_u32(v89);
                } else {
                    v87 = (uint128_t)as_u32(v3);
                }
            }
            if (v8 == 0) {
                a1->f0x178_64 = 0;
                a1->f0xfc_8 = a1->f0xfc_8 | 2;
                a1->f0x118_8 = a1->f0x118_8 | 2;
                sub_144f5f270(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 256)), 0.0);
            } else {
                v90 = a1->f0x17c_f32;
                v91 = a1->f0x178_f32;
                if (v90 == v91) {
                    v92 = *(uint64_u *)&g_14ab7ef38;
                    v93 = (uint64_t)(uint32_t)v92 * 0x5cdcfaa7 + (v92 >> 32);
                    v94 = (v88 - a1->f0x198_f32) * v86;
                    *(uint64_u *)&g_14ab7ef38 = v93;
                    a1->f0x178_f32 = f32_fma((float)(int32_t)((uint32_t)v93 & 0x7fffff), v94 * -1.1920929e-7f, v94);
                }
            }
            if ((a1->f0x1a8_8 & 8) == 0) {
                ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 228, a1->f0x178_32,   &v95);
                a1->f0x17c_32 = v95;
                ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 256, insert128(0xbf000000, as_u32(f32_fma(a1->f0x188_f32, -0.5f, 1.0f)), 0, 32),   &v96);
                v87 = insert128(v87, as_u32(f32_fma(as_f32((uint32_t)v96), a1->f0x17c_f32, as_f32((uint32_t)v87))), 0, 32);
            }
        }
        ((float (*)(FD_ANYARGS))sub_144f5f920)(a1->f0xb4_32, a1->f0xb8_64, v87, ((char *)((void *)a1)) + 364, ((char *)((void *)a1)) + 368, ((char *)((void *)a1)) + 348, v40,   &v46);
        v97 = a1->f0xc4_32;
        if (v97 < 2 || a1->f0x1a5_8 != 1) {
            v98 = v97;
        } else {
            v46 = sub_144f5fb40(a1, v42, v3);
            v98 = a1->f0xc4_32;
        }
        if (v98 < 2) {
            v44 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
        } else {
            v99 = (void *)a1->f0xc8_64;
            v100 = a1->f0x16c_32;
            v101 = a1->f0x170_32;
            v102 = 1;
            v103 = 0;
            v104 = 0;
            do {
                v105 = *(int16_u *)(*(uint64_u *)(((char *)(v99)) + (v102 << 3)) + 256);
                v103 = v103 | (v100 == v105);
                v102 = v102 + 1;
                v104 = v104 | (v101 == v105);
            } while (v98 != v102);
            v106 = 1;
            v107 = v100;
            v46 = v101;
            do {
                v108 = ((struct s_14007cd70_0 *)(*(ptr_u *)(a1->f0xc8_64 + (v106 << 3))));
                v109 = (int16_t)v108->f0x100_16;
                if ((((uint32_t)v46 == v109) | ((uint32_t)v107 == v109)) == 1) goto continue_b94;
                v110 = (struct s_1400c6350_1 *)a1->f0xb8_64;
                if ((~v103 & ((int32_t)v107 > -1)) != 0) {
                    sub_1400c6350(v108, ((struct s_14007c3b0_0 *)(((char *)((void *)v110)) + (uint64_t)(uint32_t)v107 * 144)), v107);
                    v111 = a1->f0x16c_32;
                    v112 = a1->f0x170_32;
                    v107 = v111;
                    v46 = v112;
                    v103 = 1;
                    v104 = v104 | (v111 == v112);
                } else if (((((int32_t)v46 < 0) | v104) & 1) == 0) {
                    sub_1400c6350(v108, ((struct s_14007c3b0_0 *)(((char *)((void *)v110)) + (uint64_t)(uint32_t)v46 * 144)), (uint16_t)v46);
                    v113 = a1->f0x16c_32;
                    v114 = a1->f0x170_32;
                    v107 = v113;
                    v46 = v114;
                    v103 = v103 | (v113 == v114);
                    v104 = 1;
                }
            continue_b94:
                v44 = (struct s_144f5e6b0_35 *)(uint64_t)a1->f0xc4_32;
                v106 = v106 + 1;
            } while (v106 < (uint64_t)v44);
        }
    }
    a1->f0x164_32 = v42;
    v115 = 1.0f - as_f32((uint32_t)v42);
    a1->f0x168_f32 = v115;
    if (!(v115 > 0.0f)) {
        v116 = as_f32((uint32_t)v42);
    } else {
        v46 = sub_144f5f2f0(((void *)(*(uint64_u *)a1->f0xc8_64)));
        if ((uint8_t)v46 != 0) goto L_144f5f060;
        v116 = a1->f0x164_f32;
        v44 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
    }
    if (v116 > 0.0f && a1->f0xc4_32 == 3) {
        if ((uint8_t)sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 8)))) == 0) {
            v46 = sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 16))));
            if ((uint8_t)v46 == 0) {
                v44 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                goto L_b105;
            }
        }
    L_144f5f060:
        v117 = a1->f0xd4_32;
        if (v117 == 0) {
            v118 = 1.0f;
            v44 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
            v46 = v117;
            a1->f0x154_f32 = v118;
        } else {
            v119 = (struct s_144f5e6b0_35 *)a1->f0xd8_64;
            v120 = 1.0f;
            v121 = (uint64_t)v117 * 44;
            do {
                v46 = ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(v119, v119->f0x20_32,   &v122);
                if (v119->f0x1c_32 == 1) {
                    v123 = as_f32((uint32_t)as_u128(sinf(1.5707964f * as_f32((uint32_t)v122))));
                    v44 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                    v46 = __clobbered_rax;
                } else {
                    v123 = as_f32((uint32_t)v122);
                    v44 = v119;
                }
                v120 = v123 * v120;
                v119 = ((struct s_14007ac00_1 *)(((char *)((void *)v119)) + 44));
                v121 = v121 - 44;
            } while (v121 != 0);
            a1->f0x154_f32 = v120;
        }
    }
L_b105:
    v124 = (v46 & 0xffffffffffffff00) | (uint8_t)!(0.0f >= a1->f0x174_f32);
    if (0.0f >= a1->f0x154_f32) {
        v125 = v124;
    } else {
        v125 = 1;
    }
    if (v125 == 0) {
        sub_144ef0d80(a1, 1, __noarg, __noarg);
    }
    v126 = as_f32((uint32_t)v42) * 1.5707964f;
    v127 = sinf(1.5707964f - v126);
    a1->f0x164_f32 = v2 * as_f32((uint32_t)as_u128(sinf(v126)));
    a1->f0x168_f32 = v2 * as_f32((uint32_t)v127);
    if (a1->f0xc4_32 != 0) {
        v128 = 0;
        do {
            v129 = ((struct s_144f5e6b0_43 *)(*(ptr_u *)(a1->f0xc8_64 + (v128 << 3))));
            v129->f0x90_32 = 0;
            v129->f0x114_8 = 0;
            sub_144f5f440(((struct s_144f5f440_0 *)(v129)));
            v128 = v128 + 1;
        } while (v128 < a1->f0xc4_32);
    }
    return;
}

int8_t sub_144f5f270(struct s_144f5f270_0 *a1, uint128_t a2)
{
    uint8_t v1, v2;
    float v3, v5, v6;
    uint128_t v4, v7;

    v1 = a1->f0x18_8;
    if ((v1 & 1) == 0) {
        return v1;
    }
    if ((v1 & 2) != 0) {
        v2 = v1 & 0xfd;
        a1->f0x10_32 = a2;
        a1->f0x18_8 = v2;
        return v2;
    }
    v3 = a1->f0x10_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v3), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v3 + a1->f0x0_f32)), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), v3 - a1->f0x4_f32)), 0, 32));
    if ((v1 & 4) != 0) {
        v5 = a1->f0x8_f32;
        v6 = a1->f0xc_f32;
        if (as_f32((uint32_t)v4) > v5) {
            v7 = (uint128_t)as_u32(v5);
        } else {
            v7 = v4;
        }
        v4 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v6), 0, 32), (uint128_t)as_u32(v6), v7);
    }
    a1->f0x10_32 = v4;
    return v1;
}

int8_t sub_144f5f2f0(void *a1)
{
    uint64_t rax;
    void *v1, *v2, *v3, *v4;

    if (*(uint8_t *)(((char *)(a1)) + 200) != 1) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(a1)) + 275) != 1) {
        return 1;
    }
    if (*(uint8_t *)(((char *)(a1)) + 201) == 1) {
        v1 = ((char *)(a1)) + 195;
        v2 = ((char *)(a1)) + ((uint32_t)((uint64_t)*(uint8_t *)v1 * 3) << 4);
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            return 0;
        }
        if ((*(uint8_t *)(((char *)(v2)) + 40) & 1) == 0) {
            return 0;
        }
        VCALL(v3, 5)(v3);
        v4 = *(ptr_u *)(((char *)(a1)) + ((uint32_t)((uint64_t)*(uint8_t *)v1 * 3) << 4));
        if ((uint32_t)VCALL(v4, 11)(v4)   == 0) {
            return 0;
        }
    }
    rax = (uint32_t)((uint64_t)*(uint8_t *)(((char *)(a1)) + 195) * 3) << 4;
    if (*(uint16_u *)(((char *)(a1)) + rax + 38) == 0) {
        return 0;
    }
    return 1;
}

int32_t sub_144f5f380(uint32_t a1, struct s_144f5f380_1 *a2, float a3, float a4, uint32_t a5)
{
    float v1, v6, v7;
    int32_t v2;
    struct s_144f5f380_1 *v3;
    bool v4;
    uint32_t v5;
    uint64_t v8, v9, v10, v11;

    v1 = as_f32(a5);
    v2 = a1 - 1;
    v3 = ((struct s_140025f40_2 *)(((char *)((void *)a2)) + (uint64_t)(uint32_t)v2 * 20));
    v4 = !(a2->f0x4_f32 > v3->f0x4_f32);
    v5 = v2 >> 1;
    if (v2 < 0) {
        return ~((int32_t)v5 >> 31) & v5;
    }
    v6 = *(float_u *)((v4 ? (uint64_t)a2 : (uint64_t)v3) + 4);
    v7 = (a4 + a3 - v6) / v1 + v6;
    if (v4) {
        v8 = 0;
        v9 = (uint32_t)v2;
        for (;;) {
            if (!(*(float_u *)(((char *)((void *)a2)) + (uint64_t)v5 * 20 + 4) > v7)) {
                v8 = v5 + 1;
            } else {
                v9 = v5 - 1;
            }
            v5 = (int32_t)(v8 + v9) >> 1;
            if ((int32_t)v8 > (int32_t)v9) {
                return ~((int32_t)v5 >> 31) & v5;
            }
        }
    }
    v10 = 0;
    v11 = (uint32_t)v2;
    do {
        if (!(v7 > *(float_u *)(((char *)((void *)a2)) + (uint64_t)v5 * 20 + 4))) {
            v10 = v5 + 1;
        } else {
            v11 = v5 - 1;
        }
        v5 = (int32_t)(v10 + v11) >> 1;
    } while ((int32_t)v10 <= (int32_t)v11);
    return ~((int32_t)v5 >> 31) & v5;
}

void sub_144f5f440(struct s_144f5f440_0 *a1)
{
    struct s_144f5f440_0 *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_144f5f440_34 *v3;

    if (a1->f0xc8_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(a1->f0xd0_64 + 48) + 28) != 5) {
        return;
    }
    if (a1->f0xc2_8 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    do {
        v3 = (struct s_144f5f440_34 *)v1->f0x0_64;
        if (v3 == NULL) goto continue_b7;
        if (v2 != a1->f0xc3_8) {
            v4 = *(uint64_u *)(v3->f0x0_64 + 24);
            if (v4 != (uint64_t)class_1465f4fc0__vf3) {
                v5 = ((fn_t)v4)(v3);
                v3 = (struct s_144f5f440_34 *)v1->f0x0_64;
            } else {
                v5 = v3->f0x2000_32;
            }
            if ((uint32_t)v5 != 2) {
                v6 = *(uint64_u *)(v3->f0x0_64 + 24);
                if (v6 != (uint64_t)class_1465f4fc0__vf3) {
                    v7 = ((fn_t)v6)(v3);
                } else {
                    v7 = v3->f0x2000_32;
                }
                if ((uint32_t)v7 != 1 || (v1->f0x28_8 & 1) != 0) goto continue_b7;
                v3 = (struct s_144f5f440_34 *)v1->f0x0_64;
            }
        }
        v8 = *(uint64_u *)(v3->f0x0_64 + 48);
        if (v8 != (uint64_t)sub_144e89130) {
            ((fn_t)v8)(v3);
        }
    continue_b7:
        v2 = v2 + 1;
        v1 = ((struct s_144f5f440_0 *)(((char *)((void *)v1)) + 48));
    } while (v2 < a1->f0xc2_8);
    return;
}

void sub_144f5f540(struct s_144f5f540_0 *a1)
{
    uint128_t xmm0;
    struct s_144f5f540_33 *r9;
    uint128_t xmm1;
    uint128_t xmm2;
    uint128_t xmm3;
    uint128_t xmm4;
    uint32_t v1, v7, v8, v12, v14, v15, v22, v23, v27, v28;
    uint8_t v2, v3, v6, v11, v13, v21;
    uint64_t v4, v9, v26, v29, v30, v32, v34;
    float v5, v16, v17;
    struct s_144f5f540_35 *v10;
    uint128_t v18, v19, v24, v25;
    int32_t v20;
    struct s_144f5f8b0_0 *v31;
    struct s_144f5f8b0_0 *v33;
    struct s_144f5f8b0_0 *v35;

    v1 = a1->f0x4_32;
    v2 = 8;
    if (v1 == 0) {
        v3 = 1;
    } else {
        v4 = 1;
        v3 = 0;
        for (;;) {
            r9 = ((struct s_144f5f540_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3))));
            if (r9->f0x2c_32 == 0 || (r9->f0x1a8_8 & 1) != 0) goto continue_b4;
            v5 = r9->f0x154_f32;
            if (v5 > 0.0f) {
                v2 = 0;
                xmm0 = 0;
                xmm1 = (uint128_t)as_u32(v5);
                break;
            }
            xmm1 = (uint128_t)as_u32(v5);
        continue_b4:
            v3 = v4 >= v1;
            if (v4 == v1) {
                r9 = (struct s_144f5f540_33 *)(v4 - v1 + 1);
                xmm0 = 0;
                break;
            }
            v4 = v4 + 1;
        }
    }
    v6 = a1->f0x59_8;
    a1->f0x59_8 = (v6 & 0xf7) | v2;
    if ((~v3 & ((v6 & 4) >> 2)) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(r9, xmm0, xmm1, xmm2, xmm3);
        v7 = a1->f0x4_32;
        xmm4 = __clobbered_xmm4;
    } else {
        v7 = v1;
    }
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = 0;
        v8 = 0;
        do {
            v10 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v9 << 3) + 8)));
            if (v10->f0x2c_32 == 0) {
                sub_144f5f8b0(((struct s_14007bc50_0 *)(v10)), a1->f0x4c_32, 0.0f, 1.0f, 1);
                v7 = a1->f0x4_32;
                xmm4 = __clobbered_xmm4;
            } else {
                v11 = *(uint8_t *)(((char *)((void *)v10)) + a1->f0x58_8 + 224);
                if ((v8 >> ((uint32_t)v11 & 0x1f)) & 1) {
                    v12 = 0;
                } else {
                    v12 = (uint32_t)1 << (v11 & 0x1f);
                }
                v8 = v8 | v12;
            }
            v9 = v9 + 1;
        } while (v9 < v7);
    }
    v13 = a1->f0x59_8;
    v14 = popcnt32(v8);
    v15 = v14 - 1;
    if ((v13 & 2) == 0) {
        v16 = a1->f0x50_f32;
        v17 = (float)(int32_t)(uint32_t)(uint8_t)v15;
        if ((v13 & 1) == 0) {
            v18 = (uint128_t)as_u32(v16);
        } else {
            v18 = (uint128_t)as_u32(v16 * v17);
        }
        v19 = ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32) & insert128(xmm4, as_u32(f32_min_x86(v17, as_f32((uint32_t)v18))), 0, 32);
    } else {
        v19 = fmodf(a1->f0x50_32, (float)(int32_t)v14);
    }
    v20 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v19)));
    if (v14 <= (uint8_t)v20) {
        v21 = v15;
    } else {
        v21 = v20;
    }
    v22 = (uint8_t)((uint8_t)v20 + 1);
    v23 = v14 > v22 ? v22 : (uint32_t)(uint8_t)v15;
    if ((v3 & 1) == 0) {
        v24 = a1->f0x54_32;
    } else {
        v24 = 0x3f800000;
    }
    if (v21 == (uint8_t)v23) {
        v25 = 0x3f800000;
    } else {
        v25 = insert128(v19, as_u32(as_f32((uint32_t)v19) - (float)(int32_t)(uint32_t)v21), 0, 32);
    }
    v26 = 0;
    v27 = 0;
    do {
        if (!((v8 >> ((uint32_t)v26 & 0x1f)) & 1)) goto continue_b22;
        v28 = a1->f0x4_32;
        if (v28 != 0) {
            v29 = (uint64_t)v28 << 3;
            if (v27 == v23) {
                v30 = 0;
                do {
                    v31 = ((struct s_14007bc50_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v30 + 8)));
                    if (v26 != (uint32_t)*(int8_t *)(((char *)((void *)v31)) + a1->f0x58_8 + 224)) goto continue_b32;
                    if (*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v26 << 3) + 8) + 44) != 0) {
                        sub_144f5f8b0(v31, a1->f0x4c_32, v25, v24, a1->f0x48_32);
                    }
                continue_b32:
                    v30 = v30 + 8;
                } while (v29 != v30);
            } else if (v27 == v21) {
                v32 = 0;
                do {
                    v33 = ((struct s_14007bc50_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v32 + 8)));
                    if (v26 != (uint32_t)*(int8_t *)(((char *)((void *)v33)) + a1->f0x58_8 + 224)) goto continue_b36;
                    if (*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v26 << 3) + 8) + 44) != 0) {
                        sub_144f5f8b0(v33, a1->f0x4c_32, 1.0f - as_f32((uint32_t)v25), v24, a1->f0x48_32);
                    }
                continue_b36:
                    v32 = v32 + 8;
                } while (v29 != v32);
            } else {
                v34 = 0;
                do {
                    v35 = ((struct s_14007bc50_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v34 + 8)));
                    if (v26 != (uint32_t)*(int8_t *)(((char *)((void *)v35)) + a1->f0x58_8 + 224)) goto continue_b30;
                    if (*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v26 << 3) + 8) + 44) != 0) {
                        sub_144f5f8b0(v35, a1->f0x4c_32, 0.0f, v24, 1);
                    }
                continue_b30:
                    v34 = v34 + 8;
                } while (v29 != v34);
            }
        }
        v27 = v27 + 1;
    continue_b22:
        v26 = v26 + 1;
    } while (v26 != 32);
    return;
}

void sub_144f5f8b0(struct s_144f5f8b0_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_144ef0c70(a1, ((struct s_140096250_33 *)(sub_1400c6320(a1->f0xd4_32, ((struct s_14007ac00_1 *)(a1->f0xd8_64)), a2))), a3, a4, (uint32_t)a4, v1);
    return;
}

float sub_144f5f920(int32_t a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v8;
    uint32_t v4, v6, v7;
    uint128_t v5, v16, v17;
    float v9, v11, v13, v14, v15;
    uint64_t v10;
    uint8_t v12, v18;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a1 < 1) {
        v4 = 0x3f800000;
        v5 = 0x3f800000;
        v6 = 0xffffffff;
        v7 = 0xffffffff;
    } else {
        v8 = ((char *)(a2)) + 116;
        v9 = -10000.0f;
        v10 = 0;
        v11 = 10000.0f;
        v12 = (uint8_t)(uint64_t)a4;
        v6 = 0xffffffff;
        v7 = 0xffffffff;
        do {
            v13 = *(float_u *)v8;
            if (!(a3 >= v13) || !(v13 > v9)) {
                if (!(v13 > a3)) {
                    v12 = 0;
                } else {
                    v12 = v11 > v13;
                }
                if (v12 != 0) {
                    v11 = v13;
                    v6 = v10;
                }
            } else {
                v9 = v13;
                v7 = v10;
            }
            v10 = v10 + 1;
            v8 = ((char *)(v8)) + 144;
        } while ((uint32_t)a1 != v10);
        if ((int32_t)v6 < 0) {
            v4 = 0x3f800000;
            v5 = 0x3f800000;
        } else if ((int32_t)v7 < 0) {
            v4 = 0x3f800000;
            v5 = 0x3f800000;
        } else {
            v14 = *(float_u *)(((char *)(a2)) + (uint64_t)v7 * 144 + 116);
            v15 = 1.0f - (a3 - v14) / (*(float_u *)(((char *)(a2)) + (uint64_t)v6 * 144 + 116) - v14);
            v16 = insert128(0x3f800000, as_u32(v15 * 1.5707964f), 0, 32);
            if (v15 > 1.0f || 0.0f > v15) {
                v16 = insert128(0x3f800000, (uint32_t)-(int32_t)!(v15 < 0.0f), 0, 32) & v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v15), 0, 32), v16, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
            }
            v17 = sinf(1.5707964f - as_f32((uint32_t)v16));
            v5 = sinf(v16);
            v4 = v17;
        }
        v18 = (int32_t)v7 > -1;
        if ((v18 & (v7 == v6)) != 0) {
            v4 = 0x3f800000;
            v5 = 0;
            v6 = v7;
        } else if (((v7 == -1) & ((int32_t)v6 > -1)) != 0) {
            v4 = 0x3f800000;
            v5 = 0;
            v7 = v6;
        } else if (((v6 == -1) & v18) != 0) {
            v4 = 0;
            v5 = 0x3f800000;
            v6 = v7;
        }
    }
    *(uint32_u *)v2 = v4;
    *(uint32_u *)v3 = v5;
    *(uint32_u *)a4 = v6;
    *(uint32_u *)v1 = v7;
    return as_f32((uint32_t)v5);
}

int16_t sub_144f5fb40(struct s_144f5fb40_0 *a1, float a2, uint128_t a3)
{
    uint64_t rdx;
    uint64_t r8;
    float v1, v2;
    int32_t v3, v5;
    void *v4, *v9, *v13, *v18, *v22;
    uint32_t v6, v7, v8, v10, v14, v15, v16, v21, v23;
    uint64_t v11, v12, v17, v19;
    int64_t v20;
    uint8_t local_3c[4];
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0xd_f32;
    if (1.0f > v1 && a2 >= v1) {
        local_34 = 0xffffffff;
        local_38 = 0xffffffff;
        v2 = a1->f0x194_f32;
        v3 = a1->f0xb4_32;
        v4 = (void *)a1->f0xb8_64;
        sub_144f5f920((uint32_t)v3, v4, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(a1->f0x198_f32, as_f32((uint32_t)a3)))), &local_34, ((uint64_t)(&local_38)), ((uint64_t)(local_3c)), ((uint64_t)(local_3c)));
        v5 = local_34;
        v6 = local_38;
        if ((uint32_t)v5 == v6) {
            if (v5 < 1) {
                v7 = v5 + 1;
                v8 = v5;
            } else {
                v7 = v5;
                v8 = v5 - 1;
            }
        } else {
            v7 = v5;
            v8 = v6;
        }
        if ((int32_t)v7 >= v3) {
            v7 = v7 - 1;
        }
        v9 = ((char *)(v4)) + (uint64_t)v7 * 144;
        v10 = *(uint32_u *)(((char *)(v9)) + 36);
        v11 = (uint64_t)v8 * 144 + (uint64_t)v4;
        if (v10 != 0) {
            v12 = sub_144ee85e0(*(uint16_u *)(((char *)(v9)) + 80), *(uint16_u *)(((char *)(v9)) + 82));
            if ((uint32_t)v12 == (uint32_t)sub_144ee85e0(a1->f0x78_16, a1->f0x7a_16)) {
                v13 = *(ptr_u *)(((char *)(v9)) + 40);
                v14 = *(uint32_u *)v13;
                v15 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)(v10 - 1) << 2));
                goto L_b7;
            }
        }
        v14 = (uint32_t)sub_144f5f380(a1->f0x2c_32, ((struct s_140025f40_2 *)(a1->f0x30_64)), *(uint32_u *)(((char *)(v9)) + 116), a1->f0x18c_32, a1->f0x190_32);
        v15 = v14;
    L_b7:
        v16 = *(uint32_u *)(v11 + 36);
        if (v16 != 0) {
            v17 = sub_144ee85e0(*(uint16_u *)(v11 + 80), *(uint16_u *)(v11 + 82));
            if ((uint32_t)v17 == (uint32_t)sub_144ee85e0(a1->f0x78_16, a1->f0x7a_16)) {
                v18 = *(ptr_u *)(v11 + 40);
                v19 = *(uint32_u *)v18;
                v20 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)(v16 - 1) << 2));
                if (a1->f0x15_8 == 1) {
                    v21 = v15 > (uint32_t)v20 ? v15 : (uint32_t)v20;
                    v20 = v14 < (uint32_t)v19 ? v14 : (uint32_t)v19;
                    v14 = v21;
                }
                v22 = (void *)a1->f0xc8_64;
                return sub_144f5fd40(((struct s_144f5fd40_0 *)(*(uint64_u *)v22)), v20, v14);
            }
        }
        v19 = sub_144f5f380(a1->f0x2c_32, ((struct s_140025f40_2 *)(a1->f0x30_64)), *(uint32_u *)(v11 + 116), a1->f0x18c_32, a1->f0x190_32);
        v20 = (uint32_t)v19;
        if (a1->f0x15_8 == 1) {
            v23 = v15 > (uint32_t)v20 ? v15 : (uint32_t)v20;
            v20 = v14 < (uint32_t)v19 ? v14 : (uint32_t)v19;
            v14 = v23;
        }
        v22 = (void *)a1->f0xc8_64;
        return sub_144f5fd40(((struct s_144f5fd40_0 *)(*(uint64_u *)v22)), v20, v14);
    }
    v22 = (void *)a1->f0xc8_64;
    v20 = (rdx & 0xffffffffffff0000) | 0xffff;
    return sub_144f5fd40(((struct s_144f5fd40_0 *)(*(uint64_u *)v22)), v20, (r8 & 0xffffffffffff0000) | 0xffff);
}

int16_t sub_144f5fd40(struct s_144f5fd40_0 *a1, uint64_t a2, uint64_t a3)
{
    int16_t v1, v3;
    uint16_t v2, v4;

    v1 = a1->f0xd8_16 | a1->f0xda_16;
    a1->f0xda_16 = a2;
    a1->f0xd8_16 = a3;
    v2 = ((uint64_t)(uint16_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 > -1);
    if ((int16_t)((uint16_t)a3 | (uint16_t)a2) < 0 || v1 >= 0) {
        return v2;
    }
    v3 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10e_16 << 1) + 292);
    if (v3 < (int16_t)a2) {
        v4 = 0;
        v2 = ((uint64_t)(uint16_t)v3 & 0xffffffffffffff00) | 1;
    } else {
        if (v3 <= (int16_t)a3) {
            return v3;
        }
        v4 = (uint32_t)a3 - (uint32_t)a2;
        v2 = 0;
    }
    a1->f0xe0_16 = v4;
    a1->f0x112_8 = v2;
    return v2;
}

float sub_144f5fdb0(struct s_144f5fdb0_0 *a1, uint64_t a2, uint128_t a3)
{
    float v1, v2, v14, v15, v17, v18, v38, v39, v40, v41;
    uint32_t v3, v6, v10, v34;
    struct s_144f5fdb0_32 *v4, *v7, *v9, *v11, *v29;
    uint64_t v5, v8, v12, v13, v16, v21, v23, v24, v30, v31, v32, v36;
    v256_t v19, v20, v27, v28;
    int64_t v22;
    bool v25;
    void *v26, *v33;
    uint128_t v35, v37;

    v1 = a1->f0x28_f32;
    if (!(v1 > 0.0f)) {
        v2 = as_f32(a1->f0x14_32);
    } else {
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = (struct s_144f5fdb0_32 *)a1->f0x8_64;
            v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6);
            do {
                v4->f0x50_f32 = a1->f0x34_f32 * a1->f0x20_f32 / a1->f0x1c_f32 + 1.0f;
                sub_1400c6450(v4, __noarg, a3);
                v4 = ((struct class_14653f778 *)(((char *)((void *)v4)) + 96));
                a3 = __clobbered_xmm2;
                v5 = v5 - 96;
            } while (v5 != 0);
            v6 = a1->f0x4_32;
            v7 = (struct s_144f5fdb0_32 *)a1->f0x8_64;
            v8 = (uint64_t)v6 * 96;
            v9 = ((struct class_14653f778 *)(((char *)((void *)v7)) + v8));
            if (v6 == 0) {
                v10 = 0;
                v11 = v7;
            } else {
                v12 = ((uint64_t)v6 << 5) + ((uint64_t)v6 << 6);
                v13 = 0;
                do {
                    v11 = ((struct class_14653f778 *)(((char *)((void *)v7)) + v13));
                    if ((*(uint8_t *)(((char *)((void *)v11)) + 88) & 1) != 0) goto continue_b13;
                    v14 = *(float_u *)(((char *)((void *)v11)) + 60);
                    if (v14 != 1.0f) goto continue_b13;
                    v15 = *(float_u *)(((char *)((void *)v11)) + 64);
                    if (v15 != 1.0f) goto continue_b13;
                    if (v12 - 96 != v13) {
                        do {
                            v16 = (uint64_t)v7 + 184 + v13;
                            if ((*(uint8_t *)v16 & 1) == 0) {
                                v17 = *(float_u *)(v16 - 28);
                                if (v17 == 1.0f) {
                                    v18 = *(float_u *)(v16 - 24);
                                    if (v18 == 1.0f) goto continue_b34;
                                }
                            }
                            v19 = *(v256_u *)(v16 - 80);
                            v20 = *(v256_u *)(v16 - 48);
                            *(v256_u *)(((char *)((void *)v11)) + 57) = *(v256_u *)(v16 - 31);
                            *(v256_u *)(((char *)((void *)v11)) + 40) = v20;
                            *(v256_u *)(((char *)((void *)v11)) + 8) = v19;
                            v11 = ((struct class_14653f778 *)(((char *)((void *)v11)) + 96));
                        continue_b34:
                            v13 = v13 + 96;
                        } while (v8 - 96 != v13);
                        v10 = a1->f0x4_32;
                        v7 = (struct s_144f5fdb0_32 *)a1->f0x8_64;
                    } else {
                        v10 = v6;
                    }
                    goto L_b15;
                continue_b13:
                    v13 = v13 + 96;
                } while (v12 != v13);
                v10 = v6;
                v11 = v9;
            }
        L_b15:
            v21 = v10;
            v22 = (uint64_t)v9 - (uint64_t)v11;
            v23 = v21 * 96 + (uint64_t)v7;
            v24 = mulhi_s64((uint64_t)v22, 0x2aaaaaaaaaaaaaab);
            v25 = v23 != (uint64_t)v9;
            if (v25 || (uint32_t)(v24 >> 4) + (uint32_t)(v24 >> 63) == 0 || v9 != v11) {
                if (v9 != v11) {
                    if (v25) {
                        v26 = ((char *)((void *)v11)) + 8;
                        do {
                            v27 = *(v256_u *)(((char *)((void *)v9)) + 8);
                            v28 = *(v256_u *)(((char *)((void *)v9)) + 40);
                            v29 = ((struct class_14653f778 *)(((char *)((void *)v9)) + 96));
                            *(v256_u *)(((char *)(v26)) + 49) = *(v256_u *)(((char *)((void *)v9)) + 57);
                            *(v256_u *)(((char *)(v26)) + 32) = v28;
                            *(v256_u *)v26 = v27;
                            v9 = v29;
                            v26 = ((char *)(v26)) + 96;
                        } while ((uint64_t)v9 != v23);
                        v21 = a1->f0x4_32;
                        v7 = (struct s_144f5fdb0_32 *)a1->f0x8_64;
                        v10 = v21;
                    }
                    v30 = (v22 >> 5) * -6148914691236517205;
                    v31 = v30 & 0xffffffff;
                    if (v31 != 0) {
                        v32 = -((v31 << 5) + (v31 << 6));
                        do {
                            v33 = ((char *)((void *)v7)) + v21 * 96 + v32;
                            VCALL(v33, 0)(v33, 0);
                            v32 = v32 + 96;
                        } while (v32 != 0);
                        v10 = a1->f0x4_32;
                        v7 = (struct s_144f5fdb0_32 *)a1->f0x8_64;
                    }
                    v34 = v10 - (uint32_t)v30;
                    a1->f0x4_32 = v34;
                    v10 = v34;
                    v21 = v34;
                }
            }
            if (v10 == 0) {
                v35 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v36 = 0;
                v35 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                for (;;) {
                    v37 = *(uint64_u *)(((char *)((void *)v7)) + v36 + 60);
                    v36 = v36 + 96;
                    v35 = v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 6, 7), v35);
                    if ((v21 << 5) + (v21 << 6) == v36) break;
                }
            }
        } else {
            v35 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        a1->f0x10_64 = v35;
        v2 = as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3));
        v1 = a1->f0x28_f32;
    }
    v38 = a1->f0x1c_f32;
    v39 = f32_fma(a1->f0x20_f32 - v38, a1->f0x34_f32, v38);
    v40 = 48000.0f / v39;
    a1->f0x18_f32 = v39;
    v41 = v2 * v1 / v40;
    a1->f0x4c_f32 = v40;
    a1->f0x24_f32 = v41;
    return v41;
}
