#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad0500.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005570.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140101200.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14011cb40.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/14076b190.h"
#include "unsorted/14093e830.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140b44d50.h"
#include "unsorted/140c16380.h"
#include "unsorted/140c89510.h"
#include "unsorted/1411c4d30.h"
#include "unsorted/1415003e0.h"
#include "unsorted/14181bc40.h"
#include "unsorted/141bd5c40.h"
#include "unsorted/141d8e6d0.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/14270acc0.h"
#include "unsorted/14270b020.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142eb5c70.h"
#include "unsorted/143332d10.h"
#include "unsorted/143338920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1900.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/14529f910.h"
#include "unsorted/145ec1320.h"

void class_146325c30::vf1(struct s_142ad0500_1 *a2)
{
    struct s_142ad0500_32 *v1, *v34;
    struct s_142ad0500_33 *v2;
    uint32_t v3, v4, v8, v9, v10, v11, v13, v25, v27, v31, v32, v36, v38, v39, v40, v41, v42, v45, v46,
        v47, v48, v49, v50, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v69, v85, v86,
        v90, v96, v98, v100;
    void *v5, *v6, *v12, *v16, *v23, *v28, *v35, *v54, *v64, *v79, *v80, *v82, *v83, *v88, *v92, *v94;
    uint64_t v7, v14, v15, v17, v20, v22, v29, v43, v52, v53, v68, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v81, v84, v87, v91, v93, v95;
    uint16_t v18;
    struct s_142ad0500_36 *v19, *v21, *v24;
    struct class_1462b03e0 *v26;
    struct class_1462b03e0 *v30;
    bool v33, v97, v102, v106;
    uint8_t v37;
    uint128_t v44, v89;
    struct s_142ad0500_34 *v51;
    int64_t v99, v101, v103, v104, v105;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1cc[12];
    uint8_t local_1c0[8];
    uint8_t local_1b8[17];
    uint8_t local_110[168];

    v1 = (struct s_142ad0500_32 *)a2->f0x8_64;
    v2 = (struct s_142ad0500_33 *)v1->f0x30_64;
    if (v2 != NULL) {
        v3 = v2->f0x40_32;
        if (v3 == 0x6b5ed08c || v3 == 0x48c26615) {
            v4 = this->f0x70_32;
            v5 = (void *)this->f0x78_64;
            v6 = ((char *)((void *)v1)) + 32;
            v7 = sub_145ec1320(v4, v5, v6);
            v8 = v4 << 4;
            if ((uint32_t)v7 == -1) {
                v9 = v8;
            } else if ((uint32_t)v7 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v7 >> 4) * 400 + ((uint32_t)v7 & 0xf)))) {
                        v9 = v7;
                        break;
                    }
                    v10 = (uint32_t)v7 + 1;
                    if (v8 == v10) {
                        v9 = v8;
                        break;
                    }
                    v7 = v10;
                }
            } else {
                v9 = v7;
            }
            if ((v9 & 0xf) * 24 + (uint64_t)(v9 >> 4) * 400 != (uint64_t)(v4 & 0xfffffff) * 400) {
                return;
            }
            *(uint32_u *)local_1cc = 0;
            if ((uint8_t)sub_141bd6180(this, ((struct s_1401eb240_34 *)(v6)), local_1cc, local_1c0) == 0) {
                return;
            }
            v11 = *(uint32_u *)local_1cc;
            v12 = (void *)(a2->f0x8_64 + 32);
            sub_142ad1f10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(local_1b8)), v12);
            v13 = *(uint32_u *)&local_1b8[12];
            v14 = v13 & 0xf;
            v15 = v13 >> 4;
            if (*(uint8_t *)&local_1b8[16] == 0) {
                v16 = *(ptr_u *)local_1b8;
            } else {
                v16 = *(ptr_u *)local_1b8;
                v17 = v15 * 400 + (uint64_t)v16 + v14 * 24;
                *(uint128_u *)(v17 + 16) = *(uint128_u *)v12;
                *(uint32_u *)(v17 + 32) = 0;
            }
            *(uint32_u *)(((char *)(v16)) + v15 * 400 + v14 * 24 + 32) = v11;
            v18 = *(uint16_u *)&g_147bd5a48;
            if (v18 == 0) {
                return;
            }
            v19 = ((struct s_141bd5c40_32 *)(*(ptr_u *)&g_147bd5a40));
            v20 = v18;
            v21 = v19;
            do {
                v22 = v20 >> 1;
                v23 = ((char *)((void *)v21)) + (v22 << 6);
                v24 = ((struct s_141bd5c40_32 *)(((char *)(v23)) + 64));
                v25 = *(uint32_u *)v23;
                v20 = v25 >= v11 ? v22 : ~v22 + v20;
                v21 = v25 < v11 ? v24 : v21;
            } while ((int64_t)v20 > 0);
            if ((uint64_t)v21 == (uint64_t)v19 + ((uint32_t)v18 << 6) || v21->f0x0_32 != v11) {
                return;
            }
            ((struct class_146257020 *)((struct class_146257020 *)local_1b8))->ctor(v21->f0x28_32);
            v26 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v26->vt->vf1(v26, local_1b8, 0, v24);
            v27 = v21->f0x1c_32;
            if (v27 != 0) {
                v28 = (void *)v21->f0x20_64;
                v29 = 0;
                do {
                    ((struct class_146257020 *)((struct class_146257020 *)local_110))->ctor(*(uint32_u *)(((char *)(v28)) + v29));
                    v30 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    v30->vt->vf1(v30, local_110, 0);
                    class_146209880__dtor((struct class_146209880 *)local_110);
                    v29 = v29 + 20;
                } while (((uint64_t)v27 << 2) + ((uint64_t)v27 << 4) != v29);
            }
            class_146209880__dtor((struct class_146209880 *)local_1b8);
            return;
        }
    }
    if (v1->f0x40_32 != *(uint32_u *)&g_147bd5a50) {
        return;
    }
    v31 = this->f0x80_32;
    for (;;) {
    continue_b8:
        if ((v31 & 0x10000ff) == 0) {
            v32 = this->f0x80_32;
            v33 = v31 == v32;
            this->f0x80_32 = v33 ? v31 | 0x1000000 : v32;
            if (v31 != v32) {
                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                continue;
            }
            v34 = (struct s_142ad0500_32 *)a2->f0x8_64;
            local_1e0 = (uint64_t)a2;
            v35 = (void *)v34->f0x38_64;
            *(ptr_u *)&local_1cc[4] = ((char *)((void *)v34)) + 32;
            v36 = *(uint32_u *)(v35 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v35 + 8);
            v37 = (uint8_t)v36 & 0x7f;
            local_1d0 = v36 >> 7;
            local_1d4 = ((uint64_t)v36 & 0xffffffffffffff00) | v37;
            for (;;) {
                v38 = this->f0x60_32;
                local_1e8 = this->f0x68_64;
                if (v38 == 0) {
                    v39 = 0;
                    v40 = 0;
                } else {
                    v41 = local_1d0;
                    for (;;) {
                        v42 = v41 & (v38 - 1);
                        v43 = local_1e8 + (uint64_t)v42 * 400;
                        v44 = *(uint128_t *)v43;
                        v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v45 != 0) {
                            v46 = (uint16_t)v45;
                            do {
                                v47 = ctz32(v46);
                                if (*(uint32_u *)(v43 + 16 + (uint64_t)v47 * 24) != v36) goto continue_142ad071d;
                                v48 = v38 << 4;
                                v49 = v47 | (v42 << 4);
                                if (v49 == v48) {
                                    v50 = v48;
                                    v51 = (struct s_142ad0500_34 *)local_1e0;
                                    v52 = v50 >> 4;
                                    v53 = v50 & 0xf;
                                    goto break_b62;
                                }
                                v51 = (struct s_142ad0500_34 *)local_1e0;
                                v54 = (void *)local_1e8;
                                v55 = v49;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v55 >> 4) * 400 + (v55 & 0xf)))) goto continue_142ad0906;
                                    v56 = v55;
                                    v52 = v56 >> 4;
                                    v53 = v56 & 0xf;
                                    goto break_b62;
                                continue_142ad0906:
                                    v57 = v55 + 1;
                                    v55 = v57;
                                } while (v48 != v55);
                                v58 = v48;
                                v52 = v58 >> 4;
                                v53 = v58 & 0xf;
                                goto break_b62;
                            continue_142ad071d:
                                v59 = (v46 - 1) & v46;
                                v46 = v59;
                            } while (v46 != 0);
                        }
                        v60 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                        if (v60 != 0) break;
                        v41 = v42 + 1;
                    }
                    v61 = this->f0x64_32;
                    if (v61 != v38 * 1392 / 100) {
                        v62 = ctz32(v60);
                        v63 = (v42 << 4) | v62;
                        *(uint8_t *)(v43 + v62) = local_1d4;
                        this->f0x64_32 = this->f0x64_32 + 1;
                        v64 = (void *)this->f0x68_64;
                        v65 = this->f0x60_32 << 4;
                        local_1e8 = (uint64_t)v64;
                        if (v63 == v65) {
                            v66 = v63;
                        } else {
                            v66 = v63;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v64)) + (uint64_t)(v66 >> 4) * 400 + (v66 & 0xf)))) break;
                                v67 = v66 + 1;
                                if (v65 == v67) {
                                    v66 = v65;
                                    break;
                                }
                                v66 = v67;
                            }
                        }
                        v53 = v66 & 0xf;
                        v52 = v66 >> 4;
                        v68 = v52 * 400 + local_1e8 + v53 * 24;
                        *(uint32_u *)(v68 + 16) = v36;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(v68 + 24)), 0);
                        v51 = (struct s_142ad0500_34 *)local_1e0;
                        break;
                    }
                    v39 = v61;
                    v40 = v38;
                }
                v69 = v39 << 1;
                v70 = mulhi_u64((uint64_t)(v69 < 17 ? 16 : v69) * 100 + 86, 0x2f149902f149903) - 1;
                v71 = (v70 >> 1) | v70;
                v72 = (v71 >> 2) | v71;
                v73 = (v72 >> 4) | v72;
                v74 = (v73 >> 8) | v73;
                v75 = ((v74 >> 16) | v74) + 1;
                v76 = (v75 >> 4) * 400;
                v77 = sub_144d9c140(16, v76);
                this->f0x68_64 = v77;
                this->f0x60_32 = (uint32_t)(v75 >> 4);
                v78 = 0;
                do {
                    *(uint64_u *)(v77 + v78) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v77 + v78))) + 8) = 0x8080808080808080;
                    v78 = v78 + 400;
                } while (v76 != v78);
                if (v40 != 0) {
                    v79 = (void *)local_1e8;
                    v80 = v79;
                    do {
                        v81 = 0;
                        do {
                            v82 = ((char *)(v80)) + v81;
                            if (sub_overflow_s8(0, *(uint8_t *)v82)) goto continue_b43;
                            v83 = (void *)this->f0x68_64;
                            v84 = (uint64_t)v80 + 16 + v81 * 24;
                            v85 = *(uint32_u *)v84;
                            v86 = this->f0x60_32 - 1;
                            v87 = (v85 >> 7) & v86;
                            for (;;) {
                                v88 = ((char *)(v83)) + v87 * 400;
                                v89 = *(uint128_t *)v88;
                                v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                if (v90 != 0) break;
                                v87 = ((uint32_t)v87 + 1) & v86;
                            }
                            v91 = ctz32(v90);
                            *(uint8_t *)(((char *)(v88)) + v91) = (uint8_t)v85 & 0x7f;
                            v92 = ((char *)(v88)) + v91 * 24;
                            *(uint64_u *)(((char *)(v92)) + 32) = *(uint64_u *)(v84 + 16);
                            *(uint128_u *)(((char *)(v92)) + 16) = *(uint128_u *)v84;
                            *(uint8_t *)v82 = 128;
                        continue_b43:
                            v81 = v81 + 1;
                        } while (v81 != 16);
                        v80 = ((char *)(v80)) + 400;
                    } while ((uint64_t)v80 != (uint64_t)v40 * 400 + (uint64_t)v79);
                }
                v93 = local_1e8;
                if (v93 != 0) {
                    sub_144d9c130(v93);
                }
            }
        break_b62:
            *(uint128_u *)(v52 * 400 + local_1e8 + v53 * 24 + 24) = *(uint128_u *)*(uint64_u *)&local_1cc[4];
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 128)));
            v94 = *(ptr_u *)(v51->f0x8_64 + 56);
            sub_142ad14a0(this->f0x30_32, *(uint32_u *)(v94 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v94 + 8)); return;
        }
        v95 = v31;
        v96 = this->f0x80_32;
        v97 = v31 == v96;
        this->f0x80_32 = v97 ? v31 + 0x10000 : v96;
        if (v31 != v96) {
            v31 = v97 ? v95 : (uint64_t)v96;
            continue;
        }
        v98 = ((uint32_t)this->f0x90_64 >> 7) & 0xffffff;
        v99 = this->f0x90_64;
        v100 = v98;
        while (v100 != 0) {
            if (v99 < 4294967296) {
                pause();
                v99 = this->f0x90_64;
            } else {
                v101 = this->f0x90_64;
                v102 = v99 == v101;
                this->f0x90_64 = v102 ? v99 + -4294967296 : v101;
                v103 = v102 ? v99 : v101;
                if (v99 == v103) {
                    v31 = v95;
                    goto continue_b8;
                }
                v99 = v103;
            }
            v100 = v100 - 1;
        }
        v104 = this->f0x90_64;
        do {
            *(uint64_u *)local_1b8 = v104;
            for (; v104 <= 4294967295; v104 = *(uint64_u *)local_1b8) {
                if ((uint8_t)sub_140006180(((char *)((void *)this)) + 144, 1, local_1b8) != 0) {
                    v31 = v95;
                    goto continue_b8;
                }
            }
            v105 = this->f0x90_64;
            v106 = v104 == v105;
            this->f0x90_64 = v106 ? v104 + -4294967296 : v105;
            v104 = v106 ? v104 : v105;
        } while (*(uint64_u *)local_1b8 != (uint64_t)v104);
        v31 = v95;
    }
}

