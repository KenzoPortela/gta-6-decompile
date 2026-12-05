#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ac630.h"
#include "unsorted/145647140.h"

uint64_t sub_1455ac630(struct s_1455ac630_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v11, v12, v13, v17, v20, v21, v23, v24, v26, v31, v34, v35, v37, v38, v40, v45, v48,
        v49, v51, v52, v54, v58, v61, v62, v64, v65, v66;
    uint64_t v2, v4, v6, v8, v9, v10, v16, v22, v27, v36, v41, v50, v55, v63, v67, v70, v71, v72, v82,
        v83;
    uint8_t v3, v14, v18, v19, v28, v32, v33, v42, v46, v47, v56, v59, v60, v68, v69, v73, v76, v79;
    struct s_1455ac630_35 *v5;
    struct s_1455ac630_32 *v7, *v57;
    void *v15, *v25, *v29, *v30, *v39, *v43, *v44, *v53, *v81, *v84;
    float v74, v77, v80;
    struct s_1455ac630_33 *v75;
    struct s_1455ac630_34 *v78;
    uint64_t local_a8;
    uint8_t local_a0[96];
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
    *(uint32_u *)local_a0 = 2;
    *(uint64_u *)&local_a0[48] = a3;
    *(ptr_u *)&local_a0[56] = a2;
    v1 = a1->f0x0_8;
    *(uint32_u *)&local_a0[8] = v1;
    __chkstk();
    v2 = (uint64_t)&local_a8 - (v1 << 5);
    *(uint64_u *)&local_a0[16] = v2;
    *(uint32_u *)&local_a0[40] = a1->f0x1_16;
    v3 = a1->f0x5_8;
    *(uint32_u *)&local_a0[24] = v3;
    *(uint64_u *)&local_a0[64] = v3;
    __chkstk();
    v4 = v2 - (((uint32_t)v3 * 52 + 15) & 0xfffffff0);
    *(uint64_u *)&local_a0[32] = v4;
    if (__clobbered_r10 != 0) {
        *(uint64_u *)&local_a0[80] = __clobbered_r10;
        *(uint64_u *)&local_a0[88] = __clobbered_r11;
        *(uint32_u *)(__clobbered_r11 + 24) = 0;
        switch ((uint64_t)((uint32_t)a1->f0x6_8 & 3)) {
        case 0:
            v5 = (struct s_1455ac630_35 *)__clobbered_r11;
            v6 = 0;
            v7 = (void *)a1 + 6;
            v8 = v4;
            break;
        case 1:
            v5 = (struct s_1455ac630_35 *)__clobbered_r11;
            v7 = (void *)a1 + 6;
            v6 = 0;
            v9 = __clobbered_r10;
            v10 = __clobbered_r11;
            v8 = v4;
            goto L_b54;
        case 2:
            v5 = (struct s_1455ac630_35 *)__clobbered_r11;
            v7 = (void *)a1 + 6;
            v6 = 0;
            v9 = __clobbered_r10;
            v10 = __clobbered_r11;
            v8 = v4;
            v5->f0x0_32 = 3;
            goto L_b56;
        case 3:
            v5 = (struct s_1455ac630_35 *)__clobbered_r11;
            v7 = (void *)a1 + 6;
            v6 = 0;
            v9 = __clobbered_r10;
            v10 = __clobbered_r11;
            v8 = v4;
            v5->f0x0_32 = 4;
            goto L_b56;
        default:
            __unreachable();
        }
    L_b20:
        v5->f0x0_32 = 0;
        *(uint64_u *)&local_a0[72] = v6;
        v11 = v7->f0x0_8;
        v12 = (v11 >> 2) & 3;
        v13 = ((uint32_t)v7->f0x1_8 << 4) | (v11 >> 4);
        __chkstk();
        v8 = v8 - ((uint32_t)((uint64_t)(v13 << 3) * 3 + 15) & 0xfffffff0);
        v5->f0x8_32 = v13;
        v5->f0x10_64 = v8;
        v14 = v7->f0x2_8;
        if (v14 == 0) {
            v15 = (void *)v7 + 3;
            v16 = 0;
        } else {
            v17 = ((uint32_t)v7->f0x3_8 << 4) | ((uint32_t)v14 >> 4);
            if (v17 == 0) {
                v15 = (void *)v7 + 4;
                v16 = 0;
            } else {
                v18 = v14 & 0xf;
                v19 = v18 + 3;
                v20 = 0;
                v15 = (void *)v7 + 4;
                v21 = 0;
                v22 = 0;
                v23 = v17;
                do {
                    if (v20 >= v19) goto continue_b26;
                    v24 = 24 - v20;
                    for (;;) {
                        v25 = v15 + 1;
                        v26 = v20 + 8;
                        v21 = v21 | ((uint32_t)*(uint8_t *)v15 << ((uint8_t)v24 & 0x1f));
                        if (v26 < v19) {
                            v15 = v25;
                            v20 = v26;
                            v24 = v24 - 8;
                        } else {
                            v20 = v26;
                            v15 = v25;
                            break;
                        }
                    }
                continue_b26:
                    v16 = v22 + 1;
                    v27 = v8 + v22 * 24;
                    *(uint64_u *)v27 = 0x100000000;
                    *(uint32_u *)(v27 + 8) = lshr32(v21, (uint8_t)(29 - v18));
                    *(uint32_u *)(v27 + 12) = v12;
                    *(uint64_u *)(v27 + 16) = 0xffffffff00000001;
                    v20 = v20 - v19;
                    v21 = shl32(v21, v19);
                    v22 = v16;
                    v23 = v23 - 1;
                } while (v23 != 0);
            }
        }
        v28 = *(uint8_t *)v15;
        v29 = v15 + 1;
        if (v28 != 0) {
            v30 = v15 + 2;
            v31 = ((uint32_t)*(uint8_t *)v29 << 4) | ((uint32_t)v28 >> 4);
            if (v31 == 0) {
                v29 = v30;
            } else {
                v32 = v28 & 0xf;
                v33 = v32 + 3;
                v34 = 0;
                v35 = 0;
                v36 = (uint32_t)v16;
                v37 = v31;
                do {
                    if (v34 >= v33) goto continue_b35;
                    v38 = 24 - v34;
                    for (;;) {
                        v39 = v30 + 1;
                        v40 = v34 + 8;
                        v35 = v35 | ((uint32_t)*(uint8_t *)v30 << ((uint8_t)v38 & 0x1f));
                        if (v40 < v33) {
                            v30 = v39;
                            v34 = v40;
                            v38 = v38 - 8;
                        } else {
                            v34 = v40;
                            v30 = v39;
                            break;
                        }
                    }
                continue_b35:
                    v16 = v36 + 1;
                    v41 = v8 + v36 * 24;
                    *(uint64_u *)v41 = 0x100000001;
                    *(uint32_u *)(v41 + 8) = lshr32(v35, (uint8_t)(29 - v32));
                    *(uint32_u *)(v41 + 12) = v12;
                    *(uint64_u *)(v41 + 16) = 0xffffffff00000001;
                    v34 = v34 - v33;
                    v35 = shl32(v35, v33);
                    v36 = v16;
                    v37 = v37 - 1;
                } while (v37 != 0);
                v29 = v30;
            }
        }
        v42 = *(uint8_t *)v29;
        v43 = v29 + 1;
        if (v42 != 0) {
            v44 = v29 + 2;
            v45 = ((uint32_t)*(uint8_t *)v43 << 4) | ((uint32_t)v42 >> 4);
            if (v45 == 0) {
                v43 = v44;
            } else {
                v46 = v42 & 0xf;
                v47 = v46 + 3;
                v48 = 0;
                v49 = 0;
                v50 = (uint32_t)v16;
                v51 = v45;
                do {
                    if (v48 >= v47) goto continue_b43;
                    v52 = 24 - v48;
                    for (;;) {
                        v53 = v44 + 1;
                        v54 = v48 + 8;
                        v49 = v49 | ((uint32_t)*(uint8_t *)v44 << ((uint8_t)v52 & 0x1f));
                        if (v54 < v47) {
                            v44 = v53;
                            v48 = v54;
                            v52 = v52 - 8;
                        } else {
                            v48 = v54;
                            v44 = v53;
                            break;
                        }
                    }
                continue_b43:
                    v16 = v50 + 1;
                    v55 = v8 + v50 * 24;
                    *(uint64_u *)v55 = 0x100000002;
                    *(uint32_u *)(v55 + 8) = lshr32(v49, (uint8_t)(29 - v46));
                    *(uint32_u *)(v55 + 12) = v12;
                    *(uint64_u *)(v55 + 16) = 0xffffffff00000001;
                    v48 = v48 - v47;
                    v49 = shl32(v49, v47);
                    v50 = v16;
                    v51 = v51 - 1;
                } while (v51 != 0);
                v43 = v44;
            }
        }
        v56 = *(uint8_t *)v43;
        v7 = v43 + 1;
        if (v56 == 0) {
            v6 = *(uint64_u *)&local_a0[72];
            v9 = *(uint64_u *)&local_a0[80];
            v10 = *(uint64_u *)&local_a0[88];
        } else {
            v57 = v43 + 2;
            v58 = ((uint32_t)v7->f0x0_8 << 4) | ((uint32_t)v56 >> 4);
            if (v58 != 0) {
                v59 = v56 & 0xf;
                v60 = v59 + 3;
                v61 = 0;
                v62 = 0;
                v63 = (uint32_t)v16;
                v64 = v58;
                do {
                    if (v61 >= v60) goto continue_b50;
                    v65 = 24 - v61;
                    for (;;) {
                        v66 = v61 + 8;
                        v62 = v62 | ((uint32_t)v57->f0x0_8 << ((uint8_t)v65 & 0x1f));
                        if (v66 < v60) {
                            v57 = (void *)v57 + 1;
                            v61 = v66;
                            v65 = v65 - 8;
                        } else {
                            v61 = v66;
                            v57 = (void *)v57 + 1;
                            break;
                        }
                    }
                continue_b50:
                    v67 = v8 + v63 * 24;
                    *(uint64_u *)v67 = 0x100000003;
                    *(uint32_u *)(v67 + 8) = lshr32(v62, (uint8_t)(29 - v59));
                    *(uint32_u *)(v67 + 12) = v12;
                    *(uint64_u *)(v67 + 16) = 0xffffffff00000001;
                    v61 = v61 - v60;
                    v62 = shl32(v62, v60);
                    v63 = v63 + 1;
                    v64 = v64 - 1;
                } while (v64 != 0);
            }
            v6 = *(uint64_u *)&local_a0[72];
            v9 = *(uint64_u *)&local_a0[80];
            v10 = *(uint64_u *)&local_a0[88];
            v7 = v57;
        }
    L_b58:
        v6 = v6 + 1;
        if (v6 == v9) goto L_b2;
        v5 = (struct s_1455ac630_35 *)(v10 + (v6 << 5));
        *(uint32_u *)((void *)v5 + 24) = 0;
        switch ((uint64_t)((uint32_t)v7->f0x0_8 & 3)) {
        case 0:
            goto L_b20;
        case 1:
            goto L_b54;
        case 2:
            v5->f0x0_32 = 3;
            break;
        case 3:
            v5->f0x0_32 = 4;
            break;
        default:
            __unreachable();
        }
    L_b56:
        v5->f0x10_32 = 0;
        v5->f0xc_32 = ((uint32_t)v7->f0x0_8 >> 4) & 3;
        v68 = 6;
        v69 = 2;
        goto L_b57;
    L_b54:
        v5->f0x0_32 = 1;
        v5->f0xc_32 = 0;
        v5->f0x10_32 = ((uint32_t)v7->f0x0_8 >> 2) & 0x1f;
        v68 = 7;
        v69 = 1;
    L_b57:
        v5->f0x8_32 = ((uint32_t)v7->f0x1_8 << (v69 & 0x1f)) | ((uint32_t)v7->f0x0_8 >> (v68 & 0x1f));
        v7 = (void *)v7 + 2;
        goto L_b58;
    }
    v7 = (void *)a1 + 6;
L_b2:
    v70 = *(uint64_u *)&local_a0[64];
    if (v70 != 0) {
        v71 = 0;
        do {
            v72 = v4 + v71;
            *(uint32_u *)v72 = v7->f0x0_16;
            *(uint32_u *)(v72 + 4) = (uint32_t)v7->f0x2_8 & 0xf;
            *(uint32_u *)(v72 + 8) = (uint32_t)v7->f0x2_8 >> 4;
            *(uint32_u *)(v72 + 12) = (uint32_t)v7->f0x3_8 & 0xf;
            *(uint32_u *)(v72 + 24) = (uint32_t)v7->f0x3_8 >> 4;
            *(uint32_u *)(v72 + 20) = (uint32_t)v7->f0x4_8 & 0x1f;
            *(uint32_u *)(v72 + 28) = (uint32_t)v7->f0x4_8 >> 5;
            v73 = v7->f0x5_8;
            if (v73 == 255) {
                v74 = v7->f0x6_f32;
                v75 = (void *)v7 + 10;
            } else {
                v74 = f32_fma(0.125f, (float)(int32_t)(uint32_t)v73, -3.0f);
                v75 = (void *)v7 + 6;
            }
            *(float_u *)(v72 + 16) = v74;
            v76 = v75->f0x0_8;
            if (v76 == 255) {
                v77 = v75->f0x1_f32;
                v78 = (void *)v75 + 5;
            } else {
                v77 = f32_fma(0.125f, (float)(int32_t)(uint32_t)v76, -3.0f);
                v78 = (void *)v75 + 1;
            }
            *(float_u *)(v72 + 32) = v77;
            v79 = v78->f0x0_8;
            if (v79 == 255) {
                v80 = as_f32(v78->f0x1_32);
                v81 = (void *)v78 + 5;
            } else {
                v80 = f32_fma(0.125f, (float)(int32_t)(uint32_t)v79, -3.0f);
                v81 = (void *)v78 + 1;
            }
            *(float_u *)(v72 + 36) = v80;
            *(uint32_u *)(v72 + 40) = (uint32_t)*(uint8_t *)v81 & 0x3f;
            v7 = v81 + 1;
            *(uint32_u *)(v72 + 44) = (uint32_t)*(uint8_t *)v81 >> 6;
            *(uint32_u *)(v72 + 48) = 0;
            v71 = v71 + 52;
        } while (v70 * 52 != v71);
    }
    v82 = *(uint64_u *)&local_a0[56];
    if ((uint64_t)v7 > v82 || (uint64_t)&v7->f0x3_8 < v82) {
        __trap("bp");
    }
    local_a8 = 0;
    v83 = ((uint64_t (*)(FD_ANYARGS))D3D12SerializeVersionedRootSignature)(local_a0, *(uint64_u *)&local_a0[48], &local_a8, v4);
    v84 = (void *)local_a8;
    if (v84 != NULL) {
        VCALL(v84, 2)(v84);
        v83 = (uint32_t)v83;
    }
    return v83;
}
