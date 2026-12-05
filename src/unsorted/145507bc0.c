#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145507bc0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141287640.h"
#include "unsorted/1418a39a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145290560.h"
#include "unsorted/145290570.h"
#include "unsorted/14556dc90.h"
#include "unsorted/145647140.h"
#include "unsorted/145ed7b10.h"

void sub_145507bc0(struct s_145507bc0_0 *a1, struct s_145507bc0_1 *a2)
{
    uint8_t v1, v63;
    uint32_t v2, v4, v5, v6, v10, v12, v17, v18, v19, v42, v47, v51, v53, v54, v57, v85;
    void *v3, *v14, *v15, *v24, *v26, *v44, *v45, *v50, *v56, *v64, *v69, *v71, *v87, *v88;
    uint64_t v7, v8, v9, v13, v16, v22, v23, v28, v32, v36, v40, v43, v46, v48, v49, v52, v58, v59, v62,
        v65, v66, v67, v75, v79, v83, v86;
    uint16_t v11, v29, v30, v31, v68, v73, v74;
    int32_t v20, v55;
    int64_t v21, v60;
    uint128_t v25, v27, v33, v34, v35, v37, v38, v39, v41, v70, v72, v76, v77, v78, v80, v81, v82, v84;
    struct s_145ed7b10_0 *v61;
    uint8_t local_fa88[48000];
    uint8_t local_3f08[16000];
    uint8_t local_88[16];
    uint8_t local_78[32];

    v1 = a2->f0x10_8;
    if (v1 != 5) {
        if (v1 >= 15) {
            return;
        }
        if (((uint32_t)0x778f >> ((uint32_t)v1 & 0x1f)) & 1) {
            __chkstk();
            *(ptr_u *)&local_88[8] = local_3f08;
            *(uint64_u *)local_88 = 1000;
            __chkstk();
            *(ptr_u *)&local_78[8] = local_fa88;
            *(uint64_u *)local_78 = 3000;
            VCALL(a2, 19)(a2, local_88, local_78, 8);
            a1->f0x4_32 = 0;
            v2 = *(uint32_u *)&local_88[4];
            if (v2 != 0) {
                v3 = *(ptr_u *)&local_88[8];
                sub_14556dc90(a1, v2);
                memcpy(a1->f0x8_64, v3, (uint64_t)v2 << 4);
                a1->f0x4_32 = v2;
            }
            v4 = *(uint32_u *)&local_78[4];
            v5 = a1->f0x14_32 + v4;
            if (a1->f0x10_32 >= v5) {
                v6 = v4;
            } else {
                sub_145ed7b10((void *)a1 + 16, v5);
                v6 = *(uint32_u *)&local_78[4];
            }
            if (v6 == 0) {
                return;
            }
            v7 = 3;
            v8 = 0;
            do {
                v9 = *(uint64_u *)&local_78[8] + v7;
                if ((*(uint8_t *)v9 & 7) != 0) goto continue_b42;
                v10 = *(uint32_u *)(v9 + 1);
                v11 = *(uint16_u *)(v9 + 5);
                v12 = a1->f0x14_32;
                if (v12 != a1->f0x10_32) {
                    v13 = v12;
                } else {
                    sub_145ed7b10((void *)a1 + 16, (v12 < 2 ? 1 : v12 >> 1) + v12);
                    v13 = a1->f0x14_32;
                }
                v14 = (void *)a1->f0x18_64;
                a1->f0x14_32 = v13 + 1;
                v15 = v14 + (uint64_t)(uint32_t)v13 * 6;
                *(uint32_u *)v15 = v10;
                *(uint16_u *)(v15 + 4) = v11;
                v6 = *(uint32_u *)&local_78[4];
            continue_b42:
                v8 = v8 + 1;
                v7 = v7 + 16;
            } while (v8 < v6);
        } else {
            if (v1 != 4) {
                return;
            }
            v16 = sub_141287640(a2);
            v17 = a2->f0xd0_32;
            *(uint8_t *)&local_78[31] = v16;
            if (a1->f0x4_32 < v17 && a1->f0x0_32 < v17) {
                sub_1418a39a0(a1, v17);
            }
            a1->f0x4_32 = v17;
            *(ptr_u *)&local_78[16] = (void *)a1 + 16;
            v18 = a2->f0xd4_32;
            v19 = a1->f0x14_32 + v18;
            if (a1->f0x10_32 >= v19) {
                v20 = v18;
            } else {
                sub_145ed7b10(*(uint64_u *)&local_78[16], v19);
                v20 = a2->f0xd4_32;
            }
            if (v20 < 1) {
                return;
            }
            v21 = 0;
            v22 = 8;
            do {
                if (*(uint8_t *)&local_78[31] != 0) {
                    v23 = VCALL(a2, 29)(a2, (uint32_t)v21);
                    if ((VCALL(a2, 10)(a2, (uint32_t)v23)   >> 26) & 1) goto continue_b60;
                }
                v24 = (void *)a2 + 144;
                v25 = *(uint128_u *)v24;
                v26 = (void *)a2 + 160;
                v27 = *(uint128_u *)v26;
                v28 = a2->f0x88_64 + v22;
                v29 = *(uint16_u *)(v28 - 4);
                v30 = *(uint16_u *)(v28 - 2);
                v31 = *(uint16_u *)v28;
                v32 = a2->f0xb0_64 + (uint64_t)v29 * 6;
                v33 = insert128((uint128_t)*(uint32_u *)v32, *(uint16_u *)(v32 + 4), 32, 16);
                *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v29 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v33, v33, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v25, v25, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v27, v27, 0, 1, 2, 0))));
                v34 = *(uint128_u *)v24;
                v35 = *(uint128_u *)v26;
                v36 = a2->f0xb0_64 + (uint64_t)v30 * 6;
                v37 = insert128((uint128_t)*(uint32_u *)v36, *(uint16_u *)(v36 + 4), 32, 16);
                *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v30 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v37, v37, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v34, v34, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v35, v35, 0, 1, 2, 0))));
                v38 = *(uint128_u *)v24;
                v39 = *(uint128_u *)v26;
                v40 = a2->f0xb0_64 + (uint64_t)v31 * 6;
                v41 = insert128((uint128_t)*(uint32_u *)v40, *(uint16_u *)(v40 + 4), 32, 16);
                *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v31 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v41, v41, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v38, v38, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v39, v39, 0, 1, 2, 0))));
                v42 = a1->f0x14_32;
                if (v42 != a1->f0x10_32) {
                    v43 = v42;
                } else {
                    sub_145ed7b10(*(uint64_u *)&local_78[16], (v42 < 2 ? 1 : v42 >> 1) + v42);
                    v43 = a1->f0x14_32;
                }
                v44 = (void *)a1->f0x18_64;
                a1->f0x14_32 = v43 + 1;
                v45 = v44 + (uint64_t)(uint32_t)v43 * 6;
                *(uint16_u *)v45 = v29;
                *(uint16_u *)(v45 + 2) = v30;
                *(uint16_u *)(v45 + 4) = v31;
            continue_b60:
                v21 = v21 + 1;
                v22 = v22 + 16;
            } while (v21 < (int32_t)a2->f0xd4_32);
        }
    } else {
        v46 = sub_141287640(a2);
        v47 = a2->f0xd0_32;
        v48 = (uint32_t)v46;
        *(uint8_t *)&local_78[31] = v46;
        if (a1->f0x4_32 >= v47 || a1->f0x0_32 >= v47) {
            v49 = __clobbered_r8;
        } else {
            v50 = (void *)sub_144d9c140(16, (uint64_t)v47 << 4);
            v51 = a1->f0x4_32;
            if (v51 == 0) {
                v49 = v51;
            } else {
                memcpy(v50, a1->f0x8_64, (uint64_t)v51 << 4);
                v49 = __clobbered_r8;
            }
            v52 = a1->f0x8_64;
            if (v52 == 0) {
                v48 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
            } else {
                sub_144d9c130(v52);
                v48 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
                v49 = __clobbered_r8;
            }
            a1->f0x8_64 = (uint64_t)v50;
            a1->f0x0_32 = v47;
        }
        a1->f0x4_32 = v47;
        v53 = a2->f0xd4_32;
        v54 = a1->f0x14_32 + v53;
        if (a1->f0x10_32 >= v54) {
            v55 = v53;
        } else {
            v56 = (void *)sub_144d9c140(2, ((uint64_t)v54 << 1) + ((uint64_t)v54 << 2));
            v57 = a1->f0x14_32;
            if (v57 != 0) {
                memcpy(v56, a1->f0x18_64, ((uint64_t)v57 << 1) + ((uint64_t)v57 << 2));
            }
            v58 = a1->f0x18_64;
            if (v58 != 0) {
                sub_144d9c130(v58);
                v48 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
            } else {
                v48 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
            }
            a1->f0x18_64 = (uint64_t)v56;
            a1->f0x10_32 = v54;
            v55 = a2->f0xd4_32;
            v49 = __clobbered_r8;
        }
        if (v55 < 1) {
            return;
        }
        v59 = 8;
        v60 = 0;
        v61 = (void *)a1 + 16;
        do {
            v62 = a2->f0x88_64 + v59;
            v63 = *(uint8_t *)(v62 - 5);
            if ((uint8_t)v48 == 0) {
                if ((v63 & 7) != 0) goto continue_b23;
            } else {
                v64 = (void *)a2->f0x0_64;
                v65 = *(uint64_u *)(v64 + 232);
                if (v65 != (uint64_t)class_14667b510__vf29) {
                    v66 = ((fn_t)v65)(a2, (uint32_t)v60, v49, v48);
                    v64 = (void *)a2->f0x0_64;
                    v48 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
                } else {
                    v66 = *(uint8_t *)(a2->f0x118_64 + v60);
                }
                v49 = *(uint64_u *)(v64 + 80);
                if (v49 != (uint64_t)class_14667b510__vf10) {
                    v67 = ((fn_t)v49)(a2, (uint32_t)v66, v49, v48);
                    v48 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
                    v49 = __clobbered_r8;
                } else {
                    v67 = *(uint64_u *)(a2->f0xf0_64 + ((int64_t)(int32_t)v66 << 3));
                }
                if ((v63 & 7) != 0 || ((uint32_t)v67 & 0x4000000) != 0) goto continue_b23;
            }
            v68 = *(uint16_u *)(v62 - 4);
            v69 = (void *)a2 + 144;
            v70 = *(uint128_u *)v69;
            v71 = (void *)a2 + 160;
            v72 = *(uint128_u *)v71;
            v73 = *(uint16_u *)(v62 - 2);
            v74 = *(uint16_u *)v62;
            v75 = a2->f0xb0_64 + (uint64_t)v68 * 6;
            v76 = insert128((uint128_t)*(uint32_u *)v75, *(uint16_u *)(v75 + 4), 32, 16);
            *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v68 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v76, v76, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v70, v70, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v72, v72, 0, 1, 2, 0))));
            v77 = *(uint128_u *)v69;
            v78 = *(uint128_u *)v71;
            v79 = a2->f0xb0_64 + (uint64_t)v73 * 6;
            v80 = insert128((uint128_t)*(uint32_u *)v79, *(uint16_u *)(v79 + 4), 32, 16);
            *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v73 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v80, v80, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v77, v77, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v78, v78, 0, 1, 2, 0))));
            v81 = *(uint128_u *)v69;
            v82 = *(uint128_u *)v71;
            v83 = a2->f0xb0_64 + (uint64_t)v74 * 6;
            v84 = insert128((uint128_t)*(uint32_u *)v83, *(uint16_u *)(v83 + 4), 32, 16);
            *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v74 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v84, v84, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v81, v81, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v82, v82, 0, 1, 2, 0))));
            v85 = a1->f0x14_32;
            if (v85 == a1->f0x10_32) {
                *(ptr_u *)&local_78[16] = v61;
                sub_145ed7b10(v61, (v85 > 1 ? v85 >> 1 : 1) + v85);
                v86 = a1->f0x14_32;
                v48 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
                v61 = *(ptr_u *)&local_78[16];
                v49 = __clobbered_r8;
            } else {
                v86 = v85;
            }
            v87 = (void *)a1->f0x18_64;
            a1->f0x14_32 = v86 + 1;
            v88 = v87 + (uint64_t)(uint32_t)v86 * 6;
            *(uint16_u *)v88 = v68;
            *(uint16_u *)(v88 + 2) = v73;
            *(uint16_u *)(v88 + 4) = v74;
        continue_b23:
            v60 = v60 + 1;
            v59 = v59 + 16;
        } while (v60 < (int32_t)a2->f0xd4_32);
    }
    return;
}