void class_146325c30::vf2(struct s_142ad0c20_1 *a2)
{
    struct s_142ad0c20_32 *v1;
    struct s_142ad0c20_33 *v2;
    uint32_t v3, v4, v7, v9, v11, v12, v20, v22, v26, v28, v31, v33, v34, v35, v37, v38, v41, v42, v43,
        v44, v45, v46, v47, v50, v51, v52, v53, v59, v60, v63, v69, v70, v74, v75, v77, v79;
    void *v5, *v18, *v23, *v30, *v32, *v39, *v49, *v57, *v67, *v72, *v73;
    uint64_t v6, v8, v10, v15, v17, v24, v27, v54, v55, v56, v62, v64, v65, v66, v71;
    uint16_t v13;
    struct s_142ad0c20_36 *v14, *v16, *v19;
    struct class_1462b03e0 *v21;
    struct class_1462b03e0 *v25;
    bool v29, v76, v81, v85;
    uint128_t v36, v40, v58, v68;
    struct class_146325c30 *v48;
    struct s_142ad0c20_37 *v61;
    int64_t v78, v80, v82, v83, v84;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_e8[168];

    v1 = (struct s_142ad0c20_32 *)a2->f0x8_64;
    v2 = (struct s_142ad0c20_33 *)v1->f0x30_64;
    if (v2 != NULL) {
        v3 = v2->f0x40_32;
        if (v3 == 0x6b5ed08c || v3 == 0x48c26615) {
            v4 = this->f0x70_32;
            v5 = (void *)this->f0x78_64;
            v6 = sub_145ec1320(v4, v5, ((char *)((void *)v1)) + 32);
            v7 = v4 << 4;
            if ((uint32_t)v6 == -1) {
                v6 = v7;
                v8 = v7;
            } else if ((uint32_t)v6 != v7) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) {
                        v8 = v7;
                        break;
                    }
                    v9 = (uint32_t)v6 + 1;
                    if (v7 == v9) {
                        v6 = v7;
                        v8 = v7;
                        break;
                    }
                    v6 = v9;
                }
            } else {
                v8 = (uint32_t)v6;
            }
            v10 = (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf) * 24;
            if (v10 == (uint64_t)(v4 & 0xfffffff) * 400) {
                return;
            }
            if ((uint32_t)v6 != (uint32_t)v8) {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) {
                        v8 = (uint32_t)v6;
                        goto L_b54;
                    }
                    v11 = (uint32_t)v6 + 1;
                    v6 = v11;
                } while ((uint32_t)v8 != v11);
            }
        L_b54:
            v12 = *(uint32_u *)(((char *)(v5)) + (v10 + 16) + 16);
            sub_142ad1d30(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 112)), v8);
            v13 = *(uint16_u *)&g_147bd5a48;
            if (v13 == 0) {
                return;
            }
            v14 = ((struct s_141bd5c40_32 *)(*(ptr_u *)&g_147bd5a40));
            v15 = v13;
            v16 = v14;
            do {
                v17 = v15 >> 1;
                v18 = ((char *)((void *)v16)) + (v17 << 6);
                v19 = ((struct s_141bd5c40_32 *)(((char *)(v18)) + 64));
                v20 = *(uint32_u *)v18;
                v15 = v20 >= v12 ? v17 : ~v17 + v15;
                v16 = v20 < v12 ? v19 : v16;
            } while ((int64_t)v15 > 0);
            if ((uint64_t)v16 == (uint64_t)v14 + ((uint32_t)v13 << 6) || v16->f0x0_32 != v12) {
                return;
            }
            ((struct class_146257020 *)((struct class_146257020 *)&local_190))->ctor(v16->f0x28_32);
            v21 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v21->vt->vf1(v21, &local_190, 0, v19);
            v22 = v16->f0x1c_32;
            if (v22 != 0) {
                v23 = (void *)v16->f0x20_64;
                v24 = 0;
                do {
                    ((struct class_146257020 *)((struct class_146257020 *)local_e8))->ctor(*(uint32_u *)(((char *)(v23)) + v24));
                    v25 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    v25->vt->vf1(v25, local_e8, 0);
                    class_146209880__dtor((struct class_146209880 *)local_e8);
                    v24 = v24 + 20;
                } while (((uint64_t)v22 << 2) + ((uint64_t)v22 << 4) != v24);
            }
            class_146209880__dtor((struct class_146209880 *)&local_190);
            return;
        }
    }
    if (v1->f0x40_32 != *(uint32_u *)&g_147bd5a50) {
        return;
    }
    local_1a8 = (uint64_t)a2;
    v26 = this->f0x80_32;
    for (;;) {
    continue_b8:
        v27 = v26;
        if ((v26 & 0x10000ff) == 0) {
            v28 = this->f0x80_32;
            v29 = v26 == v28;
            this->f0x80_32 = v29 ? v26 | 0x1000000 : v28;
            if (v26 != v28) {
                v26 = v29 ? v27 : (uint64_t)v28;
                continue;
            }
            v30 = *(ptr_u *)(*(uint64_u *)(local_1a8 + 8) + 56);
            v31 = this->f0x60_32;
            if (v31 == 0) {
                v32 = (void *)this->f0x68_64;
                v33 = v31 << 4;
                v34 = v33;
            } else {
                v35 = *(uint32_u *)(v30 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v30 + 8);
                v32 = (void *)this->f0x68_64;
                v36 = (uint8_t)v35 & 0x7f;
                v37 = v35 >> 7;
                for (;;) {
                    v38 = v37 & (v31 - 1);
                    v39 = ((char *)(v32)) + (uint64_t)v38 * 400;
                    v40 = *(uint128_t *)v39;
                    v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v41 != 0) {
                        v42 = (uint16_t)v41;
                        do {
                            v43 = ctz32(v42);
                            if (*(uint32_u *)(((char *)(v39)) + 16 + (uint64_t)v43 * 24) != v35) goto continue_142ad0df7;
                            v44 = v43 | (v38 << 4);
                            if (v44 == -1) {
                                v33 = v31 << 4;
                                v34 = v33;
                                goto L_b44;
                            }
                            v45 = v31 << 4;
                            if (v44 == v45) {
                                v34 = v44;
                                v33 = v44;
                                goto L_b44;
                            }
                            v34 = v44;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v32)) + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) {
                                    v33 = v45;
                                    goto L_b44;
                                }
                                v46 = v34 + 1;
                                if (v45 == v46) {
                                    v33 = v45;
                                    v34 = v33;
                                    goto L_b44;
                                }
                                v34 = v46;
                            }
                        continue_142ad0df7:
                            v47 = (v42 - 1) & v42;
                            v42 = v47;
                        } while (v42 != 0);
                    }
                    if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                    v37 = v38 + 1;
                }
                v33 = v31 << 4;
                v34 = v33;
            }
        L_b44:
            if ((v34 & 0xf) * 24 + (uint64_t)(v34 >> 4) * 400 == (uint64_t)(v31 & 0xfffffff) * 400) {
                v48 = this;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 128)));
                v49 = *(ptr_u *)(*(uint64_u *)(local_1a8 + 8) + 56);
                sub_142ad2260(v48->f0x30_32, *(uint32_u *)(v49 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v49 + 8)); return;
            }
            while (v33 != v34) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v32)) + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) {
                    v33 = v34;
                    goto L_b65;
                }
                v50 = v34 + 1;
                v34 = v50;
            }
        L_b65:
            local_1a0 = (uint64_t)this;
            v51 = v33 >> 4;
            v52 = v51;
            v53 = v33 & 0xf;
            v54 = v31;
            v48 = this;
            for (;;) {
                v55 = v51;
                v56 = v55 * 400;
                v57 = ((char *)(v32)) + v56;
                v58 = *(uint128_t *)v57;
                v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                v60 = v59 == 0 ? 16 : ctz32(v59);
                if (v51 != v52) {
                    if (v60 == 0) break;
                    local_198 = (uint64_t)v32;
                    v61 = ((struct s_14011cb40_33 *)(((char *)(v57)) + 16));
                    v62 = 0;
                    while ((v63 = (v61->f0x0_32 >> 7) & (uint32_t)(v54 + 0x1ffffff), (v52 < v63 ? (uint32_t)v54 : 0) + (v52 - v63) > (v51 < v63 ? (uint32_t)v54 : 0) + (v51 - v63))) {
                        v62 = v62 + 1;
                        if (v60 == v62) {
                            v64 = v60;
                            v48 = (struct class_146325c30 *)local_1a0;
                            v32 = (void *)local_198;
                            goto L_b77;
                        }
                        v61 = ((struct s_14011cb40_33 *)(((char *)((void *)v61)) + 24));
                    }
                    v65 = v53;
                    v48 = (struct class_146325c30 *)local_1a0;
                    v66 = local_198 + (uint64_t)v52 * 400;
                    *(uint8_t *)(v65 + v66) = *(uint8_t *)(((char *)(v57)) + v62);
                    v67 = (void *)(v66 + v65 * 24);
                    *(uint64_u *)(((char *)(v67)) + 32) = v61->f0x10_64;
                    *(uint128_u *)(((char *)(v67)) + 16) = *(uint128_u *)v61;
                    v32 = (void *)v48->f0x68_64;
                    v57 = ((char *)(v32)) + v56;
                    v68 = *(uint128_t *)v57;
                    v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                    v64 = v69 == 0 ? 16 : ctz32(v69);
                } else {
                    v64 = v60;
                    v62 = v53;
                }
                v70 = v64 - 1;
                if (v70 != (uint32_t)v62) {
                    v71 = (uint32_t)v62;
                    *(uint8_t *)(((char *)(v57)) + v71) = *(uint8_t *)(((char *)(v57)) + v70);
                    v72 = ((char *)(v57)) + (uint64_t)v70 * 24;
                    v73 = ((char *)(v57)) + v71 * 24;
                    *(uint64_u *)(((char *)(v73)) + 32) = *(uint64_u *)(((char *)(v72)) + 32);
                    *(uint128_u *)(((char *)(v73)) + 16) = *(uint128_u *)(((char *)(v72)) + 16);
                    v32 = (void *)v48->f0x68_64;
                    v52 = v55;
                    v53 = v70;
                } else {
                    v52 = v55;
                    v53 = v62;
                }
            L_b77:
                if ((uint32_t)v64 != 16) break;
                v74 = v48->f0x60_32;
                v51 = (v51 + 1) & (v74 - 1);
                v54 = v74;
            }
            *(uint8_t *)(((char *)(v32)) + (uint64_t)v52 * 400 + v53) = 128;
            v48->f0x64_32 = v48->f0x64_32 - 1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 128)));
            v49 = *(ptr_u *)(*(uint64_u *)(local_1a8 + 8) + 56);
            sub_142ad2260(v48->f0x30_32, *(uint32_u *)(v49 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v49 + 8)); return;
        }
        v75 = this->f0x80_32;
        v76 = v26 == v75;
        this->f0x80_32 = v76 ? v26 + 0x10000 : v75;
        if (v26 != v75) {
            v26 = v76 ? v27 : (uint64_t)v75;
            continue;
        }
        v77 = ((uint32_t)this->f0x90_64 >> 7) & 0xffffff;
        v78 = this->f0x90_64;
        v79 = v77;
        while (v79 != 0) {
            if (v78 < 4294967296) {
                pause();
                v78 = this->f0x90_64;
            } else {
                v80 = this->f0x90_64;
                v81 = v78 == v80;
                this->f0x90_64 = v81 ? v78 + -4294967296 : v80;
                v82 = v81 ? v78 : v80;
                if (v78 == v82) {
                    v26 = v27;
                    goto continue_b8;
                }
                v78 = v82;
            }
            v79 = v79 - 1;
        }
        v83 = this->f0x90_64;
        do {
            local_190 = v83;
            for (; v83 <= 4294967295; v83 = local_190) {
                if ((uint8_t)sub_140006180(((char *)((void *)this)) + 144, 1, &local_190) != 0) {
                    v26 = v27;
                    goto continue_b8;
                }
            }
            v84 = this->f0x90_64;
            v85 = v83 == v84;
            this->f0x90_64 = v85 ? v83 + -4294967296 : v84;
            v83 = v85 ? v83 : v84;
        } while (local_190 != (uint64_t)v83);
        v26 = v27;
    }
}

