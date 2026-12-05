#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e45ca0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140a4d440.h"
#include "unsorted/1452340d0.h"
#include "unsorted/145647140.h"
#include "unsorted/145c49db0.h"

void class_146376ca0::vf2(uint64_t a2, struct s_141e45ca0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v43, v70, v96;
    bool v2;
    uint32_t v3, v9, v26, v38, v42, v44, v52, v53, v54, v55, v56, v58, v68, v69, v73, v86, v93, v95;
    struct s_141e45ca0_32 *v4, *v6, *v59, *v76, *v90;
    uint64_t v5, v7, v10, v11, v12, v13, v20, v21, v23, v25, v37, v41, v45, v48, v50, v57, v62, v72, v89,
        v91, v94;
    void *v8, *v24, *v51, *v60, *v80, *v92, *v97;
    float v14, v15, v16;
    uint128_t v17, v18, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v46, v63, v64, v65,
        v67, v74, v75, v78, v79, v82, v83, v85, v87, v88;
    struct s_141e45ca0_33 *v19, *v22;
    struct s_141e45ca0_34 *v47, *v49;
    uint8_t v61;
    int32_t v66, v77, v81, v84;
    struct s_145c49db0_0 *v71;
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a3->f0x30_16;
    *(ptr_u *)&local_138[64] = ((char *)((void *)a3)) + 40;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = (struct s_141e45ca0_32 *)a3->f0x28_64;
        v3 = 0;
        for (;;) {
            v5 = v1;
            v6 = v4;
            do {
                v7 = v5 >> 1;
                v8 = ((char *)((void *)v6)) + (v7 << 6);
                v9 = *(uint32_u *)v8;
                v5 = v9 >= v3 ? v7 : ~v7 + v5;
                v6 = (struct s_141e45ca0_32 *)(v9 < v3 ? (uint64_t)v8 + 64 : (uint64_t)v6);
            } while ((int64_t)v5 > 0);
            if ((uint64_t)v6 == ((uint32_t)v1 << 6) + (uint64_t)v4 || v6->f0x0_32 != v3) break;
            v3 = v3 + 1;
        }
    }
    v10 = v3;
    __chkstk();
    v11 = (uint64_t)local_138 - (v10 << 4);
    v12 = v10 << 2;
    *(uint64_u *)&local_138[48] = v11;
    __chkstk();
    v13 = v11 - ((v12 + 15) & 0xfffffffffffffff0);
    if (v3 == 0) {
        return;
    }
    v14 = this->f0x48_f32;
    v15 = (this->f0x4c_f32 - v14) * 0.5f;
    v16 = 6.2831855f / (float)(int32_t)this->f0x50_32;
    v17 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
    if (v2) {
        memset(((void *)(v13)), 0, v12);
        v18 = __clobbered_xmm0;
    } else {
        v19 = ((struct s_140a4d440_36 *)(*(ptr_u *)*(uint64_u *)&local_138[64]));
        v20 = 0;
        v18 = insert128(0x40c90fdb, as_u32(v16), 0, 32);
        do {
            v21 = v1;
            v22 = v19;
            do {
                v23 = v21 >> 1;
                v24 = ((char *)((void *)v22)) + (v23 << 6);
                v25 = *(uint32_u *)v24;
                v21 = v20 <= v25 ? v23 : ~v23 + v21;
                v22 = (struct s_141e45ca0_33 *)(v20 > v25 ? (uint64_t)v24 + 64 : (uint64_t)v22);
            } while ((int64_t)v21 > 0);
            if ((uint64_t)v22 == ((uint32_t)v1 << 6) + (uint64_t)v19 || v20 != v22->f0x0_32) {
                v26 = 0;
            } else {
                v18 = *(uint128_t *)(((char *)((void *)v22)) + 16);
                *(uint128_t *)(*(uint64_u *)&local_138[48] + (v20 << 4)) = v18;
                v26 = v22->f0x34_32;
            }
            *(uint32_u *)(v13 + (v20 << 2)) = v26;
            v20 = v20 + 1;
        } while (v20 != v10);
    }
    *(uint64_u *)&local_138[56] = v10;
    v27 = v_fmul32x4(v17, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v28 = v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v29 = v_ftosi_rtz32x4(v28);
    v30 = v_sitof32x4(v29);
    v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v17));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
    v34 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v29 & u128(0x100000001, 0x100000001);
    v36 = v_select32x4(v_eq32x4(v35, 0), v33, v34);
    v37 = 0;
    v38 = 512;
    v39 = v_shuffle32x4(v18, (uint128_t)as_u32(v15 + v14), -1, 4, -1, -1);
    v40 = v_sub32x4(v29, v_eq32x4(v28, v28));
    do {
        v41 = v13 + (v37 << 2);
        v42 = *(uint32_u *)v41;
        *(uint32_u *)&local_138[76] = v38;
        if (v42 != 0) {
            v43 = a3->f0x30_16;
            v44 = v37 + 256;
            v45 = v37 << 4;
            v46 = v_fadd32x4(v39, *(uint128_u *)(*(uint64_u *)&local_138[48] + v45));
            if (v43 != 0) {
                v47 = ((struct s_141e45ca0_32 *)(*(ptr_u *)*(uint64_u *)&local_138[64]));
                v48 = v43;
                v49 = v47;
                do {
                    v50 = v48 >> 1;
                    v51 = ((char *)((void *)v49)) + (v50 << 6);
                    v52 = *(uint32_u *)v51;
                    v48 = v52 >= v44 ? v50 : ~v50 + v48;
                    v49 = (struct s_141e45ca0_34 *)(v52 < v44 ? (uint64_t)v51 + 64 : (uint64_t)v49);
                } while ((int64_t)v48 > 0);
                if ((uint64_t)v49 != (uint64_t)v47 + ((uint32_t)v43 << 6) && v49->f0x0_32 == v44) {
                    *(uint128_t *)(((char *)((void *)v49)) + 16) = v46;
                    v49->f0x24_f32 = v15;
                    v49->f0x28_32 = this->f0x54_32;
                    v53 = *(uint32_u *)v41;
                    v49->f0x34_32 = v53;
                    v54 = 0;
                    v55 = v53;
                    goto L_b25;
                }
            }
            v56 = this->f0x54_32;
            a3->f0x20_8 = 0;
            if (v43 == a3->f0x32_16) {
                *(uint32_u *)&local_138[16] = v56;
                sub_145c49db0(((struct s_140145b90_0 *)(*(uint64_u *)&local_138[64])), (uint64_t)v43 + 16, v43);
                v57 = a3->f0x30_16;
                v58 = *(uint32_u *)&local_138[16];
            } else {
                v57 = v43;
                v58 = v56;
            }
            v59 = (struct s_141e45ca0_32 *)a3->f0x28_64;
            a3->f0x30_16 = v57 + 1;
            v60 = ((char *)((void *)v59)) + ((uint32_t)(uint16_t)v57 << 6);
            *(uint32_u *)v60 = v44;
            *(uint128_t *)(((char *)(v60)) + 16) = v46;
            *(uint32_u *)(((char *)(v60)) + 32) = 0x1ffff;
            *(float_u *)(((char *)(v60)) + 36) = v15;
            *(uint32_u *)(((char *)(v60)) + 40) = v58;
            *(uint64_u *)(((char *)(v60)) + 44) = 0;
            *(uint32_u *)(((char *)(v60)) + 52) = v42;
            *(uint64_u *)(((char *)(v60)) + 56) = 0;
            v54 = ((uint64_t)v59 & 0xffffffffffffff00) | 1;
            v55 = v42;
        L_b25:
            if ((int32_t)this->f0x50_32 < 2) {
                v61 = v54;
            } else {
                v62 = v45 + *(uint64_u *)&local_138[48];
                v61 = v54;
                v63 = v_select32x4(v_sub32x4(0, v35), v33, v34);
                v64 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
                v65 = v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
                if ((uint8_t)v54 != 0) {
                    v66 = 1;
                    v67 = *(uint128_t *)v62;
                    v68 = *(uint32_u *)&local_138[76];
                    do {
                        v69 = this->f0x54_32;
                        a3->f0x20_8 = 0;
                        v70 = a3->f0x30_16;
                        if (v70 == a3->f0x32_16) {
                            *(uint32_u *)&local_138[40] = v66;
                            v71 = ((struct s_140145b90_0 *)(*(ptr_u *)&local_138[64]));
                            *(uint128_t *)&local_138[16] = v40;
                            *(uint128_t *)local_138 = v67;
                            *(uint32_u *)&local_138[44] = v69;
                            sub_145c49db0(v71, (uint64_t)v70 + 16, v70);
                            v72 = a3->f0x30_16;
                            v66 = *(uint32_u *)&local_138[40];
                            v67 = *(uint128_t *)local_138;
                            v73 = *(uint32_u *)&local_138[44];
                            v40 = *(uint128_t *)&local_138[16];
                        } else {
                            v72 = v70;
                            v73 = v69;
                        }
                        v74 = v_fmul32x4(v65, v39);
                        v75 = v_fmul32x4(v64, v39);
                        v76 = (struct s_141e45ca0_32 *)a3->f0x28_64;
                        v77 = v66 + 1;
                        a3->f0x30_16 = v72 + 1;
                        v78 = v_shuffle32x4(v74, v74, 1, 0, 7, 7);
                        v79 = v_fadd32x4(v75, v78);
                        v80 = ((char *)((void *)v76)) + ((uint32_t)(uint16_t)v72 << 6);
                        *(uint32_u *)v80 = v68;
                        v39 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v78, v75), v79, 0, 4, 1, 5), v_shuffle32x4(v39, v79, 2, 1, 5, 7), 2, 1, 4, 6);
                        *(uint128_t *)(((char *)(v80)) + 16) = v_fadd32x4(v39, v67);
                        *(uint32_u *)(((char *)(v80)) + 32) = 0x1ffff;
                        *(float_u *)(((char *)(v80)) + 36) = v15;
                        *(uint32_u *)(((char *)(v80)) + 40) = v73;
                        *(uint64_u *)(((char *)(v80)) + 44) = 0;
                        *(uint32_u *)(((char *)(v80)) + 52) = v55;
                        *(uint64_u *)(((char *)(v80)) + 56) = 0;
                        v66 = v77;
                        v68 = v68 + 256;
                    } while (v66 < (int32_t)this->f0x50_32);
                } else {
                    v81 = 1;
                    do {
                        v82 = v_fmul32x4(v65, v39);
                        v83 = v_fmul32x4(v64, v39);
                        v84 = v81 + 1;
                        v85 = v_shuffle32x4(v82, v82, 1, 0, 7, 7);
                        v86 = (v84 << 8) + (uint32_t)v37;
                        v87 = *(uint128_t *)v62;
                        v88 = v_shuffle32x4(v_fsub32x4(v85, v83), v_fadd32x4(v83, v85), 0, 4, 1, 5);
                        v89 = a3->f0x30_16;
                        v90 = (struct s_141e45ca0_32 *)a3->f0x28_64;
                        do {
                            v91 = v89 >> 1;
                            v92 = ((char *)((void *)v90)) + (v91 << 6);
                            v93 = *(uint32_u *)v92;
                            v89 = v93 >= v86 ? v91 : ~v91 + v89;
                            v90 = (struct s_141e45ca0_32 *)(v93 < v86 ? (uint64_t)v92 + 64 : (uint64_t)v90);
                        } while ((int64_t)v89 > 0);
                        v39 = v_shuffle32x4(v88, v_shuffle32x4(v39, v88, 2, 0, 7, 4), 2, 1, 4, 6);
                        *(uint128_t *)(((char *)((void *)v90)) + 16) = v_fadd32x4(v39, v87);
                        v90->f0x24_f32 = v15;
                        v90->f0x28_32 = this->f0x54_32;
                        v90->f0x34_32 = *(uint32_u *)v41;
                        v81 = v84;
                    } while (v81 < (int32_t)this->f0x50_32);
                }
            }
            if (v61 != 0) {
                v94 = *(uint64_u *)&local_138[56];
                v95 = *(uint32_u *)&local_138[76];
                if (a3->f0x20_8 == 0) {
                    v96 = a3->f0x30_16;
                    if (v96 != 0) {
                        v97 = *(ptr_u *)*(uint64_u *)&local_138[64];
                        sub_145234d50(v97, ((char *)(v97)) + ((uint32_t)v96 << 6), v96);
                    }
                    a3->f0x20_8 = 1;
                }
                goto continue_b33;
            }
        }
        v95 = *(uint32_u *)&local_138[76];
        v94 = *(uint64_u *)&local_138[56];
    continue_b33:
        v37 = v37 + 1;
        v38 = v95 + 1;
    } while (v37 != v94);
    return;
}
