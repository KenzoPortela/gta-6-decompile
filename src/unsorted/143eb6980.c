#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eb6980.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140323580.h"
#include "unsorted/14049d9d0.h"
#include "unsorted/14049de50.h"
#include "unsorted/140d95330.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14192ce10.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/142c14400.h"
#include "unsorted/143b4a6e0.h"
#include "unsorted/143e81730.h"
#include "unsorted/143eb7060.h"
#include "unsorted/143eb7230.h"
#include "unsorted/143eb72a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1458925a0.h"

uint64_t sub_143eb6980(uint32_t a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4, v5, v7, v8, v9, v11, v13, v15, v17, v24, v25, v49, v52, v55, v58, v61, v62, v73,
        v75, v77;
    uint64_t v2, v10, v26, v53, v59, v64, v67, v69, v71, v72;
    struct s_143eb6980_32 *v3;
    bool v6, v12, v14, v19, v23, v74, v79, v83;
    int64_t v16, v18, v20, v21, v22, v76, v78, v80, v81, v82;
    uint128_t v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48;
    uint8_t v50;
    struct s_1458925a0_0 *v51;
    void *v54, *v56, *v57, *v68, *v70;
    struct s_143eb6980_33 *v60, *v65;
    struct s_140d95680_0 *v63, *v66;
    uint8_t local_1c1;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_1a0[17];
    uint8_t local_188[64];
    uint8_t local_140[24];
    uint8_t local_128[36];
    uint8_t local_104[9];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = a6;
    v2 = a5;
    local_1bc = a1;
    local_1b8 = v2;
    if (a1 != 0) {
        v3 = *(ptr_u *)&g_14aae3868;
        local_1c1 = a4;
        local_1c0 = v1;
        v4 = v3->f0x0_32;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = v3->f0x0_32;
                v6 = v4 == v5;
                v3->f0x0_32 = v6 ? v4 + 1 : v5;
                if (v4 != v5) {
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                    continue;
                }
                v7 = v3->f0x18_32;
                v8 = v3->f0x1c_32;
                sub_140323580(v3);
                if (v7 == v8) {
                    sub_143b4a6e0(v3);
                    v9 = v3->f0x0_32;
                    for (;;) {
                        v10 = v9;
                        if ((v9 & 0x1ff0000) == 0) {
                            v11 = v3->f0x0_32;
                            v12 = v9 == v11;
                            v3->f0x0_32 = v12 ? v9 + 1 : v11;
                            if (v9 == v11) break;
                            v9 = v12 ? v10 : (uint64_t)v11;
                        } else {
                            v13 = v3->f0x0_32;
                            v14 = v9 == v13;
                            v3->f0x0_32 = v14 ? v9 + 256 : v13;
                            if (v9 != v13) {
                                v9 = v14 ? v10 : (uint64_t)v13;
                                continue;
                            }
                            v15 = ((uint32_t)v3->f0x8_64 >> 7) & 0xffffff;
                            v16 = v3->f0x8_64;
                            v17 = v15;
                            while (v17 != 0) {
                                if (v16 < 4294967296) {
                                    pause();
                                    v16 = v3->f0x8_64;
                                } else {
                                    v18 = v3->f0x8_64;
                                    v19 = v16 == v18;
                                    v3->f0x8_64 = v19 ? v16 + -4294967296 : v18;
                                    v20 = v19 ? v16 : v18;
                                    if (v16 == v20) goto L_b34;
                                    v16 = v20;
                                }
                                v17 = v17 - 1;
                            }
                            v21 = v3->f0x8_64;
                            do {
                                *(uint64_u *)local_188 = v21;
                                for (; v21 <= 4294967295; v21 = *(uint64_u *)local_188) {
                                    if ((uint8_t)sub_140006180((void *)v3 + 8, 1, local_188) != 0) goto L_b34;
                                }
                                v22 = v3->f0x8_64;
                                v23 = v21 == v22;
                                v3->f0x8_64 = v23 ? v21 + -4294967296 : v22;
                                v21 = v23 ? v21 : v22;
                            } while (*(uint64_u *)local_188 != (uint64_t)v21);
                        L_b34:
                            v9 = v10;
                        }
                    }
                    v24 = v3->f0x18_32;
                    v25 = v3->f0x1c_32;
                    sub_140323580(v3);
                    if (v24 == v25) {
                        v26 = local_1c0;
                        return sub_143eb7060(v26);
                    }
                }
                *(uint128_t *)&local_188[48] = *(uint128_t *)a2;
                v27 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 6, 3);
                v28 = v_fmul32x4(v27, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
                v31 = v_sitof32x4(v30);
                v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v27));
                v33 = v_fmul32x4(v32, v32);
                v34 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
                v35 = v30 & u128(0x100000001, 0x100000001);
                v36 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v37 = v_select32x4(v_eq32x4(v35, 0), v34, v36);
                v38 = v_select32x4(v_sub32x4(0, v35), v34, v36);
                v39 = v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
                v40 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
                v41 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
                v42 = v_shuffle32x4(v40, v39, 2, 6, 3, 7);
                v43 = (uint32_t)v39;
                v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                v45 = (uint32_t)v40;
                v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                v47 = v_fmul32x4(v42, v_shuffle32x4(v39, v40, 1, 1, 5, 4));
                v48 = v_shuffle32x4(v_shuffle32x4(v41, v40, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                *(uint128_t *)local_188 = v_fmul32x4(v42, v_shuffle32x4(v40, v41, 1, 1, 5, 4));
                *(uint128_t *)&local_188[16] = v_fmuladd32x4(v48, v46, v_fmul32x4(v47, v44));
                *(uint128_t *)&local_188[32] = v_fmuladd32x4(v_fneg32x4(v44), v48, v_fmul32x4(v47, v46));
                sub_144f61e80(&local_1a4);
                v49 = local_1a4;
                v50 = local_1c1;
                v51 = *(ptr_u *)&g_14ab56d70;
                v52 = local_1bc;
                *(ptr_u *)local_b8 = &local_1ac;
                *(ptr_u *)&local_b8[8] = (void *)sub_143eb7230;
                *(ptr_u *)&local_b8[16] = (void *)sub_1413b41f0;
                *(ptr_u *)local_d8 = &local_1a8;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                *(ptr_u *)&local_d8[8] = (void *)sub_143eb72a0;
                *(ptr_u *)&local_d8[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                local_1ac = v49;
                local_1a8 = v52;
                *(uint32_u *)local_104 = v52;
                *(uint32_u *)&local_104[4] = v49;
                *(uint8_t *)&local_104[8] = v50;
                *(ptr_u *)local_f8 = local_104;
                *(ptr_u *)&local_f8[8] = (void *)sub_143eb7400;
                *(ptr_u *)&local_f8[16] = (void *)sub_142c14400;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                sub_1427ac990(v51, v52, local_188, 5, 0, v50, local_f8, local_d8, local_b8, v49, 1, 0);
                sub_14192d3c0(local_140, &local_1b8, local_1c0);
                sub_140004b40(&g_1498f77a8);
                sub_143eb7640(local_1a0, &local_1bc);
                if (*(uint8_t *)&local_1a0[16] == 0) {
                    v53 = *(uint32_u *)&local_1a0[12];
                    v54 = *(ptr_u *)local_1a0;
                    v55 = *(uint32_u *)(v54 + v53 * 24 + 8);
                } else {
                    v53 = *(uint32_u *)&local_1a0[12];
                    v54 = *(ptr_u *)local_1a0;
                    *(uint128_u *)(v54 + v53 * 24 + 8) = 0;
                    v55 = 0;
                }
                v56 = v54 + v53 * 24;
                v57 = v56 + 12;
                v58 = *(uint32_u *)v57;
                if (v58 != v55) {
                    v59 = v58;
                    v60 = *(ptr_u *)(v56 + 16);
                } else {
                    v61 = (v55 > 1 ? v55 >> 1 : 1) + v55;
                    v60 = (struct s_143eb6980_33 *)sub_144d9c140(8, (uint64_t)v61 << 5);
                    v62 = *(uint32_u *)v57;
                    if (v62 != 0) {
                        v63 = *(ptr_u *)(v56 + 16);
                        v64 = (uint64_t)v62 << 5;
                        v65 = v60;
                        v66 = v63;
                        v67 = v64;
                        do {
                            if (v65 != NULL) {
                                v65->f0x8_8 = 0;
                                v65->f0x0_64 = 0;
                                *(uint128_u *)((void *)v65 + 16) = 0;
                                sub_14192d780(v65, v66);
                            }
                            v65 = (void *)v65 + 32;
                            v66 = (void *)v66 + 32;
                            v67 = v67 - 32;
                        } while (v67 != 0);
                        do {
                            sub_140d95680(v63);
                            v63 = (void *)v63 + 32;
                            v64 = v64 - 32;
                        } while (v64 != 0);
                    }
                    v68 = v56 + 16;
                    v69 = *(uint64_u *)v68;
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                    }
                    *(ptr_u *)v68 = v60;
                    *(uint32_u *)(v56 + 8) = v61;
                    v59 = *(uint32_u *)v57;
                }
                *(uint32_u *)v57 = v59 + 1;
                if (v60 != NULL) {
                    v70 = (void *)v60 + ((uint64_t)(uint32_t)v59 << 5);
                    *(uint8_t *)(v70 + 8) = 0;
                    *(uint64_u *)v70 = 0;
                    *(uint128_u *)(v70 + 16) = 0;
                    sub_14192d780(v70, local_128);
                }
                v71 = *(uint64_u *)&local_140[16];
                sub_144d9dab0(&g_1498f77a8);
                sub_140d95680(local_128);
                if (*(uint64_u *)local_140 != 0) {
                    sub_145171ef0(*(uint32_u *)&local_140[8]);
                }
                return v71;
            }
            v72 = v4;
            v73 = v3->f0x0_32;
            v74 = v4 == v73;
            v3->f0x0_32 = v74 ? v4 + 256 : v73;
            if (v4 != v73) {
                v4 = v74 ? v72 : (uint64_t)v73;
                continue;
            }
            v75 = ((uint32_t)v3->f0x8_64 >> 7) & 0xffffff;
            v76 = v3->f0x8_64;
            v77 = v75;
            while (v77 != 0) {
                if (v76 < 4294967296) {
                    pause();
                    v76 = v3->f0x8_64;
                } else {
                    v78 = v3->f0x8_64;
                    v79 = v76 == v78;
                    v3->f0x8_64 = v79 ? v76 + -4294967296 : v78;
                    v80 = v79 ? v76 : v78;
                    if (v76 == v80) goto L_b17;
                    v76 = v80;
                }
                v77 = v77 - 1;
            }
            v81 = v3->f0x8_64;
            do {
                *(uint64_u *)local_188 = v81;
                for (; v81 <= 4294967295; v81 = *(uint64_u *)local_188) {
                    if ((uint8_t)sub_140006180((void *)v3 + 8, 1, local_188) != 0) goto L_b17;
                }
                v82 = v3->f0x8_64;
                v83 = v81 == v82;
                v3->f0x8_64 = v83 ? v81 + -4294967296 : v82;
                v81 = v83 ? v81 : v82;
            } while (*(uint64_u *)local_188 != (uint64_t)v81);
        L_b17:
            v4 = v72;
        }
    }
    return sub_143eb7060(v1);
}