void class_146325c30::vf13(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_80[15];
    uint8_t local_71[89];

    sub_142ad1310(this);
    v1 = ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a2)));
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_143338d40(0x58c84ca8)));
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = this;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142ad1420;
    *(ptr_u *)&local_71[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_142eb7360(((void *)(v1)), v2, ((uint64_t)(local_80)));
    v4 = *(uint64_u *)&local_71[81];
    if (v4 != 0) {
        ((fn_t)v4)(v3);
    }
    return;
}

void sub_142ad1310(struct s_142ad1310_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_40;

    v1 = a1->f0x80_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x80_32;
            v3 = v1 == v2;
            a1->f0x80_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                sub_140005570(((struct s_140005570_0 *)(((char *)((void *)a1)) + 96)));
                sub_142ad1a00(a1->f0x30_32);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 128))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = a1->f0x80_32;
            v6 = v1 == v5;
            a1->f0x80_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x90_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x90_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x90_64;
                    } else {
                        v10 = a1->f0x90_64;
                        v11 = v8 == v10;
                        a1->f0x90_64 = v11 ? v8 + -4294967296 : v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x90_64;
            do {
                local_40 = v13;
                for (; v13 <= 4294967295; v13 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 144, 1, &local_40) != 0) goto L_b17;
                }
                v14 = a1->f0x90_64;
                v15 = v13 == v14;
                a1->f0x90_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_40 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

