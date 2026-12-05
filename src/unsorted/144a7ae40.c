#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a7ae40.h"
#include "unsorted/140005030.h"
#include "unsorted/140006000.h"
#include "unsorted/140095400.h"
#include "unsorted/145647140.h"

void sub_144a7ae40(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_10;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    local_10 = a1;
    sub_144a7ae90(&local_10, a2, a4, v3, v1, a3, v2);
    return;
}

uint64_t sub_144a7ae90(void *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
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
    struct s_144a7ae90_32 *v1, *v12, *v67;
    uint64_t v2, v4, v5, v6, v7, v10, v13, v15, v16, v18, v23, v35, v36, v39, v40, v43, v44, v46, v49,
        v54, v55, v57, v59, v60, v61, v68, v69, v70, v110, v111, v113, v120, v123, v124;
    struct s_144a7ae90_33 *v3;
    int32_t v8, v38, v62;
    v256_t v9, v19, v20, v21, v25, v26, v27, v28, v30, v33;
    uint32_t v11, v45;
    struct s_144a7ae90_34 *v14;
    void *v17, *v24, *v34, *v41, *v42, *v47, *v52, *v56, *v112, *v115, *v117, *v119;
    float v22, v51, v58, v63, v114, v116, v118, v121, v122;
    uint128_t v29, v31, v32, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v125;
    struct s_144a7ae90_36 *v37;
    uint8_t v48, v50, v64;
    struct s_144a7ae90_37 *v53;
    struct s_144a7ae90_39 *v65;
    uint16_t v66;
    uint8_t local_168[112];
    uint32_t local_f4;
    uint8_t local_f0[8];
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
    v1 = *(ptr_u *)a1;
    v2 = a2;
    *(uint64_u *)&local_168[104] = a3;
    v3 = (struct s_144a7ae90_33 *)v1->f0x8_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v4 = v2 << 2;
    v5 = (v4 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_168 - v5;
    __chkstk();
    v7 = v6 - v5;
    v8 = v3->f0x30_32;
    *(uint64_u *)&local_168[40] = v8;
    if (v8 < 1) {
        return v8;
    }
    *(ptr_u *)&local_168[56] = a4;
    *(uint32_u *)&local_168[92] = a2;
    *(ptr_u *)&local_168[64] = a1;
    *(uint64_u *)&local_168[48] = v4;
    *(uint64_u *)&local_168[72] = (v2 + 7) & 0xfffffffffffffff8;
    v9 = zext256_64(v2 - 1);
    *(v256_u *)local_168 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
    v10 = 0;
    v11 = v2;
    do {
        v12 = *(ptr_u *)a1;
        *(uint64_u *)&local_168[80] = v10;
        v13 = v10 * 12 + *(uint64_u *)v12->f0x8_64;
        local_f4 = 0x3f800000;
        *(uint64_u *)&local_168[96] = v13;
        if (a4 == NULL) {
            v1 = (struct s_144a7ae90_32 *)memcpy(v6, a6, *(uint64_u *)&local_168[48]);
        } else {
            v14 = *(ptr_u *)&local_168[96];
            v15 = v14->f0x0_32;
            v16 = v14->f0x4_32;
            v17 = *(ptr_u *)a4;
            v18 = a7;
            *(ptr_u *)(v7 - 16) = &local_f4;
            v1 = (struct s_144a7ae90_32 *)VTCALL(v17, 5)(a4, v16, v15, v18);
            v19 = *(v256_u *)local_168;
            v20 = concat256_128(__clobbered_ymm14h, xmm14);
            v21 = v_eq32x8(v20, v20);
            if ((uint8_t)(uint64_t)v1 == 0) {
                xmm14 = trunc128_256(v21);
                goto continue_b36;
            }
            v22 = as_f32(local_f4);
            if (v22 != 1.0f) {
                if (v11 == 0) {
                    xmm14 = trunc128_256(v21);
                    goto continue_b36;
                }
                v23 = a6;
                v24 = *(ptr_u *)&local_168[72];
                v1 = NULL;
                do {
                    v25 = v_shuffle64x4(zext256_64((uint64_t)v1), zext256_64((uint64_t)v1), 0, 0, 0, 0);
                    v26 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                    v28 = xor256(v21, v_shuffle64x4(v27, v27, 0, 2, 1, 3));
                    v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
                    v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v1,   v23,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
                    v33 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v22)), zext256_32(as_u32(v22)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v31, v32));
                    __unknown("unlifted vmaskmovps mem=rw",   v1,   v6,   trunc128_256(v30),   trunc128_256(v33),   extract128_256(v30, 128),   extract128_256(v33, 128));
                    v1 = (void *)v1 + 8;
                } while (v24 != v1);
                xmm14 = trunc128_256(v21);
            } else {
                xmm14 = trunc128_256(v21);
                v1 = (struct s_144a7ae90_32 *)memcpy(v6, a6, *(uint64_u *)&local_168[48]);
            }
        }
        if (v11 == 0) goto continue_b36;
        v34 = *(ptr_u *)&local_168[104];
        *(uint32_u *)&local_f0[4] = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v35 = 0;
        do {
            v36 = v35 << 3;
            v1 = *(ptr_u *)(v34 + v36);
            v37 = (struct s_144a7ae90_36 *)v1->f0x8_64;
            if (v37 == NULL) {
                *(uint32_u *)(v7 + (v35 << 2)) = 0xffffffff;
                *(uint32_u *)(v6 + (v35 << 2)) = 0;
            } else {
                v38 = v37->f0x30_32;
                v39 = v35 << 2;
                v40 = v7 + v39;
                *(uint32_u *)v40 = 0;
                if (v38 < 1) {
                    *(uint32_u *)(v7 + (v35 << 2)) = 0xffffffff;
                    *(uint32_u *)(v6 + (v35 << 2)) = 0;
                } else {
                    v41 = (void *)v37->f0x0_64;
                    v42 = *(ptr_u *)&local_168[96];
                    v43 = *(uint64_u *)v41;
                    v44 = *(uint64_u *)v42;
                    if (v43 >= v44) {
                        if (v43 != v44) {
                            *(uint32_u *)(v7 + (v35 << 2)) = 0xffffffff;
                            *(uint32_u *)(v6 + (v35 << 2)) = 0;
                            goto continue_b34;
                        }
                        v45 = 0;
                    } else {
                        v46 = 0;
                        v47 = v41 + 16;
                        v48 = v43 != v44;
                        for (;;) {
                            if ((uint64_t)(uint32_t)v38 - 1 != v46) goto continue_144a7b136;
                            v34 = *(ptr_u *)&local_168[104];
                            *(uint32_u *)v40 = v38;
                            if ((v48 & 1) == 0) {
                                v45 = v38;
                                break;
                            }
                            *(uint32_u *)(v7 + (v35 << 2)) = 0xffffffff;
                            *(uint32_u *)(v6 + (v35 << 2)) = 0;
                            goto continue_b34;
                        continue_144a7b136:
                            v49 = *(uint64_u *)(v47 - 4);
                            v46 = v46 + 1;
                            v50 = v48 & (v49 != v44);
                            if (v49 >= v44) {
                                v34 = *(ptr_u *)&local_168[104];
                                *(uint32_u *)v40 = v46;
                                if (v50 == 0) {
                                    v45 = v46;
                                    break;
                                }
                                *(uint32_u *)(v7 + (v35 << 2)) = 0xffffffff;
                                *(uint32_u *)(v6 + (v35 << 2)) = 0;
                                goto continue_b34;
                            }
                            v47 = v47 + 12;
                            v48 = v50;
                        }
                        if ((int32_t)v45 < 0) {
                            *(uint32_u *)(v6 + (v35 << 2)) = 0;
                            goto continue_b34;
                        }
                    }
                    *(uint32_u *)local_f0 = 0x3f800000;
                    v1 = (struct s_144a7ae90_32 *)v1->f0x0_64;
                    if (*(uint32_u *)((void *)v1 + ((uint64_t)*(uint16_u *)(v41 + (uint64_t)v45 * 12 + 10) << 2)) == -1) {
                        *(uint32_u *)(v7 + (v35 << 2)) = 0xffffffff;
                        *(uint32_u *)(v6 + (v35 << 2)) = 0;
                    } else {
                        if (a5 == 0) {
                            v51 = 1.0f;
                        } else {
                            v1 = (struct s_144a7ae90_32 *)a5;
                            v52 = *(ptr_u *)((void *)v1 + v36);
                            if (v52 == NULL) {
                                v51 = 1.0f;
                            } else {
                                v53 = *(ptr_u *)&local_168[96];
                                v54 = v53->f0x0_32;
                                v55 = v53->f0x4_32;
                                v56 = *(ptr_u *)v52;
                                *(ptr_u *)(v7 - 16) = local_f0;
                                v1 = (struct s_144a7ae90_32 *)VTCALL(v56, 5)(v52, v55, v54, a7);
                                if ((uint8_t)(uint64_t)v1 == 0) {
                                    *(uint32_u *)(v7 + (v35 << 2)) = 0xffffffff;
                                    *(uint32_u *)(v6 + (v35 << 2)) = 0;
                                    goto continue_b34;
                                }
                                v51 = *(float_u *)local_f0;
                            }
                        }
                        v57 = v6 + v39;
                        v58 = v51 * *(float_u *)v57;
                        *(uint32_u *)&local_f0[4] = 0;
                        *(float_u *)v57 = v58;
                    }
                }
            }
        continue_b34:
            v35 = v35 + 1;
        } while (v35 != v2);
        a4 = *(ptr_u *)&local_168[56];
        v11 = *(uint32_u *)&local_168[92];
        a1 = *(ptr_u *)&local_168[64];
        if ((*(uint8_t *)&local_f0[4] & 1) != 0) goto continue_b36;
        v59 = *(uint16_u *)&local_168[80];
        v60 = 0;
        do {
            v61 = v60 << 2;
            v62 = *(uint32_u *)(v7 + v61);
            if (v62 < 0) goto continue_b62;
            v63 = *(float_u *)(v6 + v61);
            if (!(v63 > 0.0f)) goto continue_b62;
            v64 = *(uint8_t *)(*(uint64_u *)&local_168[96] + 8);
            if (v64 > 4) goto continue_b62;
            v65 = *(ptr_u *)(*(uint64_u *)&local_168[104] + (v60 << 3));
            v66 = *(uint16_u *)(*(uint64_u *)v65->f0x8_64 + (uint64_t)(uint16_t)v62 * 12 + 10);
            v67 = *(ptr_u *)a1;
            v68 = *(uint16_u *)(*(uint64_u *)v67->f0x8_64 + v59 * 12 + 10);
            switch ((uint64_t)v64) {
            case 0:
                v69 = ((uint64_t)v66 << 2) + v65->f0x0_64;
                v70 = v67->f0x0_64 + (v68 << 2);
                if (*(uint32_u *)v70 == -1) {
                    *(uint128_t *)v70 = *(uint128_t *)v69;
                    goto continue_b62;
                }
                if (*(uint32_u *)v69 == -1) goto continue_b62;
                v71 = *(uint128_t *)v69;
                if (v63 == 1.0f) {
                    v72 = *(uint32_u *)(v70 + 12);
                    v73 = *(uint32_u *)v70;
                    v74 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v75 = *(uint32_u *)(v70 + 4);
                    v76 = *(uint32_u *)(v70 + 8);
                    v77 = v_shuffle32x4(v74, v71, 0, 5, 2, 7);
                    v78 = v_shuffle32x4(v74, v71, 4, 1, 2, 7);
                    *(uint128_t *)v70 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle64x2(v71, v74, 1, 2), v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v71))));
                    goto continue_b62;
                }
                v79 = v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0);
                v80 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v83 = v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v84 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v83);
                v85 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v86 = rsqrtps(v84);
                v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v84) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84);
                v88 = v_fmul32x4(v82, v82);
                v89 = v_fmuladd32x4(v_fmul32x4(v88, v88), v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v90 = v_select32x4(v82, v_fmuladd32x4(v_fneg32x4(v89), v87, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v89, v87));
                v91 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v79), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v90), v90, v_fadd32x4(v90, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v90), v79);
                v92 = v_fmul32x4(v91, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v93 = v_ftosi_rtz32x4(v_fadd32x4(v92, (v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v94 = v_sitof32x4(v93);
                v95 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v94, v_fmuladd32x4(v94, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v91));
                v96 = v_fmul32x4(v95, v95);
                v97 = v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v98 = rsqrtps(v85);
                v99 = v_fmuladd32x4(v_fmul32x4(v96, v95), v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v95);
                v100 = v93 & u128(0x100000001, 0x100000001);
                v101 = v_select32x4(v_eq32x4(v100, 0), v99, v97);
                v102 = v_select32x4(v_sub32x4(0, v100), v99, v97);
                xmm14 = v_eq32x4(v93 & u128(0x200000002, 0x200000002), 0);
                v103 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v85), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v71), v_select32x4(xmm14, v101, v101 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v93, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v71);
                v104 = *(uint128_t *)v70;
                v105 = (uint32_t)v103;
                v106 = v104 ^ u128(0x8000000080000000, 0x8000000080000000);
                v107 = v_shuffle32x4(v106, v104, 0, 5, 2, 7);
                v108 = v_shuffle32x4(v106, v104, 4, 1, 2, 7);
                v109 = v_fmuladd32x4(v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_shuffle32x4(v108, v108, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_shuffle64x2(v104, v106, 1, 2), v_fmuladd32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v107, v107, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v103, v103, 3, 3, 7, 7), v104))));
                *(uint128_t *)v70 = v109;
                goto continue_b62;
            case 1:
                v110 = (uint64_t)v66 << 2;
                v111 = v67->f0x0_64;
                break;
            case 2:
                v110 = (uint32_t)v66 << 2;
                v111 = v67->f0x0_64;
                break;
            case 3:
                v112 = (void *)v65->f0x0_64;
                v113 = v67->f0x0_64 + (v68 << 2);
                v114 = *(float_u *)v113;
                if (as_u32(v114) == 0xffffffff) {
                    *(uint64_u *)v113 = *(uint64_u *)(v112 + ((uint64_t)v66 << 2));
                    goto continue_b62;
                }
                v115 = v112 + ((uint64_t)v66 << 2);
                v116 = *(float_u *)v115;
                if (as_u32(v116) == 0xffffffff) goto continue_b62;
                v117 = (void *)(v113 + 4);
                v118 = f32_fma(v63, *(float_u *)(v115 + 4), *(float_u *)v117);
                *(float_u *)v113 = f32_fma(v63, v116, v114);
                *(float_u *)v117 = v118;
                goto continue_b62;
            case 4:
                v119 = (void *)v65->f0x0_64;
                v120 = v67->f0x0_64 + (v68 << 2);
                v121 = *(float_u *)v120;
                if (as_u32(v121) == 0xffffffff) {
                    *(uint32_u *)v120 = *(uint32_u *)(v119 + ((uint64_t)v66 << 2));
                    goto continue_b62;
                }
                v122 = *(float_u *)(v119 + ((uint64_t)v66 << 2));
                if (as_u32(v122) == 0xffffffff) goto continue_b62;
                *(float_u *)v120 = f32_fma(v63, v122, v121);
                goto continue_b62;
            default:
                __unreachable();
            }
            v123 = v110 + v65->f0x0_64;
            v124 = v111 + (v68 << 2);
            if (*(uint32_u *)v124 == -1) {
                *(uint128_t *)v124 = *(uint128_t *)v123;
            } else {
                if (*(uint32_u *)v123 == -1) goto continue_b62;
                v125 = v_fmuladd32x4(*(uint128_t *)v123, v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0), *(uint128_u *)v124);
                *(uint128_t *)v124 = v125;
            }
        continue_b62:
            v60 = v60 + 1;
        } while (a2 != (uint32_t)v60);
        v1 = (struct s_144a7ae90_32 *)(v59 * 3);
    continue_b36:
        v10 = *(uint64_u *)&local_168[80] + 1;
    } while (v10 != *(uint64_u *)&local_168[40]);
    return (uint64_t)v1;
}
