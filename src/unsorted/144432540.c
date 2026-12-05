#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144432540.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140234570.h"
#include "unsorted/1407d3370.h"
#include "unsorted/140a19b20.h"
#include "unsorted/144ed9e90.h"
#include "unsorted/1455cd990.h"

void sub_144432540(struct s_144432540_0 *a1, struct s_144432540_1 *a2)
{
    void *v1, *v3;
    uint16_t v2, v22;
    uint128_t v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v5, v20, v28, v43, v56, v66, v85;
    struct s_144432540_34 *v8;
    struct s_144ed9e90_0 *v19;
    struct s_144432540_35 *v21;
    uint8_t v23, v24;
    uint32_t v25, v26, v29, v31, v33, v40, v41, v44, v46, v48, v57, v58, v59, v61, v62, v67, v73, v74,
        v76, v77, v78, v80, v81, v86;
    bool v27, v30, v35, v39, v42, v45, v50, v54, v60, v65, v68, v69, v72, v75, v79, v84, v87, v88, v91;
    int64_t v32, v34, v36, v37, v38, v47, v49, v51, v52, v53, v63, v64, v70, v71, v82, v83, v89, v90;
    struct s_144432540_36 *v55;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a2 + 144;
    v2 = a2->f0x10_16;
    v3 = (void *)a2 + 160;
    v4 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v3);
    v5 = a1->f0x68_64 + ((uint32_t)((uint64_t)v2 * 5) << 4);
    *(uint128_t *)(v5 + 16) = v4;
    v6 = v_fadd32x4(*(uint128_t *)v3, *(uint128_u *)v1);
    *(uint128_t *)(v5 + 32) = v6;
    *(uint128_t *)local_68 = v4;
    *(uint128_t *)&local_68[16] = v6;
    v7 = *(uint128_t *)((void *)a2 + 128);
    v8 = *(ptr_u *)(a2->f0x8_64 + 32);
    v9 = v8->f0x54_32;
    v10 = v8->f0x58_32;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v8->f0x50_32;
    *(uint128_t *)(v5 + 48) = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 112), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v7))));
    v13 = v8->f0x14_32;
    v14 = v_fsub32x4(*(uint128_t *)&v8->f0x50_32, *(uint128_u *)((void *)v8 + 64));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    *(uint128_t *)(v5 + 64) = v_shuffle32x4(0, v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17), v_shuffle32x4(v13, v13, 0, 0, 0, 0)), 0, 1, 2, 7);
    v19 = (struct s_144ed9e90_0 *)sub_140234570(a1, a2);
    v20 = sub_1455cd990(a1, v19);
    v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v22 = v21->f0x13a4_16 | v21->f0x13a2_16;
    v23 = (v22 != 0) & (uint8_t)v20;
    v24 = (v22 == 0) & (uint8_t)v20;
    if (v23 != 1) {
        if (v24 == 0) {
            *(ptr_u *)(v5 + 8) = v19;
            *(uint64_u *)v5 = sub_144ed9e90(v19, local_68, v2);
            return;
        }
        *(uint64_u *)&local_88[16] = v5;
        *(uint64_u *)&local_88[24] = v2;
        *(uint8_t *)&local_88[15] = v24;
        v25 = a1->f0x48_32;
        for (;;) {
            if ((v25 & 0x1ff0000) == 0) {
                v26 = a1->f0x48_32;
                v27 = v25 == v26;
                a1->f0x48_32 = v27 ? v25 + 1 : v26;
                if (v25 == v26) break;
                v25 = v27 ? (uint64_t)v25 : (uint64_t)v26;
            } else {
                v28 = v25;
                v29 = a1->f0x48_32;
                v30 = v25 == v29;
                a1->f0x48_32 = v30 ? v25 + 256 : v29;
                if (v25 != v29) {
                    v25 = v30 ? v28 : (uint64_t)v29;
                    continue;
                }
                v31 = ((uint32_t)a1->f0x50_64 >> 7) & 0xffffff;
                v32 = a1->f0x50_64;
                v33 = v31;
                while (v33 != 0) {
                    if (v32 < 4294967296) {
                        pause();
                        v32 = a1->f0x50_64;
                    } else {
                        v34 = a1->f0x50_64;
                        v35 = v32 == v34;
                        a1->f0x50_64 = v35 ? v32 + -4294967296 : v34;
                        v36 = v35 ? v32 : v34;
                        if (v32 == v36) goto L_b35;
                        v32 = v36;
                    }
                    v33 = v33 - 1;
                }
                v37 = a1->f0x50_64;
                do {
                    *(uint64_u *)local_88 = v37;
                    for (; v37 <= 4294967295; v37 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180((void *)a1 + 80, 1, local_88) != 0) goto L_b35;
                    }
                    v38 = a1->f0x50_64;
                    v39 = v37 == v38;
                    a1->f0x50_64 = v39 ? v37 + -4294967296 : v38;
                    v37 = v39 ? v37 : v38;
                } while (*(uint64_u *)local_88 != (uint64_t)v37);
            L_b35:
                v25 = v28;
            }
        }
    } else {
        *(uint64_u *)&local_88[16] = v5;
        *(uint64_u *)&local_88[24] = v2;
        *(uint8_t *)&local_88[15] = v24;
        v40 = a1->f0x48_32;
        for (;;) {
            if ((v40 & 0x10000ff) == 0) {
                v41 = a1->f0x48_32;
                v42 = v40 == v41;
                a1->f0x48_32 = v42 ? v40 | 0x1000000 : v41;
                if (v40 == v41) break;
                v40 = v42 ? (uint64_t)v40 : (uint64_t)v41;
            } else {
                v43 = v40;
                v44 = a1->f0x48_32;
                v45 = v40 == v44;
                a1->f0x48_32 = v45 ? v40 + 0x10000 : v44;
                if (v40 != v44) {
                    v40 = v45 ? v43 : (uint64_t)v44;
                    continue;
                }
                v46 = ((uint32_t)a1->f0x58_64 >> 7) & 0xffffff;
                v47 = a1->f0x58_64;
                v48 = v46;
                while (v48 != 0) {
                    if (v47 < 4294967296) {
                        pause();
                        v47 = a1->f0x58_64;
                    } else {
                        v49 = a1->f0x58_64;
                        v50 = v47 == v49;
                        a1->f0x58_64 = v50 ? v47 + -4294967296 : v49;
                        v51 = v50 ? v47 : v49;
                        if (v47 == v51) goto L_b17;
                        v47 = v51;
                    }
                    v48 = v48 - 1;
                }
                v52 = a1->f0x58_64;
                do {
                    *(uint64_u *)local_88 = v52;
                    for (; v52 <= 4294967295; v52 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180((void *)a1 + 88, 1, local_88) != 0) goto L_b17;
                    }
                    v53 = a1->f0x58_64;
                    v54 = v52 == v53;
                    a1->f0x58_64 = v54 ? v52 + -4294967296 : v53;
                    v52 = v54 ? v52 : v53;
                } while (*(uint64_u *)local_88 != (uint64_t)v52);
            L_b17:
                v40 = v43;
            }
        }
    }
    v55 = *(ptr_u *)&local_88[16];
    v56 = *(uint64_u *)&local_88[24];
    v55->f0x8_64 = (uint64_t)v19;
    v55->f0x0_64 = sub_144ed9e90(v19, local_68, v56);
    if (v23 == 0) {
        if (*(uint8_t *)&local_88[15] == 0) {
            return;
        }
        v57 = a1->f0x48_32 - 1;
        a1->f0x48_32 = v57;
        if ((uint8_t)v57 != 0) {
            return;
        }
        if ((v57 & 0xff0000) == 0) {
            if ((v57 & 0xff00) == 0) {
                return;
            }
            v58 = a1->f0x48_32;
            for (;;) {
                v59 = a1->f0x48_32;
                v60 = v58 == v59;
                a1->f0x48_32 = v60 ? v58 & 0xffff00ff : v59;
                v61 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                if (v58 != v59) {
                    v58 = v61;
                } else {
                    break;
                }
            }
            v62 = (v61 >> 8) & 0xff;
            if (v62 == 0) {
                return;
            }
            v63 = a1->f0x50_64;
            *(uint64_u *)local_88 = v63;
            for (;;) {
                if (v63 < 0) {
                    if ((uint8_t)sub_1400062d0((void *)a1 + 80, v62, local_88) != 0) {
                        return;
                    }
                    v63 = *(uint64_u *)local_88;
                } else {
                    v64 = a1->f0x50_64;
                    v65 = v63 == v64;
                    a1->f0x50_64 = v65 ? v63 + ((uint64_t)v62 << 32) : (uint64_t)v64;
                    v63 = v65 ? v63 : v64;
                    if (*(uint64_u *)local_88 == (uint64_t)v63) {
                        return;
                    }
                    *(uint64_u *)local_88 = v63;
                }
            }
        }
        v66 = v57;
        do {
            if (((uint32_t)v66 & 0xff0000) == 0) {
                return;
            }
            v67 = a1->f0x48_32;
            v68 = (uint32_t)v66 == v67;
            a1->f0x48_32 = v68 ? (uint32_t)(v66 - 0x10000) : v67;
            v69 = (uint32_t)v66 != v67;
            if (v69) {
                v66 = v68 ? (uint64_t)(uint32_t)v66 : (uint64_t)v67;
            } else {
                v70 = a1->f0x58_64;
                for (;;) {
                    *(uint64_u *)local_88 = v70;
                    for (;;) {
                        if (v70 > -1) {
                            v71 = a1->f0x58_64;
                            v72 = v70 == v71;
                            a1->f0x58_64 = v72 ? v70 + 4294967296 : v71;
                            v70 = v72 ? v70 : v71;
                            if (*(uint64_u *)local_88 == (uint64_t)v70) goto break_b67;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_88) != 0) goto break_b67;
                        v70 = *(uint64_u *)local_88;
                    }
                }
            }
        break_b67:;
        } while (v69);
        return;
    }
    v73 = a1->f0x48_32;
    for (;;) {
        v74 = a1->f0x48_32;
        v75 = v73 == v74;
        a1->f0x48_32 = v75 ? v73 & 0xfeffffff : v74;
        v76 = v75 ? (uint64_t)v73 : (uint64_t)v74;
        if (v73 != v74) {
            v73 = v76;
        } else {
            break;
        }
    }
    if ((v76 & 0xff0000) == 0) {
        if ((v76 & 0xff00) == 0) {
            return;
        }
        v77 = a1->f0x48_32;
        for (;;) {
            v78 = a1->f0x48_32;
            v79 = v77 == v78;
            a1->f0x48_32 = v79 ? v77 & 0xffff00ff : v78;
            v80 = v79 ? (uint64_t)v77 : (uint64_t)v78;
            if (v77 != v78) {
                v77 = v80;
            } else {
                break;
            }
        }
        v81 = (v80 >> 8) & 0xff;
        if (v81 == 0) {
            return;
        }
        v82 = a1->f0x50_64;
        *(uint64_u *)local_88 = v82;
        for (;;) {
            if (v82 < 0) {
                if ((uint8_t)sub_1400062d0((void *)a1 + 80, v81, local_88) != 0) {
                    return;
                }
                v82 = *(uint64_u *)local_88;
            } else {
                v83 = a1->f0x50_64;
                v84 = v82 == v83;
                a1->f0x50_64 = v84 ? v82 + ((uint64_t)v81 << 32) : (uint64_t)v83;
                v82 = v84 ? v82 : v83;
                if (*(uint64_u *)local_88 == (uint64_t)v82) {
                    return;
                }
                *(uint64_u *)local_88 = v82;
            }
        }
    }
    v85 = v76 & 0xfeffffff;
    do {
        if (((uint32_t)v85 & 0xff0000) == 0) {
            return;
        }
        v86 = a1->f0x48_32;
        v87 = (uint32_t)v85 == v86;
        a1->f0x48_32 = v87 ? (uint32_t)(v85 - 0x10000) : v86;
        v88 = (uint32_t)v85 != v86;
        if (v88) {
            v85 = v87 ? (uint64_t)(uint32_t)v85 : (uint64_t)v86;
        } else {
            v89 = a1->f0x58_64;
            for (;;) {
                *(uint64_u *)local_88 = v89;
                for (;;) {
                    if (v89 > -1) {
                        v90 = a1->f0x58_64;
                        v91 = v89 == v90;
                        a1->f0x58_64 = v91 ? v89 + 4294967296 : v90;
                        v89 = v91 ? v89 : v90;
                        if (*(uint64_u *)local_88 == (uint64_t)v89) goto break_b51;
                        break;
                    }
                    if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_88) != 0) goto break_b51;
                    v89 = *(uint64_u *)local_88;
                }
            }
        }
    break_b51:;
    } while (v88);
    return;
}