int32_t sub_142ad1420(void *a1, struct s_142ad1420_1 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_142ad1420_32 *v2;
    void *v3, *v6;
    uint64_t v4;
    struct s_142ad1420_33 *v5;

    if (*(uint32_u *)&g_147bd5a50 != a3) {
        return 1;
    }
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((struct s_140052c00_37 *)(*(ptr_u *)a1));
    v3 = (void *)a2->f0x8_64;
    v4 = 0;
    do {
        v5 = ((struct s_140c16380_38 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5->f0x40_32 == a3) {
            v6 = (void *)v5->f0x38_64;
            sub_142ad14a0(v2->f0x30_32, *(uint32_u *)(v6 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v6 + 8));
        }
        v4 = v4 + 8;
    } while ((uint32_t)v1 << 3 != v4);
    return 1;
}

void sub_142ad14a0(uint32_t a1, uint32_t a2)
{
    sub_142ad14b0(a1, a2); return;
}

void sub_142ad14b0(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v19;
    struct s_142ad14b0_32 *v2, *v4;
    uint64_t v3, v5, v10, v11, v14, v16, v21, v23, v26, v29, v31, v34, v39, v42, v47;
    void *v6, *v8, *v24, *v27, *v38, *v44, *v46;
    uint32_t v7, v9, v12, v13, v15, v17, v25, v28, v32, v33, v37, v41, v43, v45, v48, v50, v52;
    bool v18, v49, v54, v58;
    struct s_142ad14b0_33 *v20, *v22;
    uint8_t v30, v35;
    struct class_1462b03e0 *v36;
    struct class_1462b03e0 *v40;
    int64_t v51, v53, v55, v56, v57;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_f0;

    v1 = *(uint16_u *)&g_147bd5a48;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142ad14b0_32 *)(*(ptr_u *)&g_147bd5a40));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 6);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142ad14b0_32 *)(v7 < a2 ? (uint64_t)v6 + 64 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 6) || v4->f0x0_32 != a2) {
        return;
    }
    v8 = (void *)v4->f0x10_64;
    v9 = v4->f0xc_32;
    local_1a8 = (uint64_t)&v4->f0x8_32;
    if (v9 != 0) {
        v10 = 0;
        do {
            if (*(uint32_u *)(((char *)(v8)) + v10) == a1) {
                local_1ac = 0;
                goto L_b15;
            }
            v10 = v10 + 4;
        } while ((uint64_t)v9 << 2 != v10);
    }
    if (v9 != v4->f0x8_32) {
        v11 = v9;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
        v13 = v4->f0xc_32;
        if (v13 != 0) {
            memcpy(v8, ((void *)(v4->f0x10_64)), (uint64_t)v13 << 2);
        }
        v14 = v4->f0x10_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v4->f0x10_64 = (uint64_t)v8;
        v4->f0x8_32 = v12;
        v11 = v4->f0xc_32;
    }
    v4->f0xc_32 = (uint32_t)v11 + 1;
    *(uint32_u *)(((char *)(v8)) + (v11 << 2)) = a1;
    local_1ac = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
