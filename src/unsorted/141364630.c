#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141364630.h"
#include "unsorted/140001000.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/14040ca90.h"
#include "unsorted/140512e70.h"
#include "unsorted/140686420.h"
#include "unsorted/1406d3250.h"
#include "unsorted/14078b8f0.h"
#include "unsorted/140938190.h"
#include "unsorted/1409b2aa0.h"
#include "unsorted/140ba5190.h"
#include "unsorted/140eda200.h"
#include "unsorted/1411dd820.h"
#include "unsorted/141faf020.h"
#include "unsorted/1428412b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1452e7040.h"
#include "unsorted/14537e370.h"
#include "unsorted/14537e440.h"
#include "unsorted/14544ed40.h"
#include "unsorted/1454c7e30.h"

int32_t sub_141364630(struct s_141364630_0 *a1)
{
    uint64_t v1, v4, v5, v8, v11, v12, v14, v15, v20, v25, v30, v33, v47, v58, v59, v64, v69, v70, v75,
        v80, v84, v85;
    void *v2, *v3, *v6, *v9, *v10, *v24, *v37;
    struct s_141364630_32 *v7;
    struct s_141364630_33 *v13;
    struct s_141364630_34 *v16, *v32;
    struct s_141364630_35 *v17;
    uint32_t v18, v19, v21, v22, v23, v29, v35, v36, v39, v46, v50, v51, v54, v56, v57, v61, v62, v65,
        v66, v72, v74, v77, v78, v81, v82, v83, v87, v88, v89, v90, v91, v93, v94;
    uint128_t v26, v27, v43, v44, v45, v71;
    struct s_141364630_36 *v28;
    uint8_t v31, v67, v68, v92;
    struct s_141364630_37 *v34;
    bool v38;
    struct s_1454c7e30_0 *v40;
    struct s_141364630_38 *v41;
    float v42;
    struct s_1454c7e30_1 *v48;
    struct s_141364630_41 *v49;
    v256_t v52, v53;
    struct s_141364630_42 *v55;
    struct s_141364630_39 *v60;
    struct s_141364630_40 *v63;
    struct s_141364630_44 *v73;
    struct s_141364630_45 *v76;
    struct s_141364630_46 *v79;
    struct s_141364630_47 *v86;
    uint8_t local_1018[96];
    uint128_t local_fb8;
    uint8_t local_fa8[24];
    uint8_t local_f90[40];
    uint8_t local_f68[3828];

    v1 = a1->f0x8_64;
    v2 = (void *)a1 + (int64_t)(int32_t)a1->f0xf860_32 * 29536;
    v3 = v2 + 4512;
    v4 = sub_14537e440(v3);
    if ((uint32_t)v4 != 1) {
        if (*(uint8_t *)(v2 + 4566) != 1) {
            return v4;
        }
        if (*(uint8_t *)(v2 + 4567) != 1) {
            return v4;
        }
    }
    v5 = v1 & 0xfffffffffffffff0;
    v6 = (void *)(v5 + 156);
    v7 = (struct s_141364630_32 *)sub_144dd7540(*(uint32_u *)v6);
    if (v7 == NULL || (v7->f0x4b1_8 & 1) == 0) {
        *(uint8_t *)&local_1018[63] = (uint8_t)sub_141faf020();
        *(uint64_u *)&local_fa8[16] = 10;
        v8 = 0;
        for (;;) {
            v9 = v2 + 4536;
            v10 = v2 + 4566;
            if ((uint32_t)sub_14537e370(*(uint64_u *)v9, *(uint8_t *)v10) <= (uint32_t)v8) break;
            v11 = v8 + 1;
            *(uint32_u *)&local_fa8[20] = v11;
            *(uint32_u *)(local_1018 + (v8 << 2) + 136) = v8;
            v8 = v11;
        }
        v12 = (uint32_t)v8;
        sub_140512e70(local_f90, local_f90 + (v12 << 2), v12, v3);
        v13 = (struct s_141364630_33 *)sub_144fa1860(*(uint32_u *)v6);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = ((uint64_t)v13 & 0xffffffffffffff00) | ((v13->f0xe6b_8 & 0x20) >> 5);
        }
        if (*(uint32_u *)&local_fa8[20] != 0) {
            *(uint32_u *)&local_1018[72] = v14;
            *(uint64_u *)&local_1018[88] = v5;
            *(uint64_u *)&local_1018[80] = 0;
            *(uint32_u *)&local_1018[76] = (v14 & 0xffffffffffffff00) | 1;
            v15 = 0;
            v16 = NULL;
            do {
                v17 = (struct s_141364630_35 *)sub_1452e7040(*(uint64_u *)v9, *(uint8_t *)v10, *(uint32_u *)(local_1018 + (v15 << 2) + 136));
                if (v17 != NULL) {
                    v18 = v17->f0xe8_32;
                    if (v18 != 0x1ffff) {
                        v19 = v18 & 0x1ffff;
                        if (v19 != 0x1ffff) {
                            v20 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                            if (v20 != 0) {
                                v21 = *(uint32_u *)(*(uint64_u *)(v20 + 40) + ((uint64_t)v19 << 2));
                                v22 = (v21 >> 17) & 0x3ff;
                                if (v22 == v18 >> 22) {
                                    v23 = *(uint32_u *)(v20 + 48);
                                    if ((v21 & v23) == v23 && *(uint64_u *)v20 != 0) {
                                        v24 = (void *)v17->f0x0_64;
                                        *(ptr_u *)&local_1018[64] = v17;
                                        v25 = VTCALL(v24, 0)(v17, 0xbb25f739, v24, v22,   &v26,   &v27);
                                        if ((uint8_t)v25 != 0) {
                                            v28 = *(ptr_u *)&local_1018[64];
                                            v29 = v28->f0xe8_32;
                                            v30 = (uint64_t)v29 & 0x1ffff;
                                            if (v30 == 0x1ffff) {
                                                v31 = 0;
                                                v32 = NULL;
                                                v33 = 0;
                                            } else {
                                                v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
                                                if (v34 == NULL) {
                                                    v31 = 0;
                                                    v32 = NULL;
                                                    v33 = 0;
                                                } else {
                                                    v35 = *(uint32_u *)(v34->f0x28_64 + (v30 << 2));
                                                    if (((v35 >> 17) & 0x3ff) != v29 >> 22) {
                                                        v31 = 0;
                                                        v32 = NULL;
                                                        v33 = 0;
                                                    } else {
                                                        v36 = v34->f0x30_32;
                                                        if ((v35 & v36) != v36) {
                                                            v31 = 0;
                                                            v32 = NULL;
                                                            v33 = 0;
                                                        } else {
                                                            v37 = (void *)v34->f0x0_64;
                                                            if (v37 == NULL) {
                                                                v31 = 0;
                                                                v32 = NULL;
                                                                v33 = 0;
                                                            } else {
                                                                v32 = v37 + (uint32_t)v30 * v34->f0x8_32;
                                                                v38 = *(uint8_t *)((void *)v32 + 48) == 3;
                                                                if ((v38 & *(uint8_t *)&local_1018[63]) != 1) {
                                                                    v31 = v38;
                                                                    v32 = v38 ? v32 : NULL;
                                                                    v33 = 0;
                                                                } else {
                                                                    v33 = ((int8_t (*)(FD_ANYARGS))sub_142841580)(v32,   &v26,   &v27);
                                                                    v28 = *(ptr_u *)&local_1018[64];
                                                                    v31 = 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            v39 = v28->f0x1d0_32;
                                            v16 = (struct s_141364630_34 *)(v16 != NULL ? (uint64_t)v16 : (v31 != 0 ? (uint64_t)v32 : (uint64_t)v16));
                                            if (v39 - 3 > 1) {
                                                v40 = *(ptr_u *)&local_1018[88];
                                                local_fb8 = *(uint128_t *)((void *)v40 + 112);
                                                sub_144dc3790(&local_fb8, local_fa8);
                                                v41 = *(ptr_u *)&local_1018[64];
                                                v42 = v41->f0xf0_f32;
                                                v43 = v_fsub32x4(*(uint128_t *)((void *)v41 + 208), *(uint128_u *)local_fa8);
                                                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                                                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > v42 * v42)) {
                                                    v46 = v41->f0xe8_32;
                                                    v47 = (uint64_t)v46 & 0x1ffff;
                                                    if (v47 == 0x1ffff) {
                                                        v48 = NULL;
                                                    } else {
                                                        v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3));
                                                        if (v49 == NULL) {
                                                            v48 = NULL;
                                                        } else {
                                                            v50 = *(uint32_u *)(v49->f0x28_64 + (v47 << 2));
                                                            v51 = v49->f0x30_32;
                                                            v48 = (struct s_1454c7e30_1 *)((((v46 >> 22) ^ ((v50 >> 17) & 0x3ff)) | ((v50 & v51) ^ v51)) != 0 ? 0 : v49->f0x8_32 * (uint32_t)v47 + v49->f0x0_64);
                                                        }
                                                    }
                                                    sub_1454c7e30(v40, v48, (void *)v41 + 320, (void *)v41 + 432, (void *)v41 + 312, 0);
                                                    *(uint32_u *)&local_1018[76] = 0;
                                                    goto continue_b17;
                                                }
                                                v41->f0x130_32 = 2;
                                            } else {
                                                if (v39 != 3) {
                                                    if ((uint8_t)v33 != 0 || v28->f0x1ce_16 != 0) {
                                                        if ((v28->f0x12c_8 & 4) != 0) {
                                                            v52 = concat256_128(v26, v27);
                                                            v53 = v_eq32x8(v52, v52);
                                                            *(uint64_u *)local_f68 = 0xffffffff;
                                                            *(uint32_u *)&local_f68[8] = 0;
                                                            *(uint128_t *)&local_f68[16] = 0;
                                                            *(uint32_u *)&local_f68[1568] = 64;
                                                            *(v256_u *)&local_f68[1684] = v53;
                                                            *(v256_u *)&local_f68[1652] = v53;
                                                            *(v256_u *)&local_f68[1620] = v53;
                                                            *(v256_u *)&local_f68[1588] = v53;
                                                            *(uint32_u *)&local_f68[1584] = (*(uint32_u *)&local_f68[1584] & 0xfffffc00) + 1;
                                                            *(uint32_u *)&local_f68[1716] = 0;
                                                            *(uint32_u *)&local_f68[3824] = 0;
                                                            if ((uint8_t)sub_1411dd820((void *)v28 + 272, local_f68) == 0) {
                                                                v54 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                            } else {
                                                                v55 = *(ptr_u *)&local_1018[64];
                                                                v55->f0x130_32 = *(uint32_u *)&local_f68[4];
                                                                v56 = *(uint64_u *)&local_1018[80];
                                                                v55->f0x134_32 = *(uint32_u *)&local_f68[8];
                                                                v54 = v56;
                                                            }
                                                            *(uint64_u *)&local_1018[80] = v54;
                                                            goto continue_b17;
                                                        }
                                                        if (v28->f0x130_32 == 0 && (*(uint8_t *)&local_1018[80] & 1) == 0) {
                                                            v57 = v28->f0xe8_32;
                                                            v58 = (uint64_t)v57 & 0x1ffff;
                                                            if (v58 == 0x1ffff) {
                                                                v59 = 0;
                                                            } else {
                                                                v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v57 >> 17) & 0x1f) << 3));
                                                                if (v60 == NULL) {
                                                                    v59 = 0;
                                                                } else {
                                                                    v61 = *(uint32_u *)(v60->f0x28_64 + (v58 << 2));
                                                                    v62 = v60->f0x30_32;
                                                                    v59 = (((v57 >> 22) ^ ((v61 >> 17) & 0x3ff)) | ((v61 & v62) ^ v62)) != 0 ? 0 : v60->f0x8_32 * (uint32_t)v58 + v60->f0x0_64;
                                                                }
                                                            }
                                                            v63 = (struct s_141364630_40 *)sub_1406d37f0(a1, v59);
                                                            v64 = *(uint64_u *)&local_1018[64];
                                                            if (v63 != NULL) {
                                                                v65 = *(uint32_u *)&g_14abbef40;
                                                                v66 = v63->f0x108_32;
                                                                if (((v65 - v66 > 499) | (uint8_t)v33) == 1) {
                                                                    if (((v65 < v63->f0x10c_32) & (uint8_t)v33) != 1) goto L_b51;
                                                                }
                                                                *(uint32_u *)(v64 + 304) = v63->f0x130_32;
                                                                *(uint32_u *)(v64 + 308) = v63->f0x134_32;
                                                                *(uint32_u *)(v64 + 264) = v66;
                                                            }
                                                        L_b51:
                                                            if (*(uint32_u *)(v64 + 304) == 0) {
                                                                if (v31 == 0) {
                                                                    v67 = *(uint32_u *)&local_1018[72];
                                                                    v68 = 0;
                                                                } else {
                                                                    v69 = sub_144e72530(v32->f0x9c_32);
                                                                    v67 = *(uint32_u *)&local_1018[72];
                                                                    if ((uint8_t)v69 == 0) {
                                                                        v68 = 0;
                                                                        v64 = *(uint64_u *)&local_1018[64];
                                                                    } else if ((uint8_t)sub_1450a0e20(v32, 0) != 0) {
                                                                        v68 = 0;
                                                                        v64 = *(uint64_u *)&local_1018[64];
                                                                    } else {
                                                                        v68 = (uint8_t)sub_140686420(v32->f0x9c_32);
                                                                        v64 = *(uint64_u *)&local_1018[64];
                                                                    }
                                                                }
                                                                if (((v32 == NULL) & ((v16 != NULL) & v67)) != 0 || v68 != 0) {
                                                                    *(uint32_u *)(v64 + 304) = 2;
                                                                    v32 = v16;
                                                                } else if ((uint8_t)v33 == 0) {
                                                                    ((void (*)(FD_ANYARGS))sub_140eda200)(a1->f0x8_64, v64, -1.0f,   &v70);
                                                                    *(uint64_u *)&local_1018[80] = (v70 & 0xffffffffffffff00) | 1;
                                                                    v32 = v16;
                                                                } else {
                                                                    ((void (*)(FD_ANYARGS))sub_14544ed40)(*(uint32_u *)(*(uint64_u *)&local_1018[88] + 156),   &v71);
                                                                    sub_140eda200(a1->f0x8_64, *(uint64_u *)&local_1018[64], v71);
                                                                    v72 = *(uint32_u *)&g_14abbef40;
                                                                    v73 = *(ptr_u *)&local_1018[64];
                                                                    *(uint64_u *)&local_1018[80] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                                    v73->f0x10c_32 = v72;
                                                                    if ((*(uint8_t *)&local_1018[72] & (v32 == v16)) == 0) {
                                                                        v74 = a1->f0x10d0_32;
                                                                        v75 = sub_14501bbd0(v74, a1->f0x1120_8);
                                                                        v76 = *(ptr_u *)&local_1018[64];
                                                                        if ((uint8_t)v75 == 0) {
                                                                            v77 = v72 + 200;
                                                                            v76->f0x10c_32 = v77;
                                                                        } else {
                                                                            v78 = v74 & 0x1ffff;
                                                                            if (v78 != 0x1ffff) {
                                                                                v79 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3));
                                                                                if (v79 == NULL) {
                                                                                    v80 = 0;
                                                                                } else {
                                                                                    v81 = v79->f0x30_32;
                                                                                    v82 = *(uint32_u *)(v79->f0x28_64 + ((uint64_t)v78 << 2));
                                                                                    v80 = (((v74 >> 22) ^ ((v82 >> 17) & 0x3ff)) | ((v82 & v81) ^ v81)) != 0 ? 0 : v78 * v79->f0x8_32 + v79->f0x0_64;
                                                                                }
                                                                            } else {
                                                                                v80 = 0;
                                                                            }
                                                                            v83 = v76->f0xe8_32;
                                                                            v84 = (uint64_t)v83 & 0x1ffff;
                                                                            if (v84 == 0x1ffff) {
                                                                                v85 = 0;
                                                                            } else {
                                                                                v86 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v83 >> 17) & 0x1f) << 3));
                                                                                if (v86 == NULL) {
                                                                                    v85 = 0;
                                                                                } else {
                                                                                    v87 = *(uint32_u *)(v86->f0x28_64 + (v84 << 2));
                                                                                    v88 = v86->f0x30_32;
                                                                                    v85 = (((v83 >> 22) ^ ((v87 >> 17) & 0x3ff)) | ((v87 & v88) ^ v88)) != 0 ? 0 : v86->f0x8_32 * (uint32_t)v84 + v86->f0x0_64;
                                                                                }
                                                                            }
                                                                            if (v80 == v85) {
                                                                                v89 = v72 + 50;
                                                                                v76->f0x10c_32 = v89;
                                                                                goto continue_b17;
                                                                            }
                                                                            v90 = v72 + 200;
                                                                            v76->f0x10c_32 = v90;
                                                                        }
                                                                        goto continue_b17;
                                                                    }
                                                                }
                                                                v16 = v32;
                                                                goto continue_b17;
                                                            }
                                                        }
                                                    }
                                                    goto continue_b17;
                                                }
                                                *(uint32_u *)&local_1018[76] = 0;
                                            }
                                            goto continue_b17;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            continue_b17:
                v15 = v15 + 1;
            } while (v15 < *(uint32_u *)&local_fa8[20]);
            v91 = *(uint32_u *)&local_1018[76];
            v92 = ~(uint8_t)v91 | *(uint8_t *)&local_1018[80];
            if ((v92 & 1) != 0) {
                return ((uint64_t)v91 & 0xffffffffffffff00) | v92;
            }
        }
    }
    v93 = *(uint32_u *)&g_14a943768;
    a1->f0xf868_32 = v93 + (v93 == 0);
    v94 = ~a1->f0xf860_32 & 1;
    a1->f0xf860_32 = v94;
    v4 = sub_1409b2aa0((void *)a1 + 4512 + (uint64_t)v94 * 0x7360);
    a1->f0xf864_8 = 0;
    return v4;
}