L_b15:
    v15 = *(uint32_u *)&g_147bd56a0;
    for (;;) {
        v16 = v15;
        if ((v15 & 0x10000ff) == 0) {
            v17 = *(uint32_u *)&g_147bd56a0;
            v18 = v15 == v17;
            *(uint32_u *)&g_147bd56a0 = v18 ? v15 | 0x1000000 : v17;
            if (v15 != v17) {
                v15 = v18 ? v16 : (uint64_t)v17;
                continue;
            }
            v19 = *(uint16_u *)&g_147bd5a18;
            if (v19 != 0) {
                v20 = ((struct s_14076b190_32 *)(*(ptr_u *)&g_147bd5a10));
                v21 = v19;
                v22 = v20;
                do {
                    v23 = v21 >> 1;
                    v24 = ((char *)((void *)v22)) + ((v23 + (v21 & 0xfffffffffffffffe)) << 3);
                    v25 = *(uint32_u *)v24;
                    v21 = v25 >= a1 ? v23 : ~v23 + v21;
                    v22 = (struct s_142ad14b0_33 *)(v25 < a1 ? (uint64_t)v24 + 24 : (uint64_t)v22);
                } while ((int64_t)v21 > 0);
                v26 = local_1a8;
                if ((uint64_t)v22 != (uint64_t)v20 + (uint64_t)v19 * 24 && v22->f0x0_32 == a1) {
                    v27 = (void *)v22->f0x10_64;
                    v28 = v22->f0xc_32;
                    if (v28 != 0) {
                        v29 = 0;
                        do {
                            if (*(uint64_u *)(((char *)(v27)) + v29) == v26) {
                                v30 = 0;
                                goto L_b48;
                            }
                            v29 = v29 + 8;
                        } while ((uint64_t)v28 << 3 != v29);
                    }
                    if (v28 != v22->f0x8_32) {
                        v31 = v28;
                    } else {
                        v32 = (v28 > 1 ? v28 >> 1 : 1) + v28;
                        v27 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                        v33 = v22->f0xc_32;
                        if (v33 != 0) {
                            memcpy(v27, ((void *)(v22->f0x10_64)), (uint64_t)v33 << 3);
                        }
                        v34 = v22->f0x10_64;
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                        v22->f0x10_64 = (uint64_t)v27;
                        v22->f0x8_32 = v32;
                        v31 = v22->f0xc_32;
                    }
                    v22->f0xc_32 = (uint32_t)v31 + 1;
                    *(uint64_u *)(((char *)(v27)) + (v31 << 3)) = v26;
                }
            }
            v30 = local_1ac;
        L_b48:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0)));
            v35 = (uint8_t)sub_142ad1940(a2);
            v4->f0x3c_8 = v35;
            if ((v30 & v35) != 1) break;
            ((struct class_1462562d0 *)((struct class_1462562d0 *)&local_1a0))->ctor(a1, v4->f0x28_32, 1);
            v36 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v36->vt->vf1(v36, &local_1a0, 0, 1);
            v37 = v4->f0x1c_32;
            if (v37 != 0) {
                v38 = (void *)v4->f0x20_64;
                v39 = 0;
                do {
                    ((struct class_1462562d0 *)((struct class_1462562d0 *)&local_f0))->ctor(a1, *(uint32_u *)(((char *)(v38)) + v39), 1);
                    v40 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    v40->vt->vf1(v40, &local_f0, 0, 1);
                    class_146209880__dtor((struct class_146209880 *)&local_f0);
                    v39 = v39 + 20;
                } while (((uint64_t)v37 << 2) + ((uint64_t)v37 << 4) != v39);
            }
            if ((uint8_t)sub_142ad1990(a2) == 0) {
                class_146209880__dtor((struct class_146209880 *)&local_1a0);
                return;
            }
            v41 = *(uint32_u *)&g_147bd56d4;
            if (v41 != 0) {
                v42 = 0;
                do {
                    sub_140019da0(*(uint32_u *)(g_147bd5708 + v42 * 160), &local_f0);
                    v43 = local_f0;
                    if (v43 == a1) goto continue_b62;
                    v44 = (void *)v4->f0x10_64;
                    v45 = v4->f0xc_32;
                    if (v45 == 0) {
                        v46 = v44;
                    } else {
                        v46 = v44;
                        v47 = (uint64_t)v45 << 2;
                        while (*(uint32_u *)v46 != v43) {
                            if (v47 == 4) goto continue_b62;
                            v46 = ((char *)(v46)) + 4;
                            v47 = v47 - 4;
                        }
                    }
                    if ((uint64_t)v46 != (uint64_t)v44 + ((uint64_t)v45 << 2)) {
                        class_146209880__dtor((struct class_146209880 *)&local_1a0);
                        return;
                    }
                continue_b62:
                    v42 = v42 + 1;
                } while (v42 != v41);
            }
            sub_143332d10();
            class_146209880__dtor((struct class_146209880 *)&local_1a0);
            return;
        }
        v48 = *(uint32_u *)&g_147bd56a0;
        v49 = v15 == v48;
        *(uint32_u *)&g_147bd56a0 = v49 ? v15 + 0x10000 : v48;
        if (v15 != v48) {
            v15 = v49 ? v16 : (uint64_t)v48;
            continue;
        }
        v50 = ((uint32_t)*(uint64_u *)&g_147bd56b0 >> 7) & 0xffffff;
        v51 = *(uint64_u *)&g_147bd56b0;
        v52 = v50;
        while (v52 != 0) {
            if (v51 < 4294967296) {
                pause();
                v51 = *(uint64_u *)&g_147bd56b0;
            } else {
                v53 = *(uint64_u *)&g_147bd56b0;
                v54 = v51 == v53;
                *(uint64_u *)&g_147bd56b0 = v54 ? v51 + -4294967296 : v53;
                v55 = v54 ? v51 : v53;
                if (v51 == v55) goto L_b31;
                v51 = v55;
            }
            v52 = v52 - 1;
        }
        v56 = *(uint64_u *)&g_147bd56b0;
        do {
            local_1a0 = v56;
            for (; v56 <= 4294967295; v56 = local_1a0) {
                if ((uint8_t)sub_140006180(&g_147bd56b0, 1, &local_1a0) != 0) goto L_b31;
            }
            v57 = *(uint64_u *)&g_147bd56b0;
            v58 = v56 == v57;
            *(uint64_u *)&g_147bd56b0 = v58 ? v56 + -4294967296 : v57;
            v56 = v58 ? v56 : v57;
        } while (local_1a0 != (uint64_t)v56);
    L_b31:
        v15 = v16;
    }
    return;
}

int8_t sub_142ad1940(uint32_t a1)
{
    struct s_142ad1940_32 *v1;

    v1 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
    if ((uint8_t)sub_1415003e0(((struct s_140003fc0_0 *)(v1)), a1, (v1->f0x48_8 & 2) >> 1) == 0) {
        return 1;
    }
    return sub_14093e920(((struct s_140001550_33 *)(v1)), a1, 2);
}

int8_t sub_142ad1990(uint32_t a1)
{
    struct s_142ad1990_33 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6;

    v1 = (struct s_142ad1990_33 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v3)) + (v4 << 3)) == 0xbcb1b9bb) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return 0;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v3)) + (v5 << 3));
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v6 != 0xecd89b78);
        if (v6 == 0xecd89b78) {
            return v4;
        }
        if ((uint64_t)v2 - 1 != v5) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return v4;
}

void sub_142ad1a00(uint32_t a1)
{
    uint32_t v1, v2, v10, v11, v13, v15, v22, v24, v26;
    bool v3, v23, v28, v32;
    uint16_t v4;
    struct s_142ad1a00_32 *v5, *v7;
    uint64_t v6, v8, v12, v17, v19, v21;
    void *v9, *v16, *v18, *v20;
    struct s_142ad1a00_33 *v14;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147bd56a0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147bd56a0;
            v3 = v1 == v2;
            *(uint32_u *)&g_147bd56a0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_147bd5a18;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0))); return;
            }
            v5 = ((struct s_1401808c0_33 *)(*(ptr_u *)&g_147bd5a10));
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = ((char *)((void *)v7)) + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= a1 ? v8 : ~v8 + v6;
                v7 = (struct s_142ad1a00_32 *)(v10 < a1 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v4 * 24 || v7->f0x0_32 != a1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0))); return;
            }
            v11 = v7->f0xc_32;
            if (v11 == 0) {
                v7->f0xc_32 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0))); return;
            }
            v12 = 0;
            v13 = v11;
            do {
                v14 = ((struct s_1400095e0_32 *)(*(ptr_u *)(v7->f0x10_64 + (v12 << 3))));
                v15 = v14->f0x4_32;
                if (v15 == 0) goto continue_b29;
                v16 = (void *)v14->f0x8_64;
                v17 = (uint64_t)v15 << 2;
                v18 = v16;
                v19 = v17;
                for (;;) {
                    v20 = ((char *)(v18)) + 4;
                    if (*(uint32_u *)v18 == a1) break;
                    if (v19 == 4) goto continue_b29;
                    v18 = v20;
                    v19 = v19 - 4;
                }
                memmove(v18, v20, ((uint64_t)(((char *)(v16)) + v17 - (uint64_t)v20)));
                v14->f0x4_32 = v14->f0x4_32 - 1;
                v13 = v7->f0xc_32;
            continue_b29:
                v12 = v12 + 1;
            } while (v12 < v13);
            v7->f0xc_32 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0))); return;
        }
        v21 = v1;
        v22 = *(uint32_u *)&g_147bd56a0;
        v23 = v1 == v22;
        *(uint32_u *)&g_147bd56a0 = v23 ? v1 + 0x10000 : v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_147bd56b0 >> 7) & 0xffffff;
        v25 = *(uint64_u *)&g_147bd56b0;
        v26 = v24;
        while (v26 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = *(uint64_u *)&g_147bd56b0;
            } else {
                v27 = *(uint64_u *)&g_147bd56b0;
                v28 = v25 == v27;
                *(uint64_u *)&g_147bd56b0 = v28 ? v25 + -4294967296 : v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) goto L_b16;
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = *(uint64_u *)&g_147bd56b0;
        do {
            local_38 = v30;
            for (; v30 <= 4294967295; v30 = local_38) {
                if ((uint8_t)sub_140006180(&g_147bd56b0, 1, &local_38) != 0) goto L_b16;
            }
            v31 = *(uint64_u *)&g_147bd56b0;
            v32 = v30 == v31;
            *(uint64_u *)&g_147bd56b0 = v32 ? v30 + -4294967296 : v31;
            v30 = v32 ? v30 : v31;
        } while (local_38 != (uint64_t)v30);
    L_b16:
        v1 = v21;
    }
}

void sub_142ad1bd0(uint32_t a1, uint8_t a2)
{
    uint16_t v1;
    struct s_142ad1bd0_32 *v2, *v4;
    uint64_t v3, v5, v8, v13, v16;
    void *v6, *v12;
    uint32_t v7, v11, v14, v15;
    uint8_t v9;
    struct class_1462b03e0 *v10;
    uint32_t local_e8;

    v1 = *(uint16_u *)&g_147bd5a48;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142ad1bd0_32 *)(*(ptr_u *)&g_147bd5a40));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 6);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_142ad1bd0_32 *)(v7 < a1 ? (uint64_t)v6 + 64 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 6) || v4->f0x0_32 != a1) {
        return;
    }
    if (v4->f0x3c_8 == a2) {
        return;
    }
    v4->f0x3c_8 = a2;
    if (v4->f0xc_32 != 0) {
        v8 = 0;
        do {
            v9 = v4->f0x3c_8;
            ((struct class_1462562d0 *)((struct class_1462562d0 *)&local_e8))->ctor(*(uint32_u *)(v4->f0x10_64 + (v8 << 2)), v4->f0x28_32, v9);
            v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v10->vt->vf1(v10, &local_e8, 0, v9);
            class_146209880__dtor((struct class_146209880 *)&local_e8);
            v8 = v8 + 1;
        } while (v8 < v4->f0xc_32);
    }
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_142ad1990(a1) == 0) {
        return;
    }
    v11 = *(uint32_u *)&g_147bd56d4;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)v4->f0x10_64;
    v13 = 0;
    do {
        sub_140019da0(*(uint32_u *)(g_147bd5708 + v13 * 160), &local_e8);
        v14 = v4->f0xc_32;
        if (v14 == 0) goto continue_b17;
        v15 = local_e8;
        v16 = 0;
        do {
            if (*(uint32_u *)(((char *)(v12)) + v16) == v15) {
                sub_143332d10();
                return;
            }
            v16 = v16 + 4;
        } while ((uint64_t)v14 << 2 != v16);
    continue_b17:
        v13 = v13 + 1;
    } while (v13 != v11);
    return;
}

void sub_142ad1d30(struct s_142ad1d30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v20, v21;
    uint64_t v4, v6, v13, v15, v16, v17, v22;
    void *v5, *v7, *v12, *v18, *v23, *v24;
    uint128_t v8, v19;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    local_78 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_70 = v6;
            local_68 = (uint64_t)v5;
            local_7c = v3;
            local_60 = (uint64_t)v7;
            v12 = ((char *)(v7)) + 16;
            v13 = 0;
            for (;;) {
                local_58 = *(uint128_u *)v12;
                v14 = ((uint32_t)sub_144dd1900(&local_58, 16, 0) >> 7) & (v11 + 0x1ffffff);
                if (v2 - v14 + (v2 < v14 ? v11 : 0) <= (v1 < v14 ? v11 : 0) + (v1 - v14)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    a1 = (struct s_142ad1d30_0 *)local_78;
                    v3 = local_7c;
                    goto L_b12;
                }
                v12 = ((char *)(v12)) + 24;
            }
            v16 = local_7c;
            v17 = local_68 + (uint64_t)v2 * 400;
            *(uint8_t *)(v16 + v17) = *(uint8_t *)(local_60 + v13);
            v18 = (void *)(v17 + v16 * 24);
            *(uint64_u *)(((char *)(v18)) + 32) = *(uint64_u *)(((char *)(v12)) + 16);
            a1 = (struct s_142ad1d30_0 *)local_78;
            *(uint128_u *)(((char *)(v18)) + 16) = *(uint128_u *)v12;
            v7 = (void *)(a1->f0x8_64 + local_70);
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v15 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v21 = v15 - 1;
        if (v21 != (uint32_t)v13) {
            v22 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v22) = *(uint8_t *)(((char *)(v7)) + v21);
            v23 = ((char *)(v7)) + (uint64_t)v21 * 24;
            v24 = ((char *)(v7)) + v22 * 24;
            *(uint64_u *)(((char *)(v24)) + 32) = *(uint64_u *)(((char *)(v23)) + 32);
            *(uint128_u *)(((char *)(v24)) + 16) = *(uint128_u *)(((char *)(v23)) + 16);
            v2 = v4;
            v3 = v21;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 400 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_142ad1f10(struct s_142ad1f10_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28,
        v29, v30, v32, v49, v53;
    void *v2, *v5, *v11, *v27, *v42, *v43, *v45, *v48, *v51, *v55;
    uint64_t v6, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v46, v47, v50, v54, v56;
    uint128_t v7, v12, v52;
    uint8_t v9;
    struct s_142ad1f10_32 *v21;
    struct s_142ad1f10_33 *v31;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    local_70 = (uint64_t)a3;
    local_80 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = (void *)local_70;
            local_68 = *(uint128_u *)v5;
            v6 = sub_144dd1900(&local_68, 16, 0);
            v7 = *(uint128_u *)v5;
            v8 = v1 - 1;
            v9 = (uint8_t)v6 & 0x7f;
            v10 = ((uint32_t)v6 >> 7) & v8;
            for (;;) {
                v11 = ((char *)(v2)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (v7 != *(uint128_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 24)) goto continue_142ad1fdd;
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b30;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b30:
                        v21 = (struct s_142ad1f10_32 *)local_80;
                        v21->f0x8_32 = v16;
                        v21->f0xc_32 = v18;
                        v21->f0x10_8 = 0;
                        v21->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142ad1fdd:
                        v22 = (v14 - 1) & v14;
                        v14 = v22;
                    } while (v14 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v8;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v11)) + v25) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v10 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v31 = (struct s_142ad1f10_33 *)local_80;
                v31->f0x0_64 = (uint64_t)v27;
                v31->f0x8_32 = v28;
                v31->f0xc_32 = v29;
                v31->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v32 = v3 << 1;
        local_78 = (uint64_t)v2;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (void *)local_78;
            v43 = v42;
            do {
                v44 = 0;
                do {
                    v45 = ((char *)(v43)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = (uint64_t)v43 + 16 + v44 * 24;
                    local_68 = *(uint128_u *)v46;
                    v47 = sub_144dd1900(&local_68, 16, 0);
                    v48 = (void *)a1->f0x8_64;
                    v49 = a1->f0x0_32 - 1;
                    v50 = ((uint32_t)v47 >> 7) & v49;
                    for (;;) {
                        v51 = ((char *)(v48)) + v50 * 400;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v47 & 0x7f;
                    v55 = ((char *)(v51)) + v54 * 24;
                    *(uint64_u *)(((char *)(v55)) + 32) = *(uint64_u *)(v46 + 16);
                    *(uint128_u *)(((char *)(v55)) + 16) = *(uint128_u *)v46;
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = ((char *)(v43)) + 400;
            } while ((uint64_t)v43 != (uint64_t)v4 * 400 + (uint64_t)v42);
        }
        v56 = local_78;
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    return;
}

void sub_142ad2260(uint32_t a1, uint32_t a2)
{
    sub_142ad2270(a1, a2); return;
}

void sub_142ad2270(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v18;
    struct s_142ad2270_32 *v2, *v4;
    uint64_t v3, v5, v10, v12, v21, v23, v28, v29, v31, v37, v39;
    void *v6, *v9, *v11, *v13, *v14, *v24, *v27, *v30, *v32, *v36;
    uint32_t v7, v8, v15, v16, v25, v26, v35, v40, v42, v44;
    bool v17, v41, v46, v50;
    uint8_t v19, v33;
    struct s_142ad2270_33 *v20, *v22;
    struct class_1462b03e0 *v34;
    struct class_1462b03e0 *v38;
    int64_t v43, v45, v47, v48, v49;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_f0[176];

    v1 = *(uint16_u *)&g_147bd5a48;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142ad2270_32 *)(*(ptr_u *)&g_147bd5a40));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 6);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142ad2270_32 *)(v7 < a2 ? (uint64_t)v6 + 64 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 6) || v4->f0x0_32 != a2) {
        return;
    }
    v8 = v4->f0xc_32;
    if (v8 == 0) {
        local_1ac = 0;
    } else {
        v9 = (void *)v4->f0x10_64;
        v10 = (uint64_t)v8 << 2;
        v11 = v9;
        v12 = v10;
        for (;;) {
            v13 = ((char *)(v11)) + 4;
            if (*(uint32_u *)v11 == a1) break;
            if (v12 == 4) {
                local_1ac = 0;
                goto L_b11;
            }
            v11 = v13;
            v12 = v12 - 4;
        }
        v14 = (void *)memmove(v11, v13, ((uint64_t)(((char *)(v9)) + v10 - (uint64_t)v13)));
        v4->f0xc_32 = v4->f0xc_32 - 1;
        local_1ac = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
    }
L_b11:
    local_1a8 = (uint64_t)v4 + 8;
    v15 = *(uint32_u *)&g_147bd56a0;
    for (;;) {
    continue_b12:
        if ((v15 & 0x10000ff) == 0) {
            v16 = *(uint32_u *)&g_147bd56a0;
            v17 = v15 == v16;
            *(uint32_u *)&g_147bd56a0 = v17 ? v15 | 0x1000000 : v16;
            if (v15 != v16) {
                v15 = v17 ? (uint64_t)v15 : (uint64_t)v16;
                continue;
            }
            v18 = *(uint16_u *)&g_147bd5a18;
            if (v18 == 0) {
                v19 = local_1ac;
            } else {
                v20 = ((struct s_1401808c0_33 *)(*(ptr_u *)&g_147bd5a10));
                v21 = v18;
                v22 = v20;
                do {
                    v23 = v21 >> 1;
                    v24 = ((char *)((void *)v22)) + ((v23 + (v21 & 0xfffffffffffffffe)) << 3);
                    v25 = *(uint32_u *)v24;
                    v21 = v25 >= a1 ? v23 : ~v23 + v21;
                    v22 = (struct s_142ad2270_33 *)(v25 < a1 ? (uint64_t)v24 + 24 : (uint64_t)v22);
                } while ((int64_t)v21 > 0);
                if ((uint64_t)v22 == (uint64_t)v20 + (uint64_t)v18 * 24) {
                    v19 = local_1ac;
                } else if (v22->f0x0_32 != a1) {
                    v19 = local_1ac;
                } else {
                    v26 = v22->f0xc_32;
                    if (v26 != 0) {
                        v27 = (void *)v22->f0x10_64;
                        v28 = local_1a8;
                        v29 = (uint64_t)v26 << 3;
                        v30 = v27;
                        v31 = v29;
                        do {
                            v32 = ((char *)(v30)) + 8;
                            if (*(uint64_u *)v30 != v28) goto continue_142ad24a2;
                            memmove(v30, v32, ((uint64_t)(((char *)(v27)) + v29 - (uint64_t)v32)));
                            v22->f0xc_32 = v22->f0xc_32 - 1;
                            v19 = local_1ac;
                            goto L_b39;
                        continue_142ad24a2:
                            v30 = v32;
                            v31 = v31 - 8;
                        } while (v31 != 0);
                    }
                    v19 = 0;
                }
            }
        L_b39:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0)));
            v33 = (uint8_t)sub_142ad1940(a2);
            v4->f0x3c_8 = v33;
            if ((v19 & v33) != 1) break;
            ((struct class_1462562d0 *)((struct class_1462562d0 *)&local_1a0))->ctor(a1, v4->f0x28_32, 0);
            v34 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v34->vt->vf1(v34, &local_1a0, 0, 0);
            v35 = v4->f0x1c_32;
            if (v35 != 0) {
                v36 = (void *)v4->f0x20_64;
                v37 = 0;
                do {
                    ((struct class_1462562d0 *)((struct class_1462562d0 *)local_f0))->ctor(a1, *(uint32_u *)(((char *)(v36)) + v37), 0);
                    v38 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    v38->vt->vf1(v38, local_f0, 0, 0);
                    class_146209880__dtor((struct class_146209880 *)local_f0);
                    v37 = v37 + 20;
                } while (((uint64_t)v35 << 2) + ((uint64_t)v35 << 4) != v37);
            }
            class_146209880__dtor((struct class_146209880 *)&local_1a0);
            return;
        }
        v39 = v15;
        v40 = *(uint32_u *)&g_147bd56a0;
        v41 = v15 == v40;
        *(uint32_u *)&g_147bd56a0 = v41 ? v15 + 0x10000 : v40;
        if (v15 != v40) {
            v15 = v41 ? v39 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)*(uint64_u *)&g_147bd56b0 >> 7) & 0xffffff;
        v43 = *(uint64_u *)&g_147bd56b0;
        v44 = v42;
        while (v44 != 0) {
            if (v43 < 4294967296) {
                pause();
                v43 = *(uint64_u *)&g_147bd56b0;
            } else {
                v45 = *(uint64_u *)&g_147bd56b0;
                v46 = v43 == v45;
                *(uint64_u *)&g_147bd56b0 = v46 ? v43 + -4294967296 : v45;
                v47 = v46 ? v43 : v45;
                if (v43 == v47) {
                    v15 = v39;
                    goto continue_b12;
                }
                v43 = v47;
            }
            v44 = v44 - 1;
        }
        v48 = *(uint64_u *)&g_147bd56b0;
        do {
            local_1a0 = v48;
            for (; v48 <= 4294967295; v48 = local_1a0) {
                if ((uint8_t)sub_140006180(&g_147bd56b0, 1, &local_1a0) != 0) {
                    v15 = v39;
                    goto continue_b12;
                }
            }
            v49 = *(uint64_u *)&g_147bd56b0;
            v50 = v48 == v49;
            *(uint64_u *)&g_147bd56b0 = v50 ? v48 + -4294967296 : v49;
            v48 = v50 ? v48 : v49;
        } while (local_1a0 != (uint64_t)v48);
        v15 = v39;
    }
    return;
}
