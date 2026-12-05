#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004c80.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007f90.h"
#include "unsorted/1400087f0.h"
#include "unsorted/140008a30.h"
#include "unsorted/14000f250.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003abe0.h"
#include "unsorted/140047c00.h"
#include "unsorted/140118050.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14013d4d0.h"
#include "unsorted/140225b60.h"
#include "unsorted/1402a4f50.h"
#include "unsorted/1402f0510.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140545f80.h"
#include "unsorted/140b43a90.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/14147e780.h"
#include "unsorted/1417a95b0.h"
#include "unsorted/141d0b7a0.h"
#include "unsorted/142403e90.h"
#include "unsorted/14259c850.h"
#include "unsorted/14259fb30.h"
#include "unsorted/1425a8ed0.h"
#include "unsorted/143c7ff70.h"
#include "unsorted/144d9e270.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144f22a30.h"
#include "unsorted/1455db8cc.h"

float sub_144dad4b0(void *a1, struct s_144dad4b0_1 *a2, struct s_144dad4b0_2 *a3)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r10;
    uint64_t r11;
    void *v1, *v25, *v32, *v33, *v53, *v54, *v116;
    uint8_t v2, v35, v36, v37, v38, v39, v40, v55, v56, v58, v60, v65, v66, v67, v68, v69, v74, v75, v76,
        v77, v78, v83, v84, v85, v86, v87, v91, v98, v110;
    uint32_t v3, v4, v24, v28, v30, v31, v62, v71, v80, v88, v99, v100, v117;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v48, v50, v51, v52, v63, v72, v81, v89, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v111, v112, v114, v115, v119;
    struct s_144dad4b0_32 *v26;
    struct s_144dad4b0_33 *v27;
    uint64_t v29, v41, v42, v46, v47, v49, v57, v59, v61, v70, v79, v113;
    float v34, v44, v45, v64, v73, v82, v90, v118, v120, v121;
    struct s_144dad4b0_34 *v43;
    v256_t v92, v93, v94, v95, v96;
    int8_t v97;
    uint8_t local_4af;
    uint8_t local_4ae;
    uint8_t local_4ad;
    uint8_t local_4ac;
    uint8_t local_4ab;
    uint8_t local_4aa;
    uint8_t local_4a9;
    uint8_t local_4a8[8];
    uint8_t local_4a0[8];
    uint8_t local_498[4];
    uint8_t local_494[8];
    uint32_t local_48c;
    uint8_t local_488[8];
    uint8_t local_478[192];
    uint8_t local_368[128];
    uint8_t local_2e8[296];

    v1 = (void *)a2->f0x548_64;
    v2 = a2->f0x556_8;
    if (v2 != 0) {
        if (*(uint64_u *)(((char *)(v1)) + 1440) == 0) {
            v3 = (r14 & 0xffffffffffffff00) | a2->f0x5cb_8;
            v4 = *(uint32_u *)&g_149ab3c74;
            v5 = (uint128_t)as_u32(f32_sqrt((float)(int32_t)popcnt32((uint32_t)v2)));
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            if (v4 == 12 || (v2 & 0xec) != 0) {
                if ((v2 & 8) == 0) {
                    v7 = 0;
                } else {
                    v7 = 0x3f800000;
                }
                if ((v2 & 4) == 0) {
                    v8 = 0;
                } else {
                    v8 = 0x3f800000;
                }
                if ((v2 & 2) == 0) {
                    v9 = 0;
                } else {
                    v9 = 0x3f800000;
                }
                if ((v2 & 1) == 0) {
                    v10 = 0;
                } else {
                    v10 = 0x3f800000;
                }
                if ((int8_t)v2 > -1) {
                    v11 = 0;
                } else {
                    v11 = 0x3f800000;
                }
                if ((v2 & 0x40) == 0) {
                    v12 = 0;
                } else {
                    v12 = 0x3f800000;
                }
                if ((v2 & 0x20) == 0) {
                    v13 = 0;
                } else {
                    v13 = 0x3f800000;
                }
                if ((v2 & 0x10) == 0) {
                    v14 = 0;
                } else {
                    v14 = 0x3f800000;
                }
                v15 = rcpps(v6);
                v16 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
                v17 = v_fmul32x4(v16, v_shuffle32x4(v_shuffle32x4(v10, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v7, 0, 4, 1, 5), 0, 4, 1, 5));
                v18 = v_fmul32x4(v16, v_shuffle32x4(v_shuffle32x4(v14, v12, 0, 4, 1, 5), v_shuffle32x4(v13, v11, 0, 4, 1, 5), 0, 4, 1, 5));
                if (v4 == 12) {
                    v18 = pshufb(v18, u128(0x808080800f0e0d0c, 0xb0a090803020100));
                }
            } else {
                if ((v2 & 2) == 0) {
                    v19 = 0;
                } else {
                    v19 = 0x3f800000;
                }
                if ((v2 & 1) == 0) {
                    v20 = 0;
                } else {
                    v20 = 0x3f800000;
                }
                if (v2 < 16) {
                    v21 = 0;
                } else {
                    v21 = 0x3f800000;
                }
                v22 = rcpps(v6);
                v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
                v17 = v_fmul32x4(v23, v_shuffle32x4(v20, v19, 0, 4, -1, -1));
                v18 = v_fmul32x4(v23, v_shuffle32x4(0, v21, 4, 1, 2, 3));
            }
            v24 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v24 = 0;
            v18 = 0;
            v3 = 0;
            v17 = 0;
        }
    } else {
        if ((a2->f0x5cb_8 & 1) != 0) {
            if (*(uint64_u *)(((char *)(v1)) + 1440) == 0) {
                v3 = (r14 & 0xffffffffffffff00) | 1;
                v24 = 0;
                v17 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                v18 = 0;
                goto L_b4;
            }
        }
        v24 = 0;
        v18 = 0;
        v3 = 0;
        v17 = 0;
    }
L_b4:
    v25 = ((char *)(a1)) + 0x4c50;
    *(ptr_u *)local_4a0 = a1;
    *(uint64_u *)local_488 = 2;
    *(uint64_u *)&local_368[120] = 2;
    v26 = (struct s_144dad4b0_32 *)sub_144db2b70(v25, 0);
    if (v26->f0x1080_f32 > 1e-5f && (a2->f0x5c8_8 & 1) != 0) {
        *(uint32_u *)&local_488[4] = 1;
        sub_144dae210(((struct s_144dae210_0 *)(local_478)));
        *(uint32_u *)&local_368[124] = 1;
        sub_144daf0d0(((struct s_140147450_32 *)(local_2e8)));
        sub_144dae2c0(((struct class_146681b90 *)(v26)), 0, a2, ((struct s_144dae2c0_3 *)(local_478)), ((uint64_t)(local_2e8)));
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
        rbx = (uint64_t)local_2e8;
    }
    v27 = (struct s_144dad4b0_33 *)sub_144db2b70(v25, 1);
    if (v27->f0x1080_f32 > 1e-5f && (a2->f0x5c8_8 & 2) != 0) {
        v28 = *(uint32_u *)&local_488[4];
        *(ptr_u *)local_4a8 = v25;
        *(uint32_u *)&local_488[4] = v28 + 1;
        v29 = (uint64_t)v28 * 192 + (uint64_t)local_478;
        sub_144dae210(((struct s_144dae210_0 *)(v29)));
        v30 = *(uint32_u *)&local_368[124];
        *(uint32_u *)&local_368[124] = v30 + 1;
        rbx = (uint64_t)v30 * 296 + (uint64_t)local_2e8;
        sub_144daf0d0(((struct s_140147450_32 *)(rbx)));
        v25 = *(ptr_u *)local_4a8;
        sub_144dae2c0(((struct class_146681b90 *)(v27)), 1, a2, ((struct s_144dae2c0_3 *)(v29)), rbx);
        v24 = v24;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
        v3 = v3;
    }
    v31 = *(uint32_u *)&local_488[4];
    v32 = ((char *)((void *)a3)) + 192;
    if (v31 != 1) {
        if (v31 != 0) {
            v33 = *(ptr_u *)local_4a0;
            *(uint32_u *)&local_494[4] = v24;
            local_48c = 0;
            if ((uint8_t)sub_140008a30(v33, ((struct s_140008a30_1 *)(a2)), ((struct s_140008a30_2 *)(local_488)), ((struct s_140008a30_3 *)(local_498)), ((uint64_t)(&local_48c))) != 0) {
                a3->f0xb8_32 = 0;
                a3->f0x1e4_32 = 0;
                v34 = 1.0f / as_f32(local_48c);
                v35 = *(uint8_t *)&local_368[45];
                v36 = *(uint8_t *)&local_368[20];
                local_4ab = *(uint8_t *)&local_368[21];
                local_4ac = v35;
                v37 = *(uint8_t *)&local_368[44];
                v38 = *(uint8_t *)&local_368[69];
                local_4a9 = v36;
                *(uint8_t *)local_4a0 = v37;
                local_4ad = v38;
                v39 = *(uint8_t *)&local_368[68];
                v40 = *(uint8_t *)&local_368[93];
                local_4aa = *(uint8_t *)&local_368[92];
                local_4af = v39;
                local_4ae = v40;
                *(uint32_u *)local_4a8 = ((uint64_t)local_368 & 0xffffffffffffff00) | 1;
                v41 = 0;
                v42 = (uint64_t)local_498;
                for (;;) {
                    v43 = (struct s_144dad4b0_34 *)sub_144db2b70(v25, (uint32_t)v41);
                    v44 = v34 * *(float_u *)v42;
                    v45 = v43->f0x1080_f32;
                    rbx = v41 * 192;
                    v46 = a2->f0x548_64 + (v41 << 3) + 1296;
                    v47 = v41 * 296 + (uint64_t)local_2e8;
                    v48 = v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0);
                    *(uint64_u *)v46 = v_fmul32x4(v48, (uint128_t)*(uint64_u *)v46);
                    v49 = (uint64_t)local_478 + rbx;
                    v50 = *(uint128_t *)(v49 + 16);
                    v51 = *(uint128_t *)(v49 + 32);
                    v52 = *(uint128_t *)(v49 + 48);
                    *(uint128_t *)a3 = v_fmuladd32x4(v48, *(uint128_t *)v49, *(uint128_u *)a3);
                    *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v48, v50, *(uint128_u *)&a3->f0x10_32);
                    v53 = ((char *)((void *)a3)) + 32;
                    *(uint128_t *)v53 = v_fmuladd32x4(v48, v51, *(uint128_u *)v53);
                    v54 = ((char *)((void *)a3)) + 48;
                    *(uint128_t *)v54 = v_fmuladd32x4(v48, v52, *(uint128_u *)v54);
                    a3->f0xb4_64 = v_fmuladd32x4((uint128_t)*(uint64_u *)(v49 + 180), v_shuffle32x4((uint128_t)as_u32(v45), v48, 0, 5, 2, 3), (uint128_t)a3->f0xb4_64);
                    a3->f0xbc_f32 = f32_fma(v45, *(float_u *)(v49 + 188), a3->f0xbc_f32);
                    sub_144db1420(((struct s_144db1420_0 *)(v32)), v44, ((struct s_144db1420_0 *)(v47)));
                    if ((*(uint8_t *)local_4a8 & 1) == 0) break;
                    v55 = *(uint8_t *)(v49 + 101);
                    v56 = v55;
                    v57 = v49 + 80;
                    if (v55 != 0) {
                        v58 = local_4a9;
                        v59 = (v47 & 0xffffffffffffff00) | v58;
                        if ((local_4ab & 1) != 0) {
                            v60 = *(uint8_t *)(v49 + 100);
                            v61 = ((uint64_t)local_2e8 & 0xffffffffffffff00) | v60;
                            r10 = (r10 & 0xffffffffffffff00) | *(uint8_t *)local_4a0;
                            r11 = (r11 & 0xffffffffffffff00) | local_4af;
                            if (v60 != v58) {
                                a3->f0x64_8 = v60;
                                a3->f0x58_64 = *(uint64_u *)(v49 + 88);
                                v62 = *(uint32_u *)(v49 + 96);
                                goto L_b75;
                            }
                            a3->f0x65_8 = 1;
                            a3->f0x64_8 = v58;
                            v63 = *(uint64_u *)&local_368[8];
                            a3->f0x58_64 = v_fmuladd32x4(v48, v_fsub32x4((uint128_t)*(uint64_u *)(v49 + 88), v63), v63);
                            v64 = *(float_u *)&local_368[16];
                            a3->f0x60_f32 = f32_fma(v44, *(float_u *)(v49 + 96) - v64, v64);
                            goto L_b41;
                        }
                        v61 = v57;
                        r10 = (r10 & 0xffffffffffffff00) | *(uint8_t *)local_4a0;
                        r11 = (r11 & 0xffffffffffffff00) | local_4af;
                    } else {
                        v65 = local_4ab;
                        v59 = (v47 & 0xffffffffffffff00) | v65;
                        r10 = (r10 & 0xffffffffffffff00) | *(uint8_t *)local_4a0;
                        r11 = (r11 & 0xffffffffffffff00) | local_4af;
                        v56 = v59;
                        if ((v65 & 1) == 0) {
                            v61 = (uint64_t)local_368;
                            goto L_b41;
                        }
                        v61 = (uint64_t)local_368;
                    }
                    v66 = *(uint8_t *)(v61 + 20);
                    a3->f0x64_8 = v66;
                    a3->f0x58_64 = *(uint64_u *)(v61 + 8);
                    v62 = *(uint32_u *)(v61 + 16);
                    v59 = (v59 & 0xffffffffffffff00) | v66;
                L_b75:
                    a3->f0x60_32 = v62;
                    a3->f0x65_8 = v56;
                    a3->f0x66_8 = 0;
                L_b41:
                    v67 = *(uint8_t *)(v49 + 125);
                    v68 = v67;
                    if (v67 != 0) {
                        if ((local_4ac & 1) != 0) {
                            v69 = *(uint8_t *)(v49 + 124);
                            v70 = (v61 & 0xffffffffffffff00) | v69;
                            if (v69 != (uint8_t)r10) {
                                a3->f0x7c_8 = v69;
                                a3->f0x70_64 = *(uint64_u *)(v49 + 112);
                                v71 = *(uint32_u *)(v49 + 120);
                                goto L_b78;
                            }
                            a3->f0x7d_8 = 1;
                            a3->f0x7c_8 = r10;
                            v72 = *(uint64_u *)&local_368[32];
                            a3->f0x70_64 = v_fmuladd32x4(v48, v_fsub32x4((uint128_t)*(uint64_u *)(v49 + 112), v72), v72);
                            v73 = *(float_u *)&local_368[40];
                            a3->f0x78_f32 = f32_fma(v44, *(float_u *)(v49 + 120) - v73, v73);
                            goto L_b47;
                        }
                        v70 = v57;
                    } else {
                        v74 = local_4ac;
                        v59 = (v59 & 0xffffffffffffff00) | v74;
                        v68 = v59;
                        if ((v74 & 1) == 0) {
                            v70 = (uint64_t)local_368;
                            goto L_b47;
                        }
                        v70 = (uint64_t)local_368;
                    }
                    v75 = *(uint8_t *)(v70 + 44);
                    a3->f0x7c_8 = v75;
                    a3->f0x70_64 = *(uint64_u *)(v70 + 32);
                    v71 = *(uint32_u *)(v70 + 40);
                    v59 = (v59 & 0xffffffffffffff00) | v75;
                L_b78:
                    a3->f0x78_32 = v71;
                    a3->f0x7d_8 = v68;
                    a3->f0x7e_8 = 0;
                L_b47:
                    v76 = *(uint8_t *)(v49 + 149);
                    v77 = v76;
                    if (v76 != 0) {
                        if ((local_4ad & 1) != 0) {
                            v78 = *(uint8_t *)(v49 + 148);
                            v79 = (v70 & 0xffffffffffffff00) | v78;
                            if (v78 != (uint8_t)r11) {
                                a3->f0x94_8 = v78;
                                a3->f0x88_64 = *(uint64_u *)(v49 + 136);
                                v80 = *(uint32_u *)(v49 + 144);
                                goto L_b81;
                            }
                            a3->f0x95_8 = 1;
                            a3->f0x94_8 = r11;
                            v81 = *(uint64_u *)&local_368[56];
                            a3->f0x88_64 = v_fmuladd32x4(v48, v_fsub32x4((uint128_t)*(uint64_u *)(v49 + 136), v81), v81);
                            v82 = *(float_u *)&local_368[64];
                            a3->f0x90_f32 = f32_fma(v44, *(float_u *)(v49 + 144) - v82, v82);
                            goto L_b53;
                        }
                        v79 = v57;
                    } else {
                        v83 = local_4ad;
                        v77 = v83;
                        if ((v83 & 1) == 0) {
                            v79 = (uint64_t)local_368;
                            goto L_b53;
                        }
                        v79 = (uint64_t)local_368;
                    }
                    a3->f0x94_8 = *(uint8_t *)(v79 + 68);
                    a3->f0x88_64 = *(uint64_u *)(v79 + 56);
                    v80 = *(uint32_u *)(v79 + 64);
                L_b81:
                    a3->f0x90_32 = v80;
                    a3->f0x95_8 = v77;
                    a3->f0x96_8 = 0;
                L_b53:
                    v84 = *(uint8_t *)(v49 + 173);
                    v85 = v84;
                    if (v84 != 0) {
                        if ((local_4ae & 1) != 0) {
                            v86 = *(uint8_t *)(v49 + 172);
                            v87 = local_4aa;
                            if (v86 != v87) {
                                a3->f0xac_8 = v86;
                                a3->f0xa0_64 = *(uint64_u *)(v49 + 160);
                                v88 = *(uint32_u *)(v49 + 168);
                                goto L_b72;
                            }
                            a3->f0xad_8 = 1;
                            a3->f0xac_8 = v87;
                            v89 = *(uint64_u *)&local_368[80];
                            a3->f0xa0_64 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)(v49 + 160), v89), v48, v89);
                            v90 = *(float_u *)&local_368[88];
                            a3->f0xa8_f32 = f32_fma(*(float_u *)(v49 + 168) - v90, v44, v90);
                            *(uint32_u *)local_4a8 = 0;
                            v41 = 1;
                            v42 = (uint64_t)local_494;
                            continue;
                        }
                    } else {
                        v91 = local_4ae;
                        *(uint32_u *)local_4a8 = 0;
                        if ((v91 & 1) == 0) {
                            v41 = 1;
                            v42 = (uint64_t)local_494;
                            continue;
                        }
                        v57 = (uint64_t)local_368;
                        v85 = v91;
                    }
                    a3->f0xac_8 = *(uint8_t *)(v57 + 92);
                    a3->f0xa0_64 = *(uint64_u *)(v57 + 80);
                    v88 = *(uint32_u *)(v57 + 88);
                L_b72:
                    a3->f0xa8_32 = v88;
                    a3->f0xad_8 = v85;
                    a3->f0xae_8 = 0;
                    *(uint32_u *)local_4a8 = 0;
                    v41 = 1;
                    v42 = (uint64_t)local_494;
                }
            }
            v24 = *(uint32_u *)&local_494[4];
        }
    } else {
        v92 = *(v256_u *)local_478;
        *(v256_u *)(((char *)((void *)a3)) + 32) = *(v256_u *)&local_478[32];
        *(v256_u *)a3 = v92;
        *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)&local_478[64];
        a3->f0x64_8 = *(uint8_t *)&local_478[100];
        a3->f0x58_64 = *(uint64_u *)&local_478[88];
        a3->f0x60_32 = *(uint32_u *)&local_478[96];
        a3->f0x65_8 = *(uint8_t *)&local_478[101];
        a3->f0x66_8 = 0;
        a3->f0x7c_8 = *(uint8_t *)&local_478[124];
        a3->f0x70_64 = *(uint64_u *)&local_478[112];
        a3->f0x78_32 = *(uint32_u *)&local_478[120];
        a3->f0x7d_8 = *(uint8_t *)&local_478[125];
        a3->f0x7e_8 = 0;
        a3->f0x94_8 = *(uint8_t *)&local_478[148];
        a3->f0x88_64 = *(uint64_u *)&local_478[136];
        a3->f0x90_32 = *(uint32_u *)&local_478[144];
        a3->f0x95_8 = *(uint8_t *)&local_478[149];
        a3->f0x96_8 = 0;
        a3->f0xac_8 = *(uint8_t *)&local_478[172];
        a3->f0xa0_64 = *(uint64_u *)&local_478[160];
        a3->f0xa8_32 = *(uint32_u *)&local_478[168];
        a3->f0xad_8 = *(uint8_t *)&local_478[173];
        a3->f0xae_8 = 0;
        a3->f0xb0_64 = *(uint64_u *)&local_478[176];
        a3->f0xb8_64 = *(uint64_u *)&local_478[184];
        a3->f0xe0_64 = *(uint64_u *)&local_2e8[32];
        *(v256_u *)v32 = *(v256_u *)local_2e8;
        a3->f0x108_64 = *(uint64_u *)&local_2e8[72];
        *(v256_u *)(((char *)((void *)a3)) + 232) = *(v256_u *)&local_2e8[40];
        a3->f0x118_32 = *(uint32_u *)&local_2e8[88];
        a3->f0x110_64 = *(uint64_u *)&local_2e8[80];
        v93 = *(v256_u *)&local_2e8[92];
        *(v256_u *)(((char *)((void *)a3)) + 300) = *(v256_u *)&local_2e8[108];
        *(v256_u *)(((char *)((void *)a3)) + 284) = v93;
        v94 = *(v256_u *)&local_2e8[140];
        *(v256_u *)(((char *)((void *)a3)) + 348) = *(v256_u *)&local_2e8[156];
        *(v256_u *)(((char *)((void *)a3)) + 332) = v94;
        a3->f0x1dc_64 = *(uint64_u *)&local_2e8[284];
        v95 = *(v256_u *)&local_2e8[220];
        v96 = *(v256_u *)&local_2e8[252];
        *(v256_u *)(((char *)((void *)a3)) + 380) = *(v256_u *)&local_2e8[188];
        *(v256_u *)(((char *)((void *)a3)) + 412) = v95;
        *(v256_u *)(((char *)((void *)a3)) + 444) = v96;
        a3->f0x1e4_32 = *(uint32_u *)&local_2e8[292];
    }
    if ((((uint8_t)v3 | (uint8_t)v24) & 1) != 0) {
        *(uint128_t *)a3 = v17;
        *(uint128_t *)&a3->f0x10_32 = v18;
        *(v256_u *)(((char *)((void *)a3)) + 32) = v256(0, 0, 0, 0);
    }
    v97 = a2->f0x52e_8;
    v98 = (v97 == 3) & *(uint8_t *)&g_14764b760;
    if ((uint8_t)sub_144daf080((uint32_t)v97) != 0) {
        v98 = 1;
    }
    if (v98 != 0) {
        v99 = 0;
    } else {
        v99 = *(uint32_u *)&g_149ab3c74;
    }
    if (v99 > 1) {
        if (v99 > 11) goto L_144dad93d;
        v100 = v99 & 0x1f;
        if (lshr32(100, v100) & 1) {
            v101 = *(uint128_t *)a3;
            v102 = a3->f0x10_32;
            v103 = *(uint128_t *)&a3->f0x10_32;
            v104 = v_fmuladd32x4(u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3), v_shuffle32x4(v102, v102, 0, 0, 0, 0), v101);
            *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v103, u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3), v_shuffle32x4(v101, v104, 4, 5, 2, 3)), v104, 4, 5, 2, 3);
            *(uint128_t *)&a3->f0x10_32 = v_shuffle32x4(0, v103, 0, 5, 2, 3);
            goto L_144dad93d;
        }
        if (lshr32(392, v100) & 1) {
            v105 = *(uint128_t *)a3;
            v106 = *(uint128_t *)&a3->f0x10_32;
            *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v106, u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3), v105), v105, 4, 5, 2, 3);
            *(uint64_u *)&a3->f0x10_32 = v106;
            *(uint64_u *)(((char *)((void *)a3)) + 24) = 0;
            goto L_144dad93d;
        }
        if (v99 != 11) goto L_144dad93d;
    }
    if ((uint8_t)v24 != 0) {
        v107 = u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3);
    } else {
        v107 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    }
    v108 = *(uint128_t *)a3;
    v109 = *(uint128_t *)&a3->f0x10_32;
    v110 = *(uint8_t *)&g_149aea534;
    v111 = a3->f0x10_32;
    v112 = v_fmuladd32x4(v107, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fadd32x4(v_shuffle64x2(v108, v108, 1, 2), v108));
    if (v99 == 1 || v110 != 0) {
        if (v110 == 0) {
            v113 = v112;
        } else {
            v114 = v_fmul32x4(v112, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v113 = v_fadd32x4(v_shuffle64x2(v114, v114, 1, 2), v114);
        }
        *(v256_u *)(((char *)((void *)a3)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)&a3->f0x10_32 = v256(0, 0, 0, 0);
        *(uint64_u *)a3 = v113;
        *(uint64_u *)(((char *)((void *)a3)) + 8) = 0;
        if (v99 == 1) {
            *(uint128_t *)&a3->f0x10_32 = v_shuffle32x4(0, v109, 0, 5, 2, 3);
        }
    } else {
        *(v256_u *)(((char *)((void *)a3)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)&a3->f0x10_32 = v256(0, 0, 0, 0);
        *(uint64_u *)a3 = v112;
        *(uint64_u *)(((char *)((void *)a3)) + 8) = 0;
    }
L_144dad93d:
    v115 = a3->f0x48_64;
    v116 = ((char *)((void *)a3)) + 64;
    *(uint64_u *)v116 = v_fadd32x4(v_shuffle64x2(v115, v115, 0, 0), *(uint128_u *)v116);
    *(uint64_u *)(((char *)(v116)) + 8) = 0;
    v117 = *(uint32_u *)&g_14aa3fc30;
    if (v117 != 0) {
        if (v117 - 3 < 2) {
            v118 = 0.0f;
            v119 = v_fmax_x86_32x4(0, (uint128_t)a2->f0x574_64);
        } else {
            v118 = *(float_u *)&g_149e58164;
            v119 = v_fmax_x86_32x4(v_shuffle32x4(*(uint128_u *)&g_149e58150, (uint128_t)*(uint32_u *)&g_149e58158, 0, 4, 2, 3), (uint128_t)a2->f0x574_64);
        }
    } else {
        v118 = 0.0f;
        v119 = v_fmax_x86_32x4(0, (uint128_t)a2->f0x574_64);
    }
    v120 = a2->f0x57c_f32;
    if (!(v118 > v120)) {
        v118 = v120;
    }
    a3->f0x110_64 = v_fmul32x4((uint128_t)a3->f0x110_64, v119);
    v121 = v118 * a3->f0x118_f32;
    a3->f0x118_f32 = v121;
    return v121;
}

struct s_144dae210_0 *sub_144dae210(struct s_144dae210_0 *a1)
{
    *(v256_u *)&a1->f0x80_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x50_64 = (uint64_t)&g_146682388;
    a1->f0x68_64 = (uint64_t)&g_146682388;
    a1->f0x80_64 = (uint64_t)&g_146682388;
    a1->f0x88_32 = 0x3f35c28f;
    a1->f0x94_8 = 13;
    a1->f0x98_64 = (uint64_t)&g_146682388;
    a1->f0xa0_32 = 0x3f35c28f;
    a1->f0xac_8 = 13;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x3f800000;
    a1->f0x58_64 = 0x469c40003f35c28f;
    a1->f0x64_8 = 13;
    a1->f0x66_8 = 0;
    a1->f0x70_64 = 0x3f35c28f;
    a1->f0x7c_8 = 13;
    a1->f0x7e_8 = 0;
    return a1;
}

void sub_144dae2c0(struct s_144dae2c0_0 *a1, uint32_t a2, struct s_144dae2c0_2 *a3, struct s_144dae2c0_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v25, v33, v39, v42, v43, v45, v47, v48, v51, v53, v60, v61, v71, v75,
        v76, v77, v79, v80, v81, v89, v96, v97;
    uint8_t v6, v10, v11, v12, v14, v16, v18, v20, v56, v69, v70, v74, v84;
    struct s_144dae2c0_33 *v7;
    void *v8, *v21, *v36, *v78, *v82, *v83, *v85, *v86;
    uint64_t v9, v28, v30, v32, v66, v67;
    bool v13, v87;
    struct s_144dae2c0_34 *v15, *v19;
    uint32_t v17, v22, v26, v37, v38, v64, v65, v68, v72, v88;
    int32_t v23, v29;
    float v24, v27, v31, v35, v41, v44, v46, v49, v50, v52, v54, v55, v58, v59, v62, v90, v91, v92, v93,
        v94, v95, v98, v99, v100, v101;
    int16_t v34, v57;
    int8_t v40, v63, v73;
    uint8_t local_416;
    uint8_t local_415[9];
    uint32_t local_40c;
    uint32_t local_408;
    uint32_t local_404;
    uint32_t local_400;
    uint32_t local_3fc;
    uint32_t local_3f8;
    uint8_t local_3f4[12];
    uint8_t local_3e8[23];
    uint8_t local_3d0[72];
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[64];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[64];
    uint128_t local_218;

    if ((a3->f0x400_8 & 1) != 0) {
        v1 = *(uint128_u *)(((char *)((void *)a3)) + 236);
        v2 = a3->f0xe8_32;
        v3 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
        sub_144daf0b0(a1, &local_378);
        v4 = a3->f0x390_32;
        *(uint128_t *)&local_3d0[56] = v3;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        *(uint128_t *)&local_3d0[56] = *(uint128_t *)(((char *)((void *)a3)) + 32);
        sub_144daf0b0(a1, &local_378);
        local_218 = v3;
        v5 = sub_144daf1a0(((struct s_14003ac90_32 *)(a1)), &local_218, 255);
        v4 = insert128(v5, as_u32(f32_sqrt(as_f32((uint32_t)v5))), 0, 32);
    }
    v6 = a1->f0x1088_8;
    *(uint32_u *)local_3f4 = 0x3f800000;
    local_3f8 = 0x469c4000;
    local_3fc = 0;
    v7 = (struct s_144dae2c0_33 *)a5;
    v8 = *(ptr_u *)&g_149e50650;
    *(ptr_u *)local_3d0 = (void *)&g_146682388;
    *(ptr_u *)local_3e8 = (void *)&g_146682388;
    *(uint64_u *)&local_3d0[8] = 0x3f35c28f;
    *(uint16_u *)&local_3d0[20] = 13;
    *(uint32_u *)&local_3d0[16] = 0;
    *(uint64_u *)&local_3e8[8] = 0x3f35c28f;
    *(uint16_u *)&local_3e8[20] = 13;
    *(uint32_u *)&local_3e8[16] = 0;
    *(uint8_t *)&local_3d0[22] = 0;
    *(uint8_t *)&local_3e8[22] = 0;
    if ((a3->f0x5cb_8 & 8) != 0) {
        sub_144db2dc0(((struct s_144db3590_0 *)(((char *)(v8)) + 3224)), a3, ((struct s_144db2dc0_2 *)(((char *)((void *)a3)) + 232)), v4, ((uint64_t)(local_3f4)), ((uint64_t)(&local_3f8)), ((uint64_t)(&local_3fc)), ((uint64_t)(local_3d0)), ((uint64_t)(local_3e8)));
    }
    a4->f0x64_8 = a3->f0x54_8;
    a4->f0x58_64 = a3->f0x48_64;
    a4->f0x60_32 = a3->f0x50_32;
    a4->f0x65_8 = a3->f0x55_8;
    a4->f0x66_8 = 0;
    a4->f0x7c_8 = a3->f0x6c_8;
    a4->f0x70_64 = a3->f0x60_64;
    a4->f0x78_32 = a3->f0x68_32;
    a4->f0x7d_8 = a3->f0x6d_8;
    a4->f0x7e_8 = 0;
    ((void (*)(FD_ANYARGS))sub_144db0910)(((char *)(v8)) + 8608, a3, ((char *)((void *)a3)) + 232, v6, ((char *)((void *)v7)) + 188, (uint32_t)v4);
    v9 = sub_144d9e270((uint32_t)(int8_t)a3->f0x52e_8);
    v10 = a3->f0x5cb_8;
    v11 = a3->f0x556_8;
    v12 = ((v10 & 2) >> 1) | (uint8_t)v9;
    v13 = (v10 & 0x20) == 0;
    if (v13 || (v10 & 1) != 0) {
        v14 = 1;
        if ((v10 & 1) == 0 && v11 == 0) {
            v15 = (struct s_144dae2c0_34 *)a3->f0x548_64;
            v16 = v15->f0x5a0_64 != 0;
            if (((uint8_t)v9 | v16) != 0) {
                v14 = v16;
            } else {
                v14 = (int16_t)a3->f0x5c2_16 > -1;
            }
        }
        if (v13) {
            v17 = 0;
        } else {
            v17 = v12 & (v14 ^ 1);
        }
    } else {
        if (v11 != 0) {
            v18 = 1;
        } else {
            v19 = (struct s_144dae2c0_34 *)a3->f0x548_64;
            v20 = v19->f0x5a0_64 != 0;
            if (((uint8_t)v9 | v20) != 0) {
                v18 = v20;
            } else {
                v18 = (int16_t)a3->f0x5c2_16 > -1;
            }
        }
        v17 = v12 & (v18 ^ 1);
    }
    *(uint8_t *)local_415 = 0;
    local_400 = 0;
    local_404 = 0x3727c5ac;
    local_40c = 0x4cbebc20;
    local_408 = 0;
    local_2a8 = v3;
    sub_144daf770(a1, a3, &local_2a8, ((uint64_t)(&local_40c)), ((uint64_t)(&local_404)), ((uint64_t)(&local_408)), ((uint64_t)(&local_400)), (uint8_t)v17, ((uint64_t)(local_415)));
    v21 = ((char *)((void *)a4)) + 32;
    *(v256_u *)v21 = v256(0, 0, 0, 0);
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v7->f0x124_32 = 0;
    v22 = local_400;
    local_416 = *(uint8_t *)local_415;
    v23 = a1->f0x150_32;
    *(uint32_u *)&local_415[5] = v22;
    if (v23 < 1) {
        v24 = 0.0f;
        v25 = 0;
    } else {
        v26 = local_40c;
        v27 = as_f32(local_408);
        *(ptr_u *)&local_3d0[40] = a1;
        *(uint8_t *)&local_415[4] = v6;
        *(uint32_u *)&local_3f4[8] = v17;
        *(uint64_u *)&local_3d0[24] = a2 << 1;
        *(ptr_u *)&local_3d0[32] = ((char *)((void *)a1)) + 16;
        *(uint32_u *)&local_3f4[4] = v26;
        v28 = ((uint64_t)&a3->f0xe8_32 & 0xffffffffffffff00) | 1;
        v29 = v23;
        v30 = 0;
        v31 = 0.0f;
        v25 = 0;
        for (;;) {
            v32 = (uint8_t)(v28 - 1);
            if (v29 == 1) {
                v33 = 0x3f800000;
            } else {
                v33 = *(uint32_u *)(((char *)((void *)a3)) + (v32 << 2) + 288);
            }
            if (as_f32((uint32_t)v33) > 1e-5f) {
                if (a3->f0x5ca_8 == 5) {
                    v34 = a3->f0x5c6_16;
                    if (v34 < 0) {
                        v35 = as_f32((uint32_t)*(uint128_u *)(((char *)((void *)a3)) + 1348));
                    } else {
                        v35 = 360.0f - (float)(int32_t)v34;
                    }
                } else {
                    v35 = as_f32((uint32_t)*(uint128_u *)(((char *)((void *)a3)) + 1348));
                }
                v36 = (void *)(((uint32_t)(v32 * 5) << 5) + *(uint64_u *)&local_3d0[32]);
                local_2b8 = *(uint128_t *)&local_3d0[56];
                local_338 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
                sub_144dafdc0(v36, &local_388, &local_2b8, &local_338);
                v37 = *(uint32_u *)(((char *)(v36)) + 104);
                v38 = *(uint32_u *)(((char *)(v36)) + 108);
                local_348 = local_388;
                v39 = sub_144daf270(v37, v38, &local_348);
                v40 = a3->f0x5cb_8;
                if ((v40 & 0x40) != 0 && *(uint32_u *)(((char *)(v36)) + 148) != 1) {
                    v41 = 1.0f;
                } else {
                    v42 = *(uint128_t *)(((char *)(v36)) + 64);
                    local_368 = v3;
                    local_358 = v42;
                    v43 = sub_144daf250(&local_358, &local_368);
                    v44 = a3->f0x3f8_f32;
                    if (v44 != -1.0f) {
                        v45 = (uint128_t)as_u32(v44);
                    } else {
                        v45 = *(uint32_u *)(((char *)(v36)) + 128);
                    }
                    v46 = a3->f0x3fc_f32;
                    v47 = *(uint64_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a3->f0x5c0_16 * 112 + 60);
                    if (v46 != -1.0f) {
                        v48 = (uint128_t)as_u32(v46);
                    } else {
                        v48 = *(uint32_u *)(((char *)(v36)) + 132);
                    }
                    v49 = *(float_u *)(((char *)(v36)) + 136);
                    v50 = *(float_u *)(((char *)(v36)) + 140);
                    v51 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v45, v48, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000)), v47);
                    v52 = f32_sqrt(as_f32((uint32_t)v43));
                    if (v49 - v52 >= 0.0f) {
                        v53 = 0;
                    } else {
                        v53 = insert128(v43, as_u32((v52 - v49) / (v50 - v49)), 0, 32);
                    }
                    v54 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52 - v50), u128(0x3f8000003f800000, 0x3f8000003f800000), v53)), as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 3, 3)) - as_f32((uint32_t)v51), 1.0f + as_f32((uint32_t)v51));
                    v41 = f32_fma(as_f32((uint32_t)v39), 1.0f - v54, v54);
                }
                if ((uint8_t)sub_144daf090() != 0) {
                    v55 = 1.0f;
                } else {
                    if (*(uint8_t *)(((char *)(v36)) + 152) != 0) {
                        v55 = 1.0f;
                    } else {
                        v55 = as_f32((uint32_t)v39);
                    }
                    if (v40 < 0) {
                        v55 = 1.0f;
                    }
                }
                v56 = a3->f0x556_8;
                v57 = a3->f0x5c2_16;
                *(uint16_u *)&local_415[1] = v57;
                if (((v57 < 0) & (v56 == 0)) == 1 && *(uint64_u *)(a3->f0x548_64 + 1440) == 0) {
                    v58 = *(float_u *)(((char *)(v36)) + 144);
                    v27 = f32_min_x86(v27, f32_fma(5.0f - v58, as_f32((uint32_t)v39), v58));
                }
                *(uint64_u *)&local_3d0[48] = v28;
                if ((uint8_t)v17 != 0) {
                    v59 = *(float_u *)(((char *)(v36)) + 100);
                    if (v59 > 0.0f) {
                        v60 = *(uint128_t *)(((char *)(v36)) + 64);
                        local_278 = *(uint128_t *)(((char *)(v36)) + 80);
                        local_268 = v60;
                        v61 = sub_144db0670(((struct s_144db0670_0 *)(a3)), &local_268, &local_278);
                        v62 = *(float_u *)&local_415[5];
                        local_416 = 1;
                        *(float_u *)&local_415[5] = f32_fma(as_f32((uint32_t)v61), v59 * as_f32((uint32_t)v33), v62);
                    }
                }
                *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
                v63 = a3->f0x52e_8;
                v64 = v63;
                if (v63 == 1) {
                    sub_14035a540((float)(int32_t)*(int16_u *)&local_415[1], 1, ((struct s_140001830_35 *)(local_2f8)));
                } else {
                    v65 = v30 + *(uint64_u *)&local_3d0[24];
                    v66 = sub_144d9e270((uint32_t)v63);
                    v67 = (int32_t)v65;
                    if ((uint8_t)v66 != 0 || v56 != 0) {
                        v68 = v64;
                        v69 = v40;
                        v70 = v56;
                    } else if ((v40 & 1) != 0) {
                        v68 = v64;
                        v69 = v40;
                        v70 = v56;
                    } else {
                        v71 = local_388;
                        v72 = *(uint32_u *)&local_3f4[4];
                        local_308 = v3;
                        local_318 = v71;
                        sub_144db0dd0(v36, v65, a3, &local_318, ((uint64_t)(&local_308)), v27, v72);
                        *(uint32_u *)(a3->f0x548_64 + (v67 << 2) + 1296) = v33;
                        v73 = a3->f0x52e_8;
                        v70 = a3->f0x556_8;
                        v69 = a3->f0x5cb_8;
                        *(uint16_u *)&local_415[1] = a3->f0x5c2_16;
                        v64 = (uint8_t)v73;
                        v68 = v73;
                    }
                    v74 = ((uint8_t)v64 == 3) & *(uint8_t *)&g_14764b760;
                    if ((uint8_t)sub_144daf080(v68) != 0) {
                        v74 = 1;
                    }
                    if ((v69 & 1) == 0 && v70 == 0 && *(uint8_t *)&g_14764e858 == 0) {
                        sub_140007f90(((a3->f0x5cc_8 & 2) >> 1) | (*(int16_u *)&local_415[1] < 0) | (a3->f0x5b0_f32 >= 0.0f), ((struct s_140007f90_1 *)(a3->f0x548_64 + (v67 << 5) + 1312)), ((struct s_140007f90_2 *)(local_2f8)), v74);
                    }
                }
                *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_258 = v256(0, 0, 0, 0);
                if ((a3->f0x5cc_8 & 0x10) != 0) {
                    sub_140007f90(0, ((struct s_140007f90_1 *)(a3->f0x548_64 + ((int64_t)(int32_t)((uint32_t)v30 + *(uint32_u *)&local_3d0[24]) << 5) + 1312)), ((struct s_140007f90_2 *)(local_258)), 1);
                    v75 = *(uint128_t *)local_258;
                } else {
                    v75 = 0;
                }
                v76 = (uint32_t)v33;
                v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                v78 = ((char *)((void *)a4)) + 64;
                *(uint128_t *)v78 = v_fmuladd32x4(v77, v75, *(uint128_u *)v78);
                v79 = *(uint128_t *)&local_2f8[16];
                v80 = *(uint128_t *)&local_2f8[32];
                v81 = *(uint128_t *)&local_2f8[48];
                *(uint128_t *)a4 = v_fmuladd32x4(v77, *(uint128_t *)local_2f8, *(uint128_u *)a4);
                v82 = ((char *)((void *)a4)) + 16;
                *(uint128_t *)v82 = v_fmuladd32x4(v77, v79, *(uint128_u *)v82);
                *(uint128_t *)v21 = v_fmuladd32x4(v77, v80, *(uint128_u *)v21);
                v83 = ((char *)((void *)a4)) + 48;
                *(uint128_t *)v83 = v_fmuladd32x4(v77, v81, *(uint128_u *)v83);
                sub_144daf0d0(((struct s_140147450_32 *)(&local_218)));
                v84 = *(uint8_t *)&local_415[4];
                v85 = (void *)(*(uint64_u *)&g_149e50650 + 5880);
                local_328 = local_378;
                sub_144db2020(((struct s_144db3ad0_0 *)(v85)), a3, ((struct s_144db2020_2 *)(&local_218)), &local_328, (uint32_t)v4, v84);
                v86 = (void *)(*(uint64_u *)&g_149e50650 + 5880);
                sub_144daf130(a3, &local_218, v84);
                a1 = ((struct class_146681b90 *)(*(ptr_u *)&local_3d0[40]));
                sub_144daf330(((struct s_144daf330_0 *)(v86)), a3, ((struct s_144daf330_2 *)(&local_218)), v4, a1->f0x1084_32, v84);
                sub_144db1a00(((struct s_144db1a00_0 *)(v86)), a3, ((struct s_144db1a00_2 *)(&local_218)), v4);
                sub_144db1420(((struct s_144db1420_0 *)(a5)), v33, ((struct s_144db1420_0 *)(&local_218)));
                v28 = *(uint64_u *)&local_3d0[48];
                v29 = a1->f0x150_32;
                v17 = *(uint32_u *)&local_3f4[8];
                v31 = f32_fma(as_f32((uint32_t)v33), v41, v31);
                v25 = insert128(v25, as_u32(f32_fma(as_f32((uint32_t)v33), v55, as_f32((uint32_t)v25))), 0, 32);
            }
            v30 = (uint8_t)v28;
            if (v29 <= (uint8_t)v28) {
                v24 = v31;
                break;
            }
            v28 = v30 + 1;
        }
    }
    v87 = (uint8_t)v17 == 0;
    if (v87) {
        v88 = *(uint32_u *)&local_415[5];
        if (v87) {
            v88 = 0x3f800000;
        }
    } else {
        if ((local_416 & 1) == 0) {
            v89 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            local_298 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            local_288 = v89;
            v88 = (uint32_t)sub_144db0670(((struct s_144db0670_0 *)(a3)), &local_288, &local_298);
        } else {
            v88 = *(uint32_u *)&local_415[5];
        }
        if ((uint8_t)v17 == 0) {
            v88 = 0x3f800000;
        }
    }
    a4->f0xb8_32 = v88;
    if ((a3->f0x5cb_8 & 0x40) == 0) {
        if (*(int32_u *)&g_14764e380 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14764e380);
            if (*(uint32_u *)&g_14764e380 == -1) {
                *(v256_t *)&g_14764e360 = *(v256_t *)&g_14615f1a0;
                sub_1455db934(&g_14764e380);
            }
        }
        v90 = as_f32(local_40c);
        v91 = *(float_u *)&g_14764e370;
        v92 = *(float_u *)&g_14764e37c;
        v93 = *(float_u *)&g_14764e364;
        v94 = v90 - *(float_u *)&g_14764e36c;
        v95 = v90 - *(float_u *)&g_14764e360;
        v96 = (uint128_t)as_u32(f32_fma(v94 * *(float_u *)&g_14764e374, v92 - v91, v91));
        if (!(v95 >= 0.0f)) {
            v97 = (uint128_t)as_u32(v93);
        } else {
            v97 = (uint128_t)as_u32(f32_fma(v95 * *(float_u *)&g_14764e368, v91 - v93, v93));
        }
        v24 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v90 - *(float_u *)&g_14764e378), (uint128_t)as_u32(v92), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v94), v96, v97))), (v24 + -1.0f) * a3->f0x3b8_f32 * a3->f0x3f4_f32, 1.0f);
    }
    a4->f0xbc_32 = local_404;
    a4->f0xb4_f32 = v24 * a3->f0x530_f32 * *(float_u *)local_3f4;
    if (*(uint64_u *)&g_14764b6f8 == 0) {
        v98 = 20000.0f;
    } else {
        v98 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14764b6d8)), v25));
    }
    v99 = f32_min_x86(f32_min_x86(a4->f0x5c_f32, v98), as_f32(local_3f8));
    v100 = a4->f0x74_f32;
    a4->f0x5c_f32 = v99;
    a4->f0x65_8 = 20000.0f > v99;
    v101 = f32_max_x86(v100, as_f32(local_3fc));
    a4->f0x74_f32 = v101;
    a4->f0x7d_8 = v101 > 0.0f;
    a4->f0x94_8 = *(uint8_t *)&local_3d0[20];
    a4->f0x88_64 = *(uint64_u *)&local_3d0[8];
    a4->f0x90_32 = *(uint32_u *)&local_3d0[16];
    a4->f0x95_8 = *(uint8_t *)&local_3d0[21];
    a4->f0x96_8 = 0;
    a4->f0xac_8 = *(uint8_t *)&local_3e8[20];
    a4->f0xa0_64 = *(uint64_u *)&local_3e8[8];
    a4->f0xa8_32 = *(uint32_u *)&local_3e8[16];
    a4->f0xad_8 = *(uint8_t *)&local_3e8[21];
    a4->f0xae_8 = 0;
    return;
}

int8_t sub_144daf080(uint32_t a1)
{
    return a1 - 19 < 2;
}

int8_t sub_144daf090(void)
{
    return sub_144daf0a0(*(uint32_u *)&g_149ab3c74);
}

int8_t sub_144daf0a0(uint32_t a1)
{
    return a1 - 1 < 4;
}

uint128_t sub_144daf0b0(struct s_144daf0b0_0 *a1, void *a2)
{
    uint128_t v1;

    if (a1->f0x150_32 == 0) {
        *(uint128_t *)a2 = 0;
        return 0;
    }
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    *(uint128_t *)a2 = v1;
    return v1;
}

struct s_144daf0d0_0 *sub_144daf0d0(struct s_144daf0d0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x120_64 = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
    return a1;
}

int8_t sub_144daf130(void *a1, void *a2, uint8_t a3)
{
    uint8_t v1, v2, v5;
    void *v3;
    v256_t v4;

    v1 = *(uint32_u *)&g_14aa3fc30 != 0;
    if ((((*(uint8_t *)(((char *)(a1)) + 1483) >> 2) | v1) & a3) == 1) {
        v2 = *(uint8_t *)(((char *)(a1)) + 1024);
        if ((v2 & 8) != 0) {
            v3 = ((char *)(a1)) + ((v2 & 0x10) == 0 ? 536 : ((*(uint8_t *)(((char *)(a1)) + 1484) & 0x20) == 0 ? (uint64_t)536 : 392));
            v4 = *(v256_u *)v3;
            *(v256_u *)(((char *)(a2)) + 260) = *(v256_u *)(((char *)(v3)) + 16);
            *(v256_u *)(((char *)(a2)) + 244) = v4;
            return v2;
        }
        v5 = v2;
    } else {
        v5 = v1;
    }
    return v5;
}

float sub_144daf1a0(struct s_144daf1a0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3;
    uint128_t v4;
    uint8_t v5;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x280_32;
    if ((int32_t)v1 >= 1) {
        v2 = 0;
        v3 = 0x7f7fffff;
        for (;;) {
            if (((uint32_t)a3 >> (v2 & 0x1f)) & 1) {
                v4 = *(uint128_t *)(((char *)((void *)a1)) + 352 + (uint64_t)v2 * 144 + 64);
                local_68 = *(uint128_t *)a2;
                local_58 = v4;
                v3 = as_u32(f32_min_x86(as_f32(v3), as_f32((uint32_t)sub_144daf250(&local_58, &local_68))));
            }
            v5 = v2 + 1;
            if (v1 <= v5) {
                return as_f32(v3);
            }
            v2 = v5;
        }
    }
    return 3.4028235e38f;
}

uint128_t sub_144daf250(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
}

float sub_144daf270(float a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, 0x3f80000000000000), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v8) >= a2) {
        return 1.0f;
    }
    if (a2 != -1.0f && (int32_t)((uint32_t)v8 & 0x7fffffff) <= 2139095039) {
        if (a1 >= as_f32((uint32_t)v8)) {
            v9 = 0;
        } else {
            v9 = as_u32((as_f32((uint32_t)v8) - a2) / (a2 - a1) + 1.0f);
        }
    } else {
        v9 = 0x3f800000;
    }
    return as_f32(v9);
}

void sub_144daf330(struct s_144daf330_0 *a1, struct s_144daf330_1 *a2, struct s_144daf330_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v21;
    float v2, v7, v8, v11, v13, v17, v18, v22, v23, v24, v25, v26;
    uint32_t v3, v10, v12;
    bool v4;
    uint128_t v5, v6, v9, v19, v20;
    v256_t v14, v15, v27, v28;
    void *v16, *v29;

    v1 = a6;
    v2 = as_f32(a5);
    if (a1->f0xa9d_8 != 1) {
        return;
    }
    v3 = *(uint32_u *)&g_14aa3fc30;
    v4 = v3 != 0;
    if (!v4) {
        if ((a2->f0x5cb_8 & 4) == 0) {
            return;
        }
    }
    v5 = sub_144daf650(a2);
    a3->f0x50_64 = 0x3f8000003f800000;
    a3->f0x58_32 = 0x3f800000;
    if (((v1 ^ 1) | v4) != 0) {
        v6 = sub_144daf680(a2, a4, 0);
        if ((a2->f0x400_8 & 1) == 0) {
            v7 = as_f32((uint32_t)a4);
        } else {
            v7 = a2->f0x390_f32;
        }
        if (v3 == 1 || *(float_u *)&g_149e58154 > 0.0f) {
            a3->f0x50_32 = *(uint32_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 52);
            a3->f0x48_64 = 0;
            *(v256_u *)(((char *)((void *)a3)) + 40) = v256(0, 0, 0, 0);
            a3->f0x54_64 = 0;
            return;
        }
        v8 = f32_fma(v7, 0.06666667f, -0.33333334f);
        v9 = v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v8), -0.75f, 1.0f)), 0, 32));
        if (v4) {
            if (v3 > 9) {
                return;
            }
            v10 = v3 & 0x1f;
            if (lshr32(996, v10) & 1) {
                v11 = *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 56);
                v12 = as_u32(v11 * as_f32((uint32_t)v6));
                v13 = v2 * (as_f32((uint32_t)v5) * as_f32((uint32_t)v6) * v11) * as_f32((uint32_t)v9);
                goto L_b18;
            }
            if (!(lshr32(24, v10) & 1)) {
                return;
            }
        }
        v14 = zext256_32((uint32_t)v6);
        v15 = v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0);
        v16 = ((char *)((void *)a3)) + 40;
        *(v256_u *)v16 = v_fmax_x86_32x8(v_fmul32x8(v15, *(v256_u *)a3), v_fmul32x8(v15, *(v256_u *)v16));
        a3->f0x48_f32 = v2 * (as_f32((uint32_t)v5) * as_f32((uint32_t)v6)) * as_f32((uint32_t)v9) * a3->f0x48_f32;
        v17 = as_f32((uint32_t)v6) * a3->f0x24_f32;
        v18 = as_f32((uint32_t)v6) * a3->f0x4c_f32;
        if (!(v17 > v18)) {
            v17 = v18;
        }
        a3->f0x4c_f32 = v17;
        return;
    }
    v19 = sub_144db49d0(a2);
    v20 = sub_144daf680(a2, a4, 1);
    v21 = a2->f0x400_8;
    if ((v21 & 8) == 0) {
        v22 = a1->f0xa98_f32;
        v23 = f32_fma(a2->f0x588_f32 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 48), 1.0f - v22, v22);
        v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23)));
    } else {
        v24 = 1.0f;
    }
    if ((v21 & 1) == 0) {
        v25 = as_f32((uint32_t)a4);
    } else {
        v25 = a2->f0x390_f32;
    }
    v26 = f32_fma(v25, 0.06666667f, -0.33333334f);
    v12 = as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v19));
    v13 = v2 * as_f32((uint32_t)v20) * v24 * as_f32((uint32_t)v19) * as_f32((uint32_t)v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v26), -0.5f, 1.0f)), 0, 32)));
L_b18:
    v27 = zext256_32(v12);
    v28 = v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0);
    v29 = ((char *)((void *)a3)) + 40;
    *(v256_u *)v29 = v_fmax_x86_32x8(v_fmul32x8(v28, *(v256_u *)a3), v_fmul32x8(v28, *(v256_u *)v29));
    a3->f0x48_f32 = v13 * a3->f0x48_f32;
    a3->f0x4c_f32 = f32_max_x86(as_f32(v12) * a3->f0x24_f32, as_f32(v12) * a3->f0x4c_f32);
    return;
}

float sub_144daf650(struct s_144daf650_0 *a1)
{
    return a1->f0x594_f32 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a1->f0x5c0_16 * 112 + 20) * a1->f0x3dc_f32;
}

uint128_t sub_144daf680(struct s_144daf680_0 *a1, float a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v5;
    float v4, v6;

    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(4,   &v1);
    if (a3 != 0) {
        v1 = insert128(v1, as_u32(f32_fma((1.0f - as_f32((uint32_t)v1)) * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a1->f0x5c0_16 * 112 + 48) * a1->f0x588_f32, a1->f0x58c_f32, as_f32((uint32_t)v1))), 0, 32);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(6,   &v2);
    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(5,   &v3);
    v4 = as_f32((uint32_t)v2) - as_f32((uint32_t)v3);
    if (!(v4 >= 1e-6f)) {
        v5 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= a2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
    } else {
        v6 = (a2 - as_f32((uint32_t)v3)) / v4;
        v5 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), 1.0f - as_f32((uint32_t)v1), as_f32((uint32_t)v1))), 0, 32);
    }
    return v5;
}

void sub_144daf770(struct s_144daf770_0 *a1, struct s_144daf770_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint64_t rbp;
    uint128_t xmm2;
    uint128_t xmm1;
    uint128_t xmm0;
    int32_t v1, v8;
    uint32_t v2, v3, v4;
    uint64_t v5, v14, v30;
    uint8_t v6, v9, v20;
    float v7, v15, v16, v18, v19, v22, v23, v24, v25;
    void *v10, *v28, *v29, *v31, *v32;
    uint128_t v11, v12, v13, v17, v21, v26, v27;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;

    v1 = a1->f0x280_32;
    *(uint64_u *)&local_1c8[56] = a4;
    if (v1 < 1) {
        v2 = xmm2;
        v3 = xmm1;
    } else {
        *(ptr_u *)&local_1c8[48] = ((char *)((void *)a2)) + 232;
        v4 = 0;
        v5 = (rbp & 0xffffffffffffff00) | 1;
        v6 = 0;
        v7 = 1e-5f;
        v8 = v1;
        for (;;) {
            if (((uint32_t)a2->f0x5c9_8 >> (v4 & 0x1f)) & 1) {
                v9 = v5 - 1;
                v10 = ((char *)((void *)a1)) + 352 + ((uint32_t)((uint64_t)v9 * 9) << 4);
                if ((a2->f0x400_8 & 1) != 0) {
                    v11 = a2->f0x390_32;
                } else {
                    v12 = *(uint128_t *)(((char *)(v10)) + 64);
                    local_148 = *(uint128_t *)a3;
                    local_138 = v12;
                    v13 = sub_144daf250(&local_138, &local_148);
                    v11 = insert128(v13, as_u32(f32_sqrt(as_f32((uint32_t)v13))), 0, 32);
                }
                v14 = (uint64_t)local_1c8 + ((uint64_t)v9 << 2);
                *(uint32_u *)(v14 + 200) = v11;
                local_118 = *(uint128_t *)a3;
                local_158 = 0;
                sub_144dafdc0(v10, &local_128, &local_118, &local_158);
                v15 = a2->f0x3d4_f32 * a2->f0x558_f32;
                local_168 = local_128;
                v16 = v15 * as_f32((uint32_t)sub_144dafbf0(((struct s_144dafbf0_0 *)(v10)), &local_168));
                if (0.0f >= v16) {
                    v17 = 0x3f800000;
                } else {
                    v17 = (uint128_t)as_u32(v16);
                }
                v18 = a2->f0x5b0_f32;
                v19 = (float)(int32_t)(uint32_t)a2->f0x562_8;
                if ((a2->f0x5cc_8 & 8) != 0) {
                    v20 = 0;
                } else {
                    v20 = v18 > v19;
                }
                if (v20 != 0) {
                    v21 = (uint128_t)as_u32(v18);
                } else {
                    v21 = insert128(__clobbered_xmm4, as_u32(v19), 0, 32);
                }
                *(uint32_u *)(v14 + 232) = (uint32_t)sub_144dafb20(a2->f0x557_8, v17, v11, v21);
                if ((a2->f0x5cb_8 & 2) == 0) {
                    v22 = 1.0f;
                } else {
                    v23 = as_f32((uint32_t)sub_144dafc80(a1->f0x1088_8, v11, v17, v21, ((uint64_t)(a2)), *(uint64_u *)&local_1c8[48]));
                    if (!(99.0f + v23 >= 0.0f)) {
                        v22 = 0.0f;
                    } else {
                        v22 = as_f32((uint32_t)as_u128(exp2f(0.1660964f * v23)));
                    }
                }
                *(float_u *)(v14 + 216) = v22;
                v24 = v22 * a2->f0x534_f32;
                if (a8 != 0) {
                    v25 = *(float_u *)(((char *)(v10)) + 100);
                    if (v25 > 0.0f) {
                        v26 = *(uint128_t *)(((char *)(v10)) + 64);
                        local_188 = *(uint128_t *)(((char *)(v10)) + 80);
                        local_178 = v26;
                        v27 = sub_144db0670(((struct s_144db0670_0 *)(a2)), &local_178, &local_188);
                        v28 = (void *)a7;
                        v29 = (void *)a9;
                        *(float_u *)v28 = f32_fma(*(float_u *)(((char *)(v10)) + 96), as_f32((uint32_t)v27) * v25, *(float_u *)v28);
                        *(uint8_t *)v29 = 1;
                    }
                }
                v8 = a1->f0x280_32;
                v6 = v24 > v7 ? (uint32_t)v9 : (uint32_t)v6;
                v7 = f32_max_x86(v24, v7);
            }
            if (v8 <= (uint8_t)v5) break;
            v4 = (uint8_t)v5;
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v5 + 1);
        }
        v30 = (uint64_t)local_1c8 + ((uint32_t)v6 << 2);
        v2 = *(uint32_u *)(v30 + 200);
        v3 = *(uint32_u *)(v30 + 216);
        xmm0 = *(uint32_u *)(v30 + 232);
    }
    v31 = (void *)a5;
    v32 = (void *)a6;
    *(uint32_u *)*(uint64_u *)&local_1c8[56] = v2;
    *(uint32_u *)v31 = v3;
    *(uint32_u *)v32 = xmm0;
    return;
}

uint128_t sub_144dafb20(uint8_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1;

    v1 = a1;
    if (*(uint32_u *)&g_14764f304 <= v1) {
        return 0;
    }
    return sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)&g_14764f310)) + (v1 << 6))), sub_144dafb70(a2, a3, a4));
}

uint128_t sub_144dafb70(float a1, uint128_t a2, float a3)
{
    float v1, v2;

    if (a1 > 0.0f) {
        v1 = 1.0f / a1;
        v2 = as_f32((uint32_t)a2) - (a3 + 5.0f);
        a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1 + -1.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), insert128(0x3f800000, as_u32(f32_fma(v2, v1, 5.0f)), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) - a3), 0, 32)), insert128(a2, as_u32(f32_fma(v1, as_f32((uint32_t)a2), -a3)), 0, 32));
    }
    return a2;
}

float sub_144dafbf0(struct s_144dafbf0_0 *a1, void *a2)
{
    uint128_t v1, v3;
    float v2, v4, v5, v6;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, 0x3f80000000000000), 0, 0, 1, 2, 7);
    v2 = a1->f0x6c_f32;
    v3 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v2 == -1.0f || (int32_t)(as_u32(v4) & 0x7fffffff) > 2139095039 || v4 >= v2) {
        return a1->f0x80_f32;
    }
    v5 = a1->f0x68_f32;
    if (v5 >= v4) {
        return 1.0f;
    }
    v6 = a1->f0x80_f32;
    return (1.0f - v6) * (v2 - v4) / (v2 - v5) + v6;
}

float sub_144dafc80(uint8_t a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6)
{
    struct s_144dafc80_32 *v1;
    struct s_144db0190_1 *v2;
    float v3;
    uint8_t v4;
    void *v5;
    uint128_t v6;
    uint8_t local_24[9];

    v1 = (struct s_144dafc80_32 *)a6;
    v2 = (struct s_144db0190_1 *)a5;
    v3 = v1->f0x2d0_f32;
    *(uint32_u *)&local_24[4] = 1;
    v4 = v1->f0x318_8;
    *(uint8_t *)&local_24[8] = (v4 >> 3) & 1;
    v5 = (void *)(*(uint64_u *)&g_149e50650 + 3224);
    *(uint32_u *)local_24 = v1->f0x2d4_32;
    ((void (*)(FD_ANYARGS))sub_144dafd20)(v5, v2, a3, a2, a4, local_24, ~a1 & ((v4 & 8) == 0),   &v6);
    return as_f32((uint32_t)v6) * v3;
}

void sub_144dafd20(struct s_144db0190_0 *a1, struct s_144db0190_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1;
    struct s_144db0410_1 *v2;
    uint128_t v3;
    uint128_t local_58;

    v1 = a5;
    v2 = (struct s_144db0410_1 *)a6;
    if (a7 == 0) {
        v3 = 0;
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v3 = sub_144db0270(a1, &local_58, a4);
    }
    sub_144db0190(a1, a2, sub_144dafb70(a3, insert128(v3, as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)a4)), 0, 32), v1), v2); return;
}

uint128_t sub_144dafdc0(void *a1, void *a2, void *a3, void *a4)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = *(v256_u *)(((char *)(a1)) + 16);
    v2 = *(uint128_t *)a4;
    *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(a1)) + 48);
    *(v256_u *)local_a8 = v1;
    local_b8 = *(uint128_t *)a3;
    sub_144daffd0(a2, ((struct s_140005a50_0 *)(&local_b8)), local_a8);
    v3 = v_fcmp_olt32x4(0, v2);
    if (v3 != 0) {
        v4 = v_fmul32x4(v2, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
        v5 = *(uint128_t *)a2;
        v6 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v4, v6));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v12 = v7 & u128(0x100000001, 0x100000001);
        v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
        v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
        v16 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
        v17 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
        v18 = v_shuffle32x4(v16, v16, 1, 0, 7, 7);
        v19 = v_fadd32x4(v17, v18);
        v3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v18, v17), v19, 0, 4, 1, 5), v_shuffle32x4(v5, v19, 2, 1, 5, 7), 2, 1, 4, 6);
        *(uint128_t *)a2 = v3;
    }
    return v3;
}

uint128_t sub_144daffd0(void *a1, struct s_144daffd0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)(((char *)(a3)) + 32);
    v4 = *(uint128_u *)(((char *)(a3)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_shuffle32x4(v_fmul32x4(v1, 0x3f800000), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, 0x3f800000), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v3, 0x3f800000), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v1), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v2), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v3), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v1), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v2), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v3), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v1, v4), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v2, v4), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v3, v4), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v24 = a2->f0x0_32;
    v25 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v26 = a2->f0x4_32;
    v27 = a2->f0x8_32;
    v28 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v20, v25, 0, 2, 4, 6), v_shuffle32x4(v20, v25, 1, 3, 5, 7)), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v19, v23, 0, 2, 4, 6), v_shuffle32x4(v19, v23, 1, 3, 5, 7)), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7)), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7)))));
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
    *(uint128_t *)a1 = v33;
    return v33;
}

uint128_t sub_144db0190(struct s_144db0190_0 *a1, struct s_144db0190_1 *a2, uint128_t a3, struct s_144db0410_1 *a4)
{
    uint8_t v1, v4;
    uint128_t v2;
    float v3, v5;

    v1 = a2->f0x560_8;
    if (v1 != 0) {
        if (a1->f0x8c_32 < v1) {
            v2 = 0;
        } else {
            v2 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + (uint64_t)v1 * 56 + 88)), a3);
        }
    } else {
        v2 = sub_144db0410(a3, a4);
    }
    v3 = a2->f0x55c_f32;
    if (!(v3 > 0.0f)) {
        return v2;
    }
    v4 = a2->f0x561_8;
    if (v4 == 0) {
        v5 = as_f32((uint32_t)sub_144db0410(a3, a4));
    } else {
        if (a1->f0x8c_32 < v4) {
            v5 = 0.0f;
            return insert128(v2, as_u32(f32_fma(v5 - as_f32((uint32_t)v2), v3, as_f32((uint32_t)v2))), 0, 32);
        }
        v5 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + (uint64_t)v4 * 56 + 88)), a3));
    }
    return insert128(v2, as_u32(f32_fma(v5 - as_f32((uint32_t)v2), v3, as_f32((uint32_t)v2))), 0, 32);
}

float sub_144db0270(void *a1, void *a2, uint128_t a3)
{
    float v1;
    uint32_t v2;
    void *v3, *v6;
    struct s_144daf0b0_0 *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2488)), a3));
    if (!(v1 > 0.0f)) {
        v2 = 0;
    } else {
        v3 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        local_48 = *(uint128_t *)a2;
        v4 = (struct s_144daf0b0_0 *)sub_144db2a80(v3, &local_48);
        sub_144daf0b0(v4, &local_58);
        v5 = v_fsub32x4(local_58, *(uint128_u *)a2);
        v6 = ((char *)((void *)v4)) + 672;
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v5, *(uint128_u *)v6), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        local_68 = *(uint128_t *)a2;
        v2 = as_u32(as_f32((uint32_t)v13) * (as_f32(as_u32(v1) ^ 0x80000000) * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2544)), sub_144db03a0(v6, &local_68, 0)))));
    }
    return as_f32(v2);
}

uint128_t sub_144db03a0(void *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    if (a3 != 0) {
        return sub_14259fb30(((struct s_14259fb30_0 *)(*(uint64_u *)&g_149e50650)));
    }
    v1 = *(ptr_u *)&g_149e50650;
    local_28 = *(uint128_t *)a2;
    sub_144db0790(v1, &local_28, ((struct s_140303700_1 *)(&local_18)));
    v2 = v_fmul32x4(local_18, *(uint128_u *)(((char *)(a1)) + 3504));
    v3 = v_fadd32x4(v2, v_shuffle64x2(v2, v2, 1, 2));
    return insert128(v3, as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))), 0, 32);
}

float sub_144db0410(uint128_t a1, struct s_144db0410_1 *a2)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v7;

    if (0.2821f > as_f32((uint32_t)a1) || 5.0f >= as_f32((uint32_t)a1)) {
        v1 = 0;
        if ((int32_t)(v1 & 0x7fffffff) > 2139095039) {
            v1 = 0xc2c80000;
        }
        return as_f32(v1);
    }
    v2 = as_f32(((uint32_t)a1 & 0x7fffff) | 0x3f800000);
    v3 = f32_fma(f32_fma(v2, f32_fma(v2, 0.34484765f, -2.024681f), 1.6749035f - (float)(int32_t)(((uint32_t)a1 >> 23) - 127)), 6.0206003f, *(float_u *)(g_1461fe318 + ((int64_t)(int32_t)a2->f0x4_32 << 2)));
    v4 = as_f32((uint32_t)sub_144db05a0(a1, a2));
    v5 = v3 + v4;
    if (v5 > 0.0f || -100.0f > v5) {
        if (55.0f > as_f32((uint32_t)a1)) {
            v6 = v3 + *(float_u *)&g_14764b478;
            v5 = f32_fma((as_f32((uint32_t)v_select32x4(insert128(0x40c0a8c2, (uint32_t)-(int32_t)(v5 < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), (uint128_t)as_u32(f32_min_x86(0.0f, v5)))) - v6) * (as_f32((uint32_t)a1) + -5.0f), 0.02f, v6);
        }
    } else if (55.0f > as_f32((uint32_t)a1)) {
        v7 = *(float_u *)&g_14764b478;
        v5 = f32_fma((v4 - v7) * (as_f32((uint32_t)a1) + -5.0f), 0.02f, v7 + v3);
    }
    if (-100.0f > v5) {
        v1 = 0xc2c80000;
    } else {
        v1 = as_u32(f32_min_x86(0.0f, v5));
    }
    if ((int32_t)(v1 & 0x7fffffff) > 2139095039) {
        v1 = 0xc2c80000;
    }
    return as_f32(v1);
}

float sub_144db05a0(uint128_t a1, struct s_144db05a0_1 *a2)
{
    float v1, v4, v5;
    uint128_t v2;
    uint32_t v3, v6;

    if (!(as_f32((uint32_t)a1) > 0.0f) || a2->f0x8_8 == 0) {
        return 0.0f;
    }
    v1 = a2->f0x0_f32;
    if (!(v1 > 0.0f)) {
        return 0.0f;
    }
    v2 = v_fdiv32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_146179900 + ((int64_t)(int32_t)a2->f0x4_32 << 2)), 0x4080000000000000, 0, 5, 6, 7), v_shuffle32x4(insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1) * 12.566371f), 0, 32), (uint128_t)as_u32(v1), 0, 4, 2, 3));
    v3 = v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v4 = as_f32((v3 & 0x7fffff) | 0x3f800000);
    v5 = f32_fma(v4, f32_fma(v4, -0.34484765f, 2.024681f), (float)(int32_t)((v3 >> 23) - 127) + -1.6749035f) * 3.0103002f;
    if (v5 > 0.0f) {
        v6 = 0;
    } else {
        v6 = as_u32(v5);
    }
    if (!(-100.0f > v5)) {
        return as_f32(v6);
    }
    return -100.0f;
}

float sub_144db0670(struct s_144db0670_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v16;
    float v3, v4, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = *(uint128_t *)a2;
    v3 = *(float_u *)&g_14aa31c58;
    v4 = *(float_u *)&g_14aa31c5c;
    v5 = v_fsub32x4(v1, v2);
    v6 = v_fadd32x4(v_fsub32x4(*(uint128_t *)a3, v2), v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 48)));
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13)) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11))) * 33.333336f;
    v16 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
    return v3 / f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), (uint128_t)as_u32(f32_min_x86(v4, v15)), insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v15)), 0, 32))), a1->f0x580_f32, v3);
}

void sub_144db0790(void *a1, void *a2, struct s_144db0790_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21, v23, v24;
    uint64_t v2;
    float v16, v19, v22, v25;
    uint128_t local_38;

    *(uint128_u *)a3 = 0;
    v1 = *(uint128_t *)a2;
    local_38 = v1;
    v2 = ((uint64_t)(sub_144db2a60(((struct class_146681b90 *)(sub_144db2a80(((char *)(a1)) + 0x4c50, &local_38))), 0)));
    if (v2 == 0) {
        return;
    }
    v3 = v_fsub32x4(v1, *(uint128_u *)(v2 + 64));
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(v2 + 16)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(v2 + 32)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7)), 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
    v14 = v_shuffle32x4(v_fmul32x4(v13, 0x3f350481bf350481), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (v16 > 0.0f) {
        a3->f0x0_f32 = v16 * v16;
    }
    v17 = v_shuffle32x4(v_fmul32x4(v13, 0x3f3504813f350481), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (v19 > 0.0f) {
        a3->f0x4_f32 = v19 * v19;
    }
    v20 = v_shuffle32x4(v_fmul32x4(v13, 0xbf350481bf350481), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    if (v22 > 0.0f) {
        a3->f0x8_f32 = v22 * v22;
    }
    v23 = v_shuffle32x4(v_fmul32x4(v13, 0xbf3504813f350481), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    if (v25 > 0.0f) {
        a3->f0xc_f32 = v25 * v25;
    }
    return;
}

void sub_144db0910(struct s_144db0910_0 *a1, struct s_144db0910_1 *a2, struct s_144db0910_2 *a3, uint8_t a4, uint64_t a5)
{
    uint128_t xmm3;
    struct s_144db0910_33 *v1;
    uint64_t v2, v25, v29, v32;
    bool v3;
    float v4, v5, v6, v9, v11, v13, v15, v17, v19, v21, v23, v27, v28, v33, v34, v36, v38, v40;
    void *v7;
    uint128_t v8, v10, v12, v14, v16, v18, v20, v22, v24, v30, v35, v37, v39, v41;
    uint32_t v26, v31;

    v1 = (struct s_144db0910_33 *)a5;
    *(uint128_u *)v1 = 0;
    v2 = *(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112;
    v3 = a4 != 0;
    if (!v3 && (a3->f0x318_8 & 8) == 0) {
        v4 = *(float_u *)(v3 ? v2 + 44 : v2 + 40);
        if (v4 > 0.0f) {
            v5 = a2->f0x590_f32;
            if (v5 > 0.0f) {
                if (a1->f0x2e0_64 != 0) {
                    v6 = v5 * v4 * a3->f0x2f0_f32;
                    v7 = ((char *)((void *)a1)) + 704;
                    v8 = (uint128_t)as_u32(a2->f0x588_f32 * *(float_u *)(v2 + 48));
                    if (a1->f0xc0_64 != 0) {
                        v9 = a1->f0x80_f32;
                        v10 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 160)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x94_32), 0, 32));
                        v11 = v9 * as_f32((uint32_t)v10) * a2->f0x510_f32 * v6;
                        v1->f0x0_f32 = v11;
                        v12 = sub_144d9ff70(((struct s_140004c80_0 *)(v7)), v8);
                        v1->f0x0_f32 = v11 * (as_f32((uint32_t)v12) * a2->f0x58c_f32);
                        xmm3 = __clobbered_xmm3;
                    }
                    if (a1->f0x160_64 != 0) {
                        v13 = a1->f0x120_f32;
                        v14 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 320)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x134_32), 0, 32));
                        v15 = v13 * as_f32((uint32_t)v14) * a2->f0x514_f32 * v6;
                        v1->f0x4_f32 = v15;
                        v16 = sub_144d9ff70(((struct s_140004c80_0 *)(v7)), v8);
                        v1->f0x4_f32 = v15 * (as_f32((uint32_t)v16) * a2->f0x58c_f32);
                        xmm3 = __clobbered_xmm3;
                    }
                    if (a1->f0x200_64 != 0) {
                        v17 = a1->f0x1c0_f32;
                        v18 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 480)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x1d4_32), 0, 32));
                        v19 = v17 * as_f32((uint32_t)v18) * a2->f0x518_f32 * v6;
                        v1->f0x8_f32 = v19;
                        v20 = sub_144d9ff70(((struct s_140004c80_0 *)(v7)), v8);
                        v1->f0x8_f32 = v19 * (as_f32((uint32_t)v20) * a2->f0x58c_f32);
                        xmm3 = __clobbered_xmm3;
                    }
                    if (a1->f0x2a0_64 != 0) {
                        v21 = a1->f0x260_f32;
                        v22 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 640)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x274_32), 0, 32));
                        v23 = v21 * as_f32((uint32_t)v22) * a2->f0x51c_f32 * v6;
                        v1->f0xc_f32 = v23;
                        v24 = sub_144d9ff70(((struct s_140004c80_0 *)(v7)), v8);
                        v1->f0xc_f32 = as_f32((uint32_t)v24) * a2->f0x58c_f32 * v23;
                        xmm3 = __clobbered_xmm3;
                    }
                }
            }
        }
    }
    v25 = *(uint64_u *)&g_149e50650 + 0xdf30;
    v26 = *(uint32_u *)v25;
    if ((uint8_t)sub_144db0d70(v26) != 0) {
        v27 = *(float_u *)(v2 + 56);
        if (!(v27 > 0.0f)) {
            v28 = 0.0f;
            goto L_b22;
        }
        v29 = ((uint64_t)(sub_144f22cb0(0x8c80518a)));
        if (v29 == 0) {
            xmm3 = __clobbered_xmm3;
            v28 = 0.0f;
        } else {
            xmm3 = __clobbered_xmm3;
            v28 = *(float_u *)v29;
        }
    } else {
        if ((uint8_t)sub_144db0da0(v26) == 0) {
            if ((uint8_t)sub_144db0d40(v26) == 0) {
                v30 = *(uint128_u *)v1;
                *(uint128_u *)v1 = v_fcmp_uge32x4(v30, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
                return;
            }
        }
        v27 = *(float_u *)(v2 + 56);
        if (!(v27 > 0.0f)) {
            v28 = 0.0f;
            goto L_b22;
        }
        v28 = 0.0f;
    }
    v31 = *(uint32_u *)v25;
    if ((uint8_t)sub_144db0da0(v31) == 0) {
        if ((uint8_t)sub_144db0d40(v31) == 0) goto L_b22;
    }
    v32 = ((uint64_t)(sub_144f22cb0(0x6ea20a1)));
    if (v32 == 0) {
        xmm3 = __clobbered_xmm3;
    } else {
        v28 = f32_max_x86(v28, *(float_u *)v32);
        xmm3 = __clobbered_xmm3;
    }
L_b22:
    v33 = v28 * v27;
    if (a1->f0xc0_64 != 0) {
        v34 = v33 * a1->f0x80_f32;
        v35 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 160)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x94_32), 0, 32));
        v1->f0x0_f32 = f32_max_x86(v1->f0x0_f32, v34 * as_f32((uint32_t)v35));
        xmm3 = __clobbered_xmm3;
    }
    if (a1->f0x160_64 != 0) {
        v36 = v33 * a1->f0x120_f32;
        v37 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 320)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x134_32), 0, 32));
        v1->f0x4_f32 = f32_max_x86(v1->f0x4_f32, v36 * as_f32((uint32_t)v37));
        xmm3 = __clobbered_xmm3;
    }
    if (a1->f0x200_64 != 0) {
        v38 = v33 * a1->f0x1c0_f32;
        v39 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 480)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x1d4_32), 0, 32));
        v1->f0x8_f32 = f32_max_x86(v1->f0x8_f32, v38 * as_f32((uint32_t)v39));
        xmm3 = __clobbered_xmm3;
    }
    if (a1->f0x2a0_64 == 0) {
        v30 = *(uint128_u *)v1;
        *(uint128_u *)v1 = v_fcmp_uge32x4(v30, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
        return;
    }
    v40 = v33 * a1->f0x260_f32;
    v41 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 640)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x274_32), 0, 32));
    v1->f0xc_f32 = f32_max_x86(v1->f0xc_f32, v40 * as_f32((uint32_t)v41));
    v30 = *(uint128_u *)v1;
    *(uint128_u *)v1 = v_fcmp_uge32x4(v30, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
    return;
}

int8_t sub_144db0d40(uint64_t a1)
{
    if ((uint32_t)a1 != 1) {
        if (!(*(float_u *)&g_149e58154 > 0.0f)) {
            return (uint32_t)a1 == 2;
        }
    }
    a1 = 1;
    return (uint32_t)a1 == 2;
}

int8_t sub_144db0d70(uint32_t a1)
{
    uint8_t v1;

    if (a1 == 1) {
        v1 = 1;
    } else {
        v1 = !(*(float_u *)&g_149e58154 > 0.0f);
    }
    return (a1 - 5 < 3) & v1;
}

int8_t sub_144db0da0(uint64_t a1)
{
    if ((uint32_t)a1 != 1) {
        if (!(*(float_u *)&g_149e58154 > 0.0f)) {
            return ((uint32_t)a1 & 0xfffffffe) == 8;
        }
    }
    a1 = 1;
    return ((uint32_t)a1 & 0xfffffffe) == 8;
}

void sub_144db0dd0(void *a1, int32_t a2, struct s_144db0dd0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_144db0dd0_32 *v1;
    float v2, v8, v11, v12, v15, v20, v24, v25, v26, v30, v31, v33, v43, v45, v46, v47;
    int16_t v3;
    uint64_t v4, v18;
    void *v5;
    uint128_t v6, v14, v16, v19, v21, v22, v23, v27, v28, v29, v32, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v44;
    uint8_t v7, v9;
    bool v10, v13;
    struct s_144db0dd0_33 *v17;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = (struct s_144db0dd0_32 *)a3->f0x548_64;
    v2 = as_f32(a6);
    v3 = a3->f0x5c2_16;
    v4 = v1->f0x5a0_64;
    v5 = ((char *)((void *)v1)) + ((int64_t)a2 << 5);
    if (((v3 < 0) & (v4 == 0)) == 0) {
        v6 = *(uint128_t *)a3;
        v7 = a3->f0x5ca_8;
        local_118 = *(uint128_t *)a5;
        local_108 = v6;
        local_130 = (uint64_t)a1;
        sub_144db1250(a1, ((struct s_140118050_0 *)(local_f8)), v7, ((struct s_140006c10_32 *)(&local_108)), ((uint64_t)(&local_118)));
        sub_144db1330(&local_128, (float)(int32_t)v3, (float)(int32_t)(int16_t)a3->f0x5c4_16, local_f8);
        v8 = a3->f0x5b0_f32;
        v9 = (v8 >= 0.0f) & (v3 > -1);
        v10 = v4 != 0;
        if (v10 || v9 != 0) {
            v11 = a3->f0x5b4_f32;
            v12 = as_f32(a7);
            v13 = ((uint8_t)(v_fcmp_ole32x4(0, (uint128_t)as_u32(v8)) & v_fcmp_ole32x4(0, (uint128_t)as_u32(v11))) & 1) == 0;
            if (v13 || v8 >= v11) {
                if (v13) {
                    v14 = 0x3f800000;
                    goto L_b17;
                }
                if (v8 >= v11) {
                    v11 = v8 + 1e-6f;
                }
            }
            v15 = (v12 - v8) / (v11 - v8);
            v14 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)as_u128(sinf(~(uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15) * 1.5707964f), 0, 32))))), 0, 32);
        L_b17:
            if (v10) {
                if (v7 != 1) {
                    if ((a3->f0x5cc_8 & 4) == 0) {
                        v16 = 0;
                        goto L_b20;
                    }
                }
                v17 = (struct s_144db0dd0_33 *)local_130;
                v18 = *(uint64_u *)atan2f;
                v19 = *(uint128_t *)(((char *)((void *)v17)) + 32);
                v20 = v17->f0x28_f32;
                v21 = v17->f0x24_32;
                v22 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) + -1.0f) & ((fn_t)v18)(v17->f0x18_32, v17->f0x38_32);
                v23 = v_fmul32x4(v19, v19);
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                v25 = as_f32(rsqrtss(as_u32(v24)));
                v26 = f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25);
                v27 = ((fn_t)v18)(v20, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(v26 * v24), 0, 32), 1.1754944e-38f, insert128(0xbf000000, as_u32(v26), 0, 32));
                v16 = v_shuffle32x4(v_shuffle32x4(v22, v27, 0, 4, -1, -1), ((fn_t)v18)(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v21), 0, 1, 4, -1);
            } else {
                if (v9 == 0) {
                    v28 = (uint128_t)as_u32(v2);
                    *(uint128_t *)(((char *)(v5)) + 1312) = v_shuffle32x4(*(uint128_t *)a4, v28, 0, 1, 2, 4);
                    return;
                }
                v16 = local_128;
            }
        L_b20:
            v29 = v_shuffle32x4(v16, v14, 0, 1, 2, 4);
        } else {
            v29 = v_shuffle32x4(local_128, 0x3f800000, 0, 1, 2, 4);
        }
        *(uint128_t *)(((char *)(v5)) + 1328) = v29;
    } else {
        v30 = a3->f0x388_f32;
        if (!(1.0f > v30)) {
            v30 = 1.0f;
        }
        v31 = 1.0f - v30;
        if (!(0.0f >= v31)) {
            v32 = insert128(0x3f800000, as_u32(v31), 0, 32);
        } else {
            v32 = 0;
        }
        if (0.0f >= v30) {
            v32 = 0x3f800000;
        }
        *(uint128_t *)(((char *)(v5)) + 1328) = v_shuffle32x4(0x3f80000000000000, v32, 0, 1, 2, 4);
        v33 = *(float_u *)&g_1468b6ca8;
        if (v33 >= 0.0f) {
            v28 = (uint128_t)as_u32(v33);
            *(uint128_t *)(((char *)(v5)) + 1312) = v_shuffle32x4(*(uint128_t *)a4, v28, 0, 1, 2, 4);
            return;
        }
        if (*(uint64_u *)&g_14764e330 != 0) {
            v34 = *(uint128_t *)(((char *)((void *)a3)) + 16);
            v35 = *(uint128_t *)(((char *)(a1)) + 64);
            v36 = v_fsub32x4(v34, v35);
            v37 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 80), v35), v_fsub32x4(v34, *(uint128_u *)(((char *)((void *)a3)) + 48)));
            v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v43 = as_f32(rsqrtss((uint32_t)v42));
            v44 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32) & insert128(v42, as_u32(f32_fma(f32_fma(-0.5f, v43 * v43 * as_f32((uint32_t)v42), 0.5f), v43, v43) * as_f32((uint32_t)v42)), 0, 32);
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            v46 = as_f32(rsqrtss(as_u32(v45)));
            v47 = f32_min_x86(v2, as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14764e310)), insert128(v44, as_u32((as_f32((uint32_t)v44) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(-0.5f, v46 * v46 * v45, 0.5f), v46, v46) * v45))) * 33.333336f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v28 = (uint128_t)as_u32(v47);
            *(uint128_t *)(((char *)(v5)) + 1312) = v_shuffle32x4(*(uint128_t *)a4, v28, 0, 1, 2, 4);
            return;
        }
    }
    v28 = (uint128_t)as_u32(v2);
    *(uint128_t *)(((char *)(v5)) + 1312) = v_shuffle32x4(*(uint128_t *)a4, v28, 0, 1, 2, 4);
    return;
}

void sub_144db1250(void *a1, struct s_144db3790_1 *a2, uint8_t a3, struct s_144db1250_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_78[64];

    v1 = *(uint128_t *)a4;
    v2 = a4->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)a5;
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_78 = v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_78[32] = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_78[48] = v4;
    sub_144db3790(a1, a2, a3, local_78);
    return;
}

uint128_t sub_144db1330(void *a1, float a2, float a3, void *a4)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v8;
    v256_t v7;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = a2 * 0.017453292f;
    v2 = a3 * 0.017453292f;
    v3 = sinf(v1);
    v4 = cosf(v1);
    v5 = sinf(v2);
    v6 = cosf(v2);
    v7 = *(v256_u *)a4;
    v8 = insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v6)), 0, 32);
    *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)local_98 = v7;
    local_a8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, insert128(v6, as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v4)), 0, 32), 0, 4, 2, 3), v5, 0, 1, 4, 3), v8, 0, 1, 2, 4);
    return sub_144daffd0(a1, ((struct s_140005a50_0 *)(&local_a8)), local_98);
}

int64_t sub_144db1420(struct s_144db1420_0 *a1, float a2, struct s_144db1420_2 *a3)
{
    int64_t v1;

    a1->f0x124_f32 = f32_fma(a2, a3->f0x124_f32, a1->f0x124_f32);
    a1->f0x28_f32 = f32_fma(a2, a3->f0x28_f32, a1->f0x28_f32);
    a1->f0x2c_f32 = f32_fma(a2, a3->f0x2c_f32, a1->f0x2c_f32);
    a1->f0x30_f32 = f32_fma(a2, a3->f0x30_f32, a1->f0x30_f32);
    a1->f0x34_f32 = f32_fma(a2, a3->f0x34_f32, a1->f0x34_f32);
    a1->f0x38_f32 = f32_fma(a2, a3->f0x38_f32, a1->f0x38_f32);
    a1->f0x3c_f32 = f32_fma(a2, a3->f0x3c_f32, a1->f0x3c_f32);
    a1->f0x40_f32 = f32_fma(a2, a3->f0x40_f32, a1->f0x40_f32);
    a1->f0x44_f32 = f32_fma(a2, a3->f0x44_f32, a1->f0x44_f32);
    a1->f0x48_f32 = f32_fma(a2, a3->f0x48_f32, a1->f0x48_f32);
    a1->f0x4c_f32 = f32_fma(a2, a3->f0x4c_f32, a1->f0x4c_f32);
    a1->f0x50_f32 = f32_fma(a2, a3->f0x50_f32, a1->f0x50_f32);
    a1->f0x54_f32 = f32_fma(a2, a3->f0x54_f32, a1->f0x54_f32);
    a1->f0x58_f32 = f32_fma(a2, a3->f0x58_f32, a1->f0x58_f32);
    a1->f0x5c_f32 = f32_fma(a2, a3->f0x5c_f32, a1->f0x5c_f32);
    a1->f0x60_f32 = f32_fma(a2, a3->f0x60_f32, a1->f0x60_f32);
    a1->f0x64_f32 = f32_fma(a2, a3->f0x64_f32, a1->f0x64_f32);
    a1->f0x68_f32 = f32_fma(a2, a3->f0x68_f32, a1->f0x68_f32);
    a1->f0x6c_f32 = f32_fma(a2, a3->f0x6c_f32, a1->f0x6c_f32);
    a1->f0x70_f32 = f32_fma(a2, a3->f0x70_f32, a1->f0x70_f32);
    a1->f0x74_f32 = f32_fma(a2, a3->f0x74_f32, a1->f0x74_f32);
    a1->f0x78_f32 = f32_fma(a2, a3->f0x78_f32, a1->f0x78_f32);
    a1->f0x7c_f32 = f32_fma(a2, a3->f0x7c_f32, a1->f0x7c_f32);
    a1->f0x80_f32 = f32_fma(a2, a3->f0x80_f32, a1->f0x80_f32);
    a1->f0x84_f32 = f32_fma(a2, a3->f0x84_f32, a1->f0x84_f32);
    a1->f0x88_f32 = f32_fma(a2, a3->f0x88_f32, a1->f0x88_f32);
    a1->f0x8c_f32 = f32_fma(a2, a3->f0x8c_f32, a1->f0x8c_f32);
    a1->f0x90_f32 = f32_fma(a2, a3->f0x90_f32, a1->f0x90_f32);
    a1->f0x94_f32 = f32_fma(a2, a3->f0x94_f32, a1->f0x94_f32);
    a1->f0x98_f32 = f32_fma(a2, a3->f0x98_f32, a1->f0x98_f32);
    a1->f0x9c_f32 = f32_fma(a2, a3->f0x9c_f32, a1->f0x9c_f32);
    a1->f0xa0_f32 = f32_fma(a2, a3->f0xa0_f32, a1->f0xa0_f32);
    a1->f0xa4_f32 = f32_fma(a2, a3->f0xa4_f32, a1->f0xa4_f32);
    a1->f0xa8_f32 = f32_fma(a2, a3->f0xa8_f32, a1->f0xa8_f32);
    a1->f0xac_f32 = f32_fma(a2, a3->f0xac_f32, a1->f0xac_f32);
    a1->f0xb0_f32 = f32_fma(a2, a3->f0xb0_f32, a1->f0xb0_f32);
    a1->f0xb4_f32 = f32_fma(a2, a3->f0xb4_f32, a1->f0xb4_f32);
    a1->f0xb8_f32 = f32_fma(a2, a3->f0xb8_f32, a1->f0xb8_f32);
    a1->f0xcc_32 = a1->f0xcc_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xcc_32 * a2);
    a1->f0xd0_32 = a1->f0xd0_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xd0_32 * a2);
    a1->f0xd4_32 = a1->f0xd4_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xd4_32 * a2);
    a1->f0xd8_32 = a1->f0xd8_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xd8_32 * a2);
    a1->f0xdc_32 = a1->f0xdc_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xdc_32 * a2);
    a1->f0xe0_32 = a1->f0xe0_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xe0_32 * a2);
    a1->f0xe4_32 = a1->f0xe4_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xe4_32 * a2);
    a1->f0xe8_32 = a1->f0xe8_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xe8_32 * a2);
    a1->f0xec_32 = a1->f0xec_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xec_32 * a2);
    a1->f0xf0_32 = a1->f0xf0_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xf0_32 * a2);
    a1->f0xf4_32 = a1->f0xf4_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xf4_32 * a2);
    a1->f0xf8_32 = a1->f0xf8_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xf8_32 * a2);
    a1->f0xfc_32 = a1->f0xfc_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xfc_32 * a2);
    a1->f0x100_32 = a1->f0x100_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x100_32 * a2);
    a1->f0x104_32 = a1->f0x104_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x104_32 * a2);
    a1->f0x108_32 = a1->f0x108_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x108_32 * a2);
    a1->f0x10c_32 = a1->f0x10c_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x10c_32 * a2);
    a1->f0x110_32 = a1->f0x110_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x110_32 * a2);
    a1->f0x114_32 = a1->f0x114_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x114_32 * a2);
    a1->f0x118_32 = a1->f0x118_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x118_32 * a2);
    a1->f0x11c_32 = a1->f0x11c_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x11c_32 * a2);
    v1 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x120_32 * a2);
    a1->f0x120_32 = a1->f0x120_32 + (uint32_t)v1;
    a1->f0xbc_f32 = f32_fma(a2, a3->f0xbc_f32, a1->f0xbc_f32);
    a1->f0xc0_f32 = f32_fma(a2, a3->f0xc0_f32, a1->f0xc0_f32);
    a1->f0xc4_f32 = f32_fma(a2, a3->f0xc4_f32, a1->f0xc4_f32);
    a1->f0xc8_f32 = f32_fma(a2, a3->f0xc8_f32, a1->f0xc8_f32);
    return v1;
}

void sub_144db1a00(struct s_144db1a00_0 *a1, struct s_144db1a00_1 *a2, struct s_144db1a00_2 *a3, uint128_t a4)
{
    struct s_144d9ff70_0 *r14;
    uint8_t v1, v18;
    uint128_t v2, v7, v11, v20, v23, v28, v31, v32;
    float v3, v4, v5, v6, v8, v10, v12, v13, v14, v15, v16, v24, v25, v30, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42;
    struct s_144db1a00_32 *v9;
    uint64_t v17, v19, v22;
    uint32_t v21;
    struct s_144d9ff70_0 *v26;
    struct s_144d9ff70_0 *v27;
    v256_t v29, v43;
    void *v44, *v45;

    v1 = a2->f0x5cb_8;
    if ((v1 & 4) == 0) {
        return;
    }
    if ((v1 & 8) == 0 || (a2->f0x400_8 & 2) == 0 || a1->f0x8c0_64 == 0) {
        v2 = 0x3f800000;
        v3 = 1.0f;
    } else {
        v2 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2208)), f32_max_x86(a2->f0x3ac_f32, a2->f0x3b0_f32));
        if (!(as_f32((uint32_t)v2) > 0.0f)) {
            v3 = 1.0f;
        } else {
            v3 = 1.0f / as_f32((uint32_t)v2);
        }
    }
    if ((v1 & 2) == 0 || a1->f0x8f8_64 == 0) {
        v4 = 1.0f;
        v5 = 1.0f;
    } else {
        r14 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2264));
        v6 = *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 48);
        v7 = sub_144db1ff0(a2->f0x558_32, a2->f0x562_8, a4);
        v8 = f32_fma(v6 * (as_f32((uint32_t)v7) - as_f32((uint32_t)a4)), a2->f0x588_f32, as_f32((uint32_t)a4));
        v4 = as_f32((uint32_t)sub_144d9ff70(r14, v8 * as_f32((uint32_t)sub_144db4790(a2))));
        if (!(v4 > 0.0f)) {
            v5 = 1.0f;
        } else {
            v5 = 1.0f / v4;
        }
    }
    v9 = ((struct s_144db0910_32 *)(*(ptr_u *)&g_149e50650));
    if ((a2->f0x400_8 & 0x20) >> 5 != *(uint8_t *)&g_14aa3fc34) {
        v10 = a2->f0x3ec_f32;
        if (!(1.0f > v10)) {
            v11 = 0x3f800000;
            v12 = 1.0f;
        } else if (a1->f0x930_64 == 0) {
            v11 = 0x3f800000;
            v12 = 1.0f;
        } else {
            v11 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2320)), v10);
            v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
    } else {
        v11 = 0x3f800000;
        v12 = 1.0f;
    }
    v13 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v2), v4), as_f32((uint32_t)v11));
    v14 = v13;
    v15 = f32_max_x86(f32_max_x86(v3, v5), v12);
    v16 = *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 56);
    if (v16 > 0.0f) {
        v17 = sub_144db0d70(v9->f0xdf30_32);
        v18 = 1;
        if ((uint8_t)v17 != 0) {
            v19 = ((uint64_t)(sub_144f22cb0(0x8c80518a)));
            if (v19 != 0 && a1->f0xa10_64 != 0 && a1->f0x9d8_64 != 0) {
                v20 = (uint128_t)as_u32(v16 * *(float_u *)v19);
                v14 = f32_min_x86(v13, as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2488)), v20)));
                v15 = f32_max_x86(v15, as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2544)), v20)));
                v18 = 0;
            }
        }
        v21 = v9->f0xdf30_32;
        if ((uint8_t)sub_144db0da0(v21) == 0) {
            if ((uint8_t)sub_144db0d40(v21) == 0) goto L_144db1c04;
        }
        v22 = ((uint64_t)(sub_144f22cb0(0x6ea20a1)));
        if (v22 != 0) {
            v23 = (uint128_t)as_u32(v16 * *(float_u *)v22);
            if (*(uint32_u *)&g_14aa3fc30 != 8) {
                if (a1->f0xa10_64 == 0) {
                    v24 = 1.0f;
                    v25 = 1.0f;
                    goto L_b62;
                }
                if (a1->f0x9d8_64 == 0) {
                    v24 = 1.0f;
                    v25 = 1.0f;
                    goto L_b62;
                }
                v26 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2488));
                v27 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2544));
            } else {
                if (a1->f0xa48_64 == 0) {
                    v24 = 1.0f;
                    v25 = 1.0f;
                    goto L_b62;
                }
                if (a1->f0xa80_64 == 0) {
                    v24 = 1.0f;
                    v25 = 1.0f;
                    goto L_b62;
                }
                v26 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2600));
                v27 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2656));
            }
            v28 = sub_144d9ff70(v26, v23);
            v24 = as_f32((uint32_t)sub_144d9ff70(v27, v23));
            v25 = as_f32((uint32_t)v28);
        L_b62:
            v15 = f32_max_x86(v15, v24);
            v14 = f32_min_x86(v14, v25);
            if (v15 > 1.0f) goto L_b63;
            a3->f0x124_f32 = v14 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 36) * a3->f0x124_f32;
            return;
        }
    L_144db1c04:
        if (!(v15 > 1.0f)) {
            a3->f0x124_f32 = v14 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 36) * a3->f0x124_f32;
            return;
        }
        if (v18 != 0) goto L_b17;
    L_b63:
        a3->f0x28_f32 = f32_min_x86(v15 * a3->f0x28_f32, 0.9f);
        v29 = v_shuffle32x8(zext256_32(as_u32(v15)), zext256_32(as_u32(v15)), 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_u *)&a3->f0x2c_32 = v_fmin_x86_32x8(v_fmul32x8(v29, *(v256_u *)&a3->f0x2c_32), v256(0x3f6666663f666666, 0x3f6666663f666666, 0x3f6666663f666666, 0x3f6666663f666666));
        v30 = f32_min_x86(v15 * a3->f0x4c_f32, 0.9f);
        v31 = trunc128_256(v29);
        v32 = extract128_256(v29, 128);
        goto L_b28;
    }
    if (!(v15 > 1.0f)) {
        a3->f0x124_f32 = v14 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 36) * a3->f0x124_f32;
        return;
    }
L_b17:
    v33 = v15 * a3->f0x28_f32;
    v34 = f32_max_x86(a2->f0x38c_f32, *(float_u *)(g_14764ba90 + ((uint64_t)*(uint8_t *)&g_14764ba9c << 2)));
    if (!(v34 > v33)) {
        v33 = v34;
    }
    a3->f0x28_f32 = v33;
    v35 = v15 * a3->f0x2c_f32;
    if (!(v34 > v35)) {
        v35 = v34;
    }
    a3->f0x2c_f32 = v35;
    v36 = v15 * a3->f0x30_f32;
    if (!(v34 > v36)) {
        v36 = v34;
    }
    a3->f0x30_f32 = v36;
    v37 = v15 * a3->f0x34_f32;
    if (!(v34 > v37)) {
        v37 = v34;
    }
    a3->f0x34_f32 = v37;
    v38 = v15 * a3->f0x38_f32;
    if (!(v34 > v38)) {
        v38 = v34;
    }
    a3->f0x38_f32 = v38;
    v39 = v15 * a3->f0x3c_f32;
    if (!(v34 > v39)) {
        v39 = v34;
    }
    a3->f0x3c_f32 = v39;
    v40 = v15 * a3->f0x40_f32;
    if (!(v34 > v40)) {
        v40 = v34;
    }
    a3->f0x40_f32 = v40;
    v41 = v15 * a3->f0x44_f32;
    if (!(v34 > v41)) {
        v41 = v34;
    }
    a3->f0x44_f32 = v41;
    v42 = v15 * a3->f0x48_f32;
    if (!(v34 > v42)) {
        v42 = v34;
    }
    a3->f0x48_f32 = v42;
    v30 = v15 * a3->f0x4c_f32;
    if (!(v34 > v30)) {
        v30 = v34;
    }
    v43 = v_shuffle32x8(zext256_32(as_u32(v15)), zext256_32(as_u32(v15)), 0, 0, 0, 0, 0, 0, 0, 0);
    v31 = trunc128_256(v43);
    v32 = extract128_256(v43, 128);
L_b28:
    a3->f0x4c_f32 = v30;
    v44 = ((char *)((void *)a3)) + 140;
    *(v256_u *)v44 = v_fmul32x8(concat256_128(v32, v31), *(v256_u *)v44);
    v45 = ((char *)((void *)a3)) + 172;
    *(uint128_u *)v45 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), *(uint128_u *)v45);
    a3->f0x124_f32 = v14 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 36) * a3->f0x124_f32;
    return;
}

uint128_t sub_144db1ff0(uint128_t a1, uint8_t a2, uint128_t a3)
{
    if (!(as_f32((uint32_t)a1) > 1.0f)) {
        return a3;
    }
    return sub_144dafb70(a1, a3, (float)(int32_t)(uint32_t)a2);
}

void sub_144db2020(struct s_144db3ad0_0 *a1, struct s_144db2020_1 *a2, struct s_144db2020_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    void *v3, *v10, *v34, *v63, *v70;
    uint128_t v4, v6, v8, v12, v15, v17, v18, v19, v20, v21, v23, v27, v29, v30, v31, v32, v33, v35, v36,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v58,
        v59, v60, v61, v64, v65, v73, v74;
    float v5, v7, v9, v11, v14, v16, v22, v25, v26, v28, v37, v56, v57, v72, v75, v76;
    uint64_t v13, v24, v66, v67, v68, v69;
    int16_t v62;
    uint32_t v71, v77;
    uint8_t local_128[48];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a6;
    if ((a2->f0x5cb_8 & 4) == 0) {
        if (*(uint32_u *)&g_14aa3fc30 != 0) {
            v2 = a2->f0x52e_8 == 3;
        } else {
            v2 = 0;
        }
        if (v2 == 0) {
            v3 = *(ptr_u *)&g_149e50650;
            a3->f0x124_32 = 0x3f800000;
            ((void (*)(FD_ANYARGS))sub_144db27d0)(a1, a2,   &v4);
            if (as_f32((uint32_t)v4) > 0.0f) {
                v5 = a2->f0x570_f32;
                ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(11,   &v6);
                v7 = as_f32((uint32_t)v6) * v5;
                if (v1 != 0) {
                    v8 = sub_144db49d0(a2);
                    v9 = *(float_u *)&g_14aa3f144;
                    v10 = ((char *)((void *)a1)) + 2152;
                    v11 = v7 * (as_f32((uint32_t)v8) * as_f32((uint32_t)v4));
                    if (!(0.0f >= v9)) {
                        v12 = sub_144d9ff70(((struct s_140004c80_0 *)(v10)), v9);
                        v13 = *(uint8_t *)&g_149ce110c;
                        v14 = v11 * as_f32((uint32_t)v12) * *(float_u *)(g_14764baa0 + ((uint64_t)*(uint8_t *)&g_14764baac << 2));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v15);
                        v16 = *(float_u *)(g_149ce1100 + (v13 << 2));
                        a3->f0x5c_f32 = v14 * (v16 * as_f32((uint32_t)v15));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v17);
                        a3->f0x60_f32 = v14 * (v16 * as_f32((uint32_t)v17));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v18);
                        a3->f0x64_f32 = v14 * (v16 * as_f32((uint32_t)v18));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v19);
                        a3->f0x68_f32 = v14 * (v16 * as_f32((uint32_t)v19));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v20);
                        a3->f0x6c_f32 = v14 * (v16 * as_f32((uint32_t)v20));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v21);
                        a3->f0x70_f32 = v14 * (v16 * as_f32((uint32_t)v21));
                    } else {
                        *(uint128_u *)&a3->f0x5c_32 = 0;
                        a3->f0x6c_64 = 0;
                    }
                    v22 = *(float_u *)&g_14aa3f148;
                    if (!(0.0f >= v22)) {
                        v23 = sub_144d9ff70(((struct s_140004c80_0 *)(v10)), v22);
                        v24 = *(uint8_t *)&g_149ce110c;
                        v25 = *(float_u *)(g_14764baa0 + ((uint64_t)*(uint8_t *)&g_14764baac << 2));
                        v26 = v11 * (v25 * as_f32((uint32_t)v23));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v27);
                        v28 = *(float_u *)(g_149ce1100 + (v24 << 2));
                        a3->f0x74_f32 = v26 * (v28 * as_f32((uint32_t)v27));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v29);
                        a3->f0x78_f32 = v26 * (v28 * as_f32((uint32_t)v29));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v30);
                        a3->f0x7c_f32 = v26 * (v28 * as_f32((uint32_t)v30));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v31);
                        a3->f0x80_f32 = v26 * (v28 * as_f32((uint32_t)v31));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v32);
                        a3->f0x84_f32 = v26 * (v28 * as_f32((uint32_t)v32));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v33);
                        a3->f0x88_f32 = v26 * (v28 * as_f32((uint32_t)v33));
                    } else {
                        a3->f0x84_64 = 0;
                        *(uint128_u *)&a3->f0x74_32 = 0;
                        v25 = *(float_u *)(g_14764baa0 + ((uint64_t)*(uint8_t *)&g_14764baac << 2));
                        v28 = *(float_u *)(g_149ce1100 + ((uint64_t)*(uint8_t *)&g_149ce110c << 2));
                    }
                    v34 = ((char *)((void *)a1)) + 2040;
                    v35 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f14c), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v36);
                    v37 = v11 * v25;
                    a3->f0x8c_f32 = v37 * (v28 * (as_f32((uint32_t)v35) * as_f32((uint32_t)v36)));
                    v38 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f150), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v39);
                    a3->f0x90_f32 = v37 * (v28 * (as_f32((uint32_t)v38) * as_f32((uint32_t)v39)));
                    v40 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f154), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v41);
                    a3->f0x94_f32 = v37 * (v28 * (as_f32((uint32_t)v40) * as_f32((uint32_t)v41)));
                    v42 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f158), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v43);
                    a3->f0x98_f32 = v37 * (v28 * (as_f32((uint32_t)v42) * as_f32((uint32_t)v43)));
                    v44 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f15c), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v45);
                    a3->f0x9c_f32 = v37 * (v28 * (as_f32((uint32_t)v44) * as_f32((uint32_t)v45)));
                    v46 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f160), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v47);
                    a3->f0xa0_f32 = v37 * (v28 * (as_f32((uint32_t)v46) * as_f32((uint32_t)v47)));
                    v48 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f164), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v49);
                    a3->f0xa4_f32 = v37 * (v28 * (as_f32((uint32_t)v48) * as_f32((uint32_t)v49)));
                    v50 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f168), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v51);
                    a3->f0xa8_f32 = v37 * (v28 * (as_f32((uint32_t)v50) * as_f32((uint32_t)v51)));
                    v52 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f16c), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v53);
                    a3->f0xac_f32 = v37 * (v28 * (as_f32((uint32_t)v52) * as_f32((uint32_t)v53)));
                    v54 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f170), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v55);
                    v56 = *(float_u *)(g_149ce1100 + ((uint64_t)*(uint8_t *)&g_149ce110c << 2));
                    v57 = v11 * *(float_u *)(g_14764baa0 + ((uint64_t)*(uint8_t *)&g_14764baac << 2));
                    a3->f0xb0_f32 = v57 * (v56 * (as_f32((uint32_t)v54) * as_f32((uint32_t)v55)));
                    v58 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f174), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v59);
                    a3->f0xb4_f32 = v57 * (v56 * (as_f32((uint32_t)v58) * as_f32((uint32_t)v59)));
                    v60 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f178), 0, 32));
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v61);
                    a3->f0xb8_f32 = v57 * (v56 * (as_f32((uint32_t)v60) * as_f32((uint32_t)v61)));
                } else {
                    v62 = a2->f0x5c2_16;
                    v63 = *(ptr_u *)&g_149e50650;
                    if (v62 < 0) {
                        v64 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                    } else {
                        sub_144db2c10(local_f8, (uint32_t)v62);
                        v64 = *(uint128_t *)local_f8;
                    }
                    local_d8 = v64;
                    sub_144db28e0(v63, &local_d8, ((struct s_140303700_1 *)(local_f8)));
                    *(ptr_u *)&local_f8[24] = a2;
                    v65 = sub_144daf650(a2);
                    v66 = *(uint8_t *)&g_14764baac;
                    v67 = *(uint8_t *)&g_149ce110c;
                    v68 = 0;
                    do {
                        v69 = v68 << 2;
                        v70 = ((char *)(v3)) + v69;
                        v71 = *(uint32_u *)(((char *)(v70)) + 0xd3e0);
                        if ((((int32_t)v71 > -1) & (*(int32_u *)(((char *)(v70)) + 0xd410) < 0)) != 1) {
                            v72 = 0.0f;
                            goto continue_b10;
                        }
                        v73 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2040)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)(((char *)(v70)) + 0xd44c)), 0, 32));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(7,   &v74);
                        v75 = as_f32((uint32_t)v73) * (v7 * as_f32((uint32_t)v4) * as_f32((uint32_t)v74)) * *(float_u *)(g_14764baa0 + (v66 << 2));
                        if (v71 <= 3) {
                            v75 = v75 * *(float_u *)(local_128 + ((uint64_t)v71 << 2) + 48);
                        }
                        v72 = v75 * as_f32((uint32_t)v65) * *(float_u *)(g_149ce1100 + (v67 << 2));
                    continue_b10:
                        *(float_u *)(((char *)((void *)a3)) + v69 + 140) = v72;
                        v68 = v68 + 1;
                    } while (v68 != 12);
                    a2 = ((struct s_144dad4b0_1 *)(*(ptr_u *)&local_f8[24]));
                }
            }
            v76 = (1.0f - as_f32((uint32_t)v4)) * a2->f0x570_f32;
            *(v256_u *)(((char *)((void *)a3)) + 40) = v_shuffle32x8(zext256_32(as_u32(v76)), zext256_32(as_u32(v76)), 0, 0, 0, 0, 0, 0, 0, 0);
            a3->f0x48_f32 = v76;
            a3->f0x4c_f32 = v76;
            a3->f0x20_64 = 0;
            *(v256_u *)a3 = v256(0, 0, 0, 0);
            return;
        }
    }
    v77 = a5;
    local_b8 = *(uint128_t *)a4;
    sub_144db3ad0(a1, a2, a3, &local_b8, v77, v1);
    local_c8 = *(uint128_t *)a4;
    sub_144db4b40(a1, a2, a3, &local_c8, v77, v1);
    return;
}

void sub_144db27d0(void *a1, struct s_144db27d0_1 *a2)
{
    float v1, v2;
    uint32_t v3, v5;
    uint128_t v4, v8;
    uint64_t v6, v7;

    v1 = a2->f0x3e8_f32;
    if (!(v1 > 0.0f)) {
        sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v1); return;
    }
    v2 = *(float_u *)&g_149e58154;
    v3 = *(uint32_u *)&g_14aa3fc30;
    if (v3 == 1) {
        v4 = (uint128_t)as_u32(f32_fma(-*(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 52), v2, 1.0f) * v1);
        sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v4); return;
    }
    if (v2 > 0.0f) {
        v4 = (uint128_t)as_u32(f32_fma(-*(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 52), v2, 1.0f) * v1);
        sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v4); return;
    }
    if (v3 > 9) {
        sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v1); return;
    }
    v5 = v3 & 0x1f;
    if (lshr32(224, v5) & 1) {
        v6 = 0x8c80518a;
    } else {
        if (!(lshr32(772, v5) & 1)) {
            sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v1); return;
        }
        v6 = 0x6ea20a1;
    }
    v7 = ((uint64_t)(sub_144f22cb0(v6)));
    if (v7 == 0) {
        sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v1); return;
    }
    v8 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14764bb90)), *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 56) * *(float_u *)v7);
    sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), insert128(v8, as_u32(as_f32((uint32_t)v8) * v1), 0, 32)); return;
}

void sub_144db28e0(void *a1, void *a2, struct s_144db28e0_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21, v23, v24;
    uint64_t v2;
    float v16, v19, v22, v25;
    uint128_t local_38;

    *(uint128_u *)a3 = 0;
    v1 = *(uint128_t *)a2;
    local_38 = v1;
    v2 = ((uint64_t)(sub_144db2a60(((struct class_146681b90 *)(sub_144db2a80(((char *)(a1)) + 0x4c50, &local_38))), 0)));
    if (v2 == 0) {
        return;
    }
    v3 = v_fsub32x4(v1, *(uint128_u *)(v2 + 64));
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(v2 + 16)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(v2 + 32)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7)), 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
    v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&g_14764b720), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (v16 > 0.0f) {
        a3->f0x0_f32 = v16 * v16;
    }
    v17 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&g_14764b730), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (v19 > 0.0f) {
        a3->f0x4_f32 = v19 * v19;
    }
    v20 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&g_14764b740), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    if (v22 > 0.0f) {
        a3->f0x8_f32 = v22 * v22;
    }
    v23 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&g_14764b750), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    if (v25 > 0.0f) {
        a3->f0xc_f32 = v25 * v25;
    }
    return;
}

void *sub_144db2a60(struct s_144db2a60_0 *a1, uint8_t a2)
{
    if (a1->f0x150_32 <= a2) {
        return NULL;
    }
    return ((char *)((void *)a1)) + ((uint32_t)((uint64_t)a2 * 5) << 5) + 16;
}

uint64_t sub_144db2a80(void *a1, void *a2)
{
    struct s_144db2a80_32 *v1;
    float v2;
    uint32_t v3, v5, v6;
    struct s_144db2a80_33 *v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144db2a80_32 *)sub_144db2b70(a1, 0);
    if (!(v1->f0x1080_f32 > 1e-5f)) {
        v2 = 3.4028235e38f;
    } else {
        local_58 = *(uint128_t *)a2;
        v3 = v1->f0x150_32;
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v2 = as_f32((uint32_t)sub_144db2bd0(&local_38, v3, &local_58));
        if (!(3.4028235e38f > v2)) {
            v2 = 3.4028235e38f;
        }
    }
    v4 = (struct s_144db2a80_33 *)sub_144db2b70(a1, 1);
    if (!(v4->f0x1080_f32 > 1e-5f)) {
        v5 = 0;
    } else {
        local_58 = *(uint128_t *)a2;
        v6 = v4->f0x150_32;
        local_48 = *(uint128_t *)(((char *)((void *)v4)) + 80);
        v5 = v2 > as_f32((uint32_t)sub_144db2bd0(&local_48, v6, &local_58));
    }
    return ((uint64_t)(sub_144db2b70(a1, v5)));
}

void *sub_144db2b70(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + (uint64_t)a2 * 4256 + (uint64_t)(uint8_t)sub_144db2ba0(a1) * 8512;
}

int8_t sub_144db2ba0(void *a1)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1966);
    if (v1 == 2) {
        v2 = 0;
    } else {
        v2 = v1;
    }
    return *(uint8_t *)(((char *)(a1)) + v2 + 0x8500);
}

uint128_t sub_144db2bd0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 == 0) {
        v1 = 0x4cbebc20;
    } else {
        v2 = *(uint128_t *)a1;
        local_28 = *(uint128_t *)a3;
        local_18 = v2;
        v1 = sub_144daf250(&local_18, &local_28);
    }
    return v1;
}

uint128_t sub_144db2c10(void *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = rcpps(u128(0x43b4000043b40000, 0x43b4000043b40000));
    v2 = (uint128_t)as_u32(450.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)a2)));
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fmuladd32x4(u128(0xc3b40000c3b40000, 0xc3b40000c3b40000), v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x43b4000043b40000, 0x43b4000043b40000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), v3)), v3);
    v5 = v_fmul32x4(v4, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v14 = v_select32x4(v_eq32x4(v12, 0), v13, v11);
    v15 = v_select32x4(v_sub32x4(0, v12), v13, v11);
    v16 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, -1, -1);
    *(uint128_t *)a1 = v16;
    return v16;
}

void sub_144db2dc0(struct s_144db3590_0 *a1, struct s_144db2dc0_1 *a2, struct s_144db2dc0_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    float v1, v3, v6, v8, v9, v12, v13, v14, v15, v16, v19, v23, v27, v28, v32, v34, v36;
    uint128_t v2, v4, v7, v10, v31, v33, v35;
    int8_t v5;
    bool v11;
    uint8_t v17, v21, v30;
    uint32_t v18, v20, v22;
    struct s_144db2dc0_32 *v24;
    struct s_144db2dc0_33 *v25;
    void *v26, *v29, *v37;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[23];
    uint8_t local_f8[23];
    uint8_t local_e0[23];

    v1 = a3->f0x2c4_f32;
    if (!(1.0f > v1)) {
        v2 = 0x3f800000;
    } else {
        v3 = a2->f0x5a0_f32 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 12);
        if (1.0f > v3) {
            if ((a3->f0x318_8 & 1) != 0) {
                v4 = a3->f0x2a8_32;
            } else {
                v4 = a4;
            }
            v2 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2600)), v4)), 1.0f - v3, v3));
        } else {
            v2 = (uint128_t)as_u32(v3);
        }
    }
    v5 = a2->f0x5cc_8;
    v6 = as_f32((uint32_t)a4) - (float)(int32_t)(uint32_t)a2->f0x56e_8;
    if (!(v6 > 0.0f)) {
        v7 = 0;
    } else {
        v8 = a2->f0x564_f32;
        if (!(v8 > 0.0f)) {
            v7 = insert128(a4, as_u32(v6), 0, 32);
        } else {
            v7 = insert128(a4, as_u32(v6 / v8), 0, 32);
        }
    }
    v9 = a3->f0x2b0_f32;
    *(ptr_u *)local_110 = (void *)&g_146682388;
    *(ptr_u *)local_e0 = (void *)&g_146682388;
    *(ptr_u *)local_f8 = (void *)&g_146682388;
    *(uint64_u *)&local_110[8] = 0x3f35c28f;
    *(uint16_u *)&local_110[20] = 13;
    *(uint32_u *)&local_110[16] = 0;
    *(uint64_u *)&local_e0[8] = 0x3f35c28f;
    *(uint16_u *)&local_e0[20] = 13;
    *(uint32_u *)&local_e0[16] = 0;
    *(uint64_u *)&local_f8[8] = 0x3f35c28f;
    *(uint16_u *)&local_f8[20] = 13;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint8_t *)&local_110[22] = 0;
    *(uint8_t *)&local_e0[22] = 0;
    *(uint8_t *)&local_f8[22] = 0;
    v10 = sub_144db3380();
    v11 = (v5 & 0x40) != 0;
    if (v11) {
        v12 = a3->f0x2b4_f32;
        v13 = f32_fma(f32_fma(a2->f0x5a4_f32, as_f32((uint32_t)v2), -1.0f), v12 - 1.0f, v12);
        if (!(v13 > 0.0f)) {
            v14 = 0.0f;
        } else {
            v14 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v13, 11.513367f, -11.513367f)))) * 20000.0f;
        }
    } else {
        sub_144db3460(a2, v1, v2, a3->f0x2bc_32, ((uint64_t)(local_e0)));
        sub_144db3460(a2, v1, v2, a3->f0x2c0_32, ((uint64_t)(local_f8)));
        v14 = 20000.0f;
    }
    v15 = a3->f0x2b8_f32;
    v16 = a2->f0x5a8_f32;
    v17 = 13;
    if (v5 > -1) {
        v18 = 0x3f35c28f;
        v19 = 0.0f;
        v20 = 0;
        v21 = 0;
    } else if (a2->f0x551_8 != 0) {
        v18 = 0x3f35c28f;
        v19 = 0.0f;
        v20 = 0;
        v21 = 0;
    } else {
        v22 = *(uint32_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 16);
        local_114 = 0x3f800000;
        local_118 = 0x3f800000;
        sub_144db3590(a1, a2, a4, v22, ((uint64_t)(&local_114)), ((uint64_t)(&local_118)));
        v23 = as_f32(local_114);
        if (!(1.0f > v23)) {
            v18 = 0x3f35c28f;
            v19 = 0.0f;
            v20 = 0;
            v21 = 0;
        } else {
            *(uint16_u *)&local_110[20] = 267;
            *(uint32_u *)&local_110[16] = v10;
            if (!(v23 > 0.0f)) {
                v19 = 0.0f;
            } else {
                v19 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v23, 11.513367f, -11.513367f)))) * 20000.0f;
            }
            v18 = local_118;
            *(float_u *)&local_110[12] = v19;
            *(uint32_u *)&local_110[8] = v18;
            v17 = 11;
            v20 = v10;
            v21 = 1;
        }
    }
    v24 = (struct s_144db2dc0_32 *)a9;
    v25 = (struct s_144db2dc0_33 *)a8;
    if (v11) {
        v26 = (void *)a6;
        v25->f0x14_8 = v17;
        v25->f0x8_32 = v18;
        v25->f0xc_f32 = v19;
        v25->f0x10_32 = v20;
        v25->f0x15_8 = v21;
        v25->f0x16_8 = 0;
        v24->f0x14_8 = v17;
        v24->f0x8_32 = v18;
        v24->f0xc_f32 = v19;
        v24->f0x10_32 = v20;
        v24->f0x15_8 = v21;
        v24->f0x16_8 = 0;
        *(float_u *)v26 = v14;
    } else {
        ((struct class_146682388 *)(local_e0))->sub_144db33d0(((struct class_146682388 *)(local_110)), v10, v25);
        ((struct class_146682388 *)(local_f8))->sub_144db33d0(((struct class_146682388 *)(local_110)), v10, v24);
    }
    v27 = f32_fma(1.0f - v9, 1.0f - as_f32((uint32_t)v2), v9);
    v28 = f32_fma(f32_fma(as_f32((uint32_t)v2), v16, -1.0f), v15, v15);
    v29 = (void *)a5;
    if ((int8_t)a2->f0x5cc_8 <= -1) {
        v30 = a2->f0x550_8;
        if (v30 != 0) {
            v31 = sub_144d9ff70(((struct s_140004c80_0 *)(sub_144db3ab0(((void *)(*(uint64_u *)&g_149e50650)), 0, (uint8_t)(v30 - 1)))), v7);
            if ((int32_t)(as_u32(v27) & 0x7fffffff) >= 2139095040) {
                v27 = 1e-5f;
            }
            *(float_u *)v29 = v27;
            if (!(as_f32((uint32_t)v31) > 0.0f)) {
                v32 = 0.0f;
                goto L_b19;
            }
            v33 = exp2f(f32_fma(as_f32((uint32_t)v31), 11.513367f, -11.513367f));
            v32 = as_f32((uint32_t)v33) * 20000.0f;
            goto L_b19;
        }
    }
    if ((int32_t)(as_u32(v27) & 0x7fffffff) > 2139095039) {
        v34 = 1e-5f;
        *(float_u *)v29 = v34;
        v32 = 0.0f;
    } else {
        *(float_u *)v29 = v27;
        v32 = 0.0f;
    }
L_b19:
    if (v28 > 0.0f) {
        v35 = exp2f(f32_fma(v28, 11.513367f, -11.513367f));
        v36 = as_f32((uint32_t)v35) * 20000.0f;
    } else {
        v36 = 0.0f;
    }
    v37 = (void *)a7;
    if (!(v36 > v32)) {
        v36 = v32;
    }
    *(float_u *)v37 = v36;
    if (v25->f0x15_8 == 0) {
        v25->f0x8_64 = 0x3f35c28f;
        v25->f0x14_16 = 13;
        v25->f0x10_32 = 0;
        v25->f0x16_8 = 0;
    }
    if (v24->f0x15_8 == 0) {
        v24->f0x8_64 = 0x3f35c28f;
        v24->f0x14_16 = 13;
        v24->f0x10_32 = 0;
        v24->f0x16_8 = 0;
    }
    return;
}

uint128_t sub_144db3380(void)
{
    struct s_144db5c70_0 *v1;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14764b470));
    if (v1 == NULL) {
        return 0x45cb2000;
    }
    return sub_144db33a0(v1, 0xb1435db9);
}

uint64_t sub_144db33a0(struct s_144db5c70_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144db5c90(a1, a2);
    if ((int32_t)v1 < 0) {
        return v1;
    }
    return sub_144db5c70(a1, (uint32_t)v1);
}

void class_146682388::sub_144db33d0(struct class_146682388 *a2, float a3, struct s_144db2dc0_32 *a4)
{
    uint8_t v1, v2;

    v1 = this->f0x15_8;
    if (v1 == 1) {
        if (a2->f0x15_8 == 1) {
            a4->f0x14_16 = 267;
            a4->f0x10_32 = as_u32(a3);
            a4->f0xc_f32 = f32_min_x86(this->f0xc_f32, a2->f0xc_f32);
            a4->f0x8_f32 = f32_min_x86(this->f0x8_f32, a2->f0x8_f32);
            return;
        }
        a4->f0x14_8 = this->f0x14_8;
        a4->f0x8_64 = this->f0x8_64;
        a4->f0x10_32 = this->f0x10_32;
        v2 = v1;
    } else {
        a4->f0x14_8 = a2->f0x14_8;
        a4->f0x8_64 = a2->f0x8_64;
        a4->f0x10_32 = a2->f0x10_32;
        v2 = a2->f0x15_8;
    }
    a4->f0x15_8 = v2;
    a4->f0x16_8 = 0;
    return;
}

void sub_144db3460(struct s_144db3460_0 *a1, uint128_t a2, float a3, float a4, uint64_t a5)
{
    struct class_146682388 *v1;
    float v2, v3, v5;
    uint128_t v4;

    v1 = (struct class_146682388 *)a5;
    v2 = f32_fma(f32_fma(a1->f0x5a4_f32, a3, -1.0f), a4 - 1.0f, a4);
    if (!(1.0f > v2)) {
        return;
    }
    v1->f0x14_16 = 267;
    v1->f0x10_32 = (uint32_t)sub_144db3380();
    if (!(v2 > 0.0f)) {
        v3 = 0.0f;
    } else {
        v3 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v2, 11.513367f, -11.513367f)))) * 20000.0f;
    }
    v1->f0xc_f32 = v3;
    v4 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1.0f), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) * a3 * a1->f0x5a4_f32), 0, 32), a2);
    v5 = *(float_u *)(g_14764b428 + ((uint64_t)*(uint8_t *)&g_14764b434 << 2));
    if (v5 > 0.0f) {
        v4 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4) / v5)), 0, 32);
    }
    v1->f0x8_f32 = f32_fma(as_f32((uint32_t)v4), *(float_u *)(g_14764b418 + ((uint64_t)*(uint8_t *)&g_14764b424 << 2)) + -1.0f, 1.0f);
    return;
}

float sub_144db3590(struct s_144db3590_0 *a1, struct s_144db3590_1 *a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v5, v6, v8, v11, v14, v15, v17, v18;
    uint8_t v4, v12;
    uint128_t v7;
    struct s_144d9ff70_0 *v9, *v10;
    struct s_144d9ff70_0 *v13, *v16;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)v2 = 0x3f800000;
    *(uint32_u *)v1 = 0x3f800000;
    v3 = a2->f0x564_f32;
    if (v3 == 0.0f) {
        return v3;
    }
    v4 = a2->f0x56c_8;
    v5 = as_f32((uint32_t)a3) - (float)(int32_t)(uint32_t)a2->f0x56e_8;
    v6 = f32_max_x86(v5, 0.0f) / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), (uint128_t)as_u32(v3), 0x3f800000), 0x3f800000));
    v7 = insert128(a3, as_u32(v6), 0, 32);
    if (v4 != 0) {
        if (a1->f0x7bc_32 < v4) {
            v8 = 0.0f;
        } else {
            v9 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + (uint64_t)v4 * 56 + 1928));
            v8 = as_f32((uint32_t)sub_144d9ff70(v9, v7));
        }
    } else {
        v10 = (struct s_144d9ff70_0 *)&g_14764b438;
        v8 = as_f32((uint32_t)sub_144d9ff70(v10, v7));
    }
    v11 = a2->f0x568_f32;
    if (v11 > 0.0f) {
        v12 = a2->f0x56d_8;
        if (v12 == 0) {
            v13 = (struct s_144d9ff70_0 *)&g_14764b438;
            v14 = as_f32((uint32_t)sub_144d9ff70(v13, v7));
            v8 = f32_fma(v14 - v8, v11, v8);
        } else if (a1->f0x7bc_32 < v12) {
            v15 = 1.0f;
            v8 = f32_fma(v15 - v8, v11, v8);
        } else {
            v16 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + (uint64_t)v12 * 56 + 1928));
            v17 = as_f32((uint32_t)sub_144d9ff70(v16, v7));
            v8 = f32_fma(v17 - v8, v11, v8);
        }
    }
    *(float_u *)v2 = f32_fma((1.0f - v8) * a4, -1.0f + as_f32((uint32_t)sub_144db3750()), 1.0f);
    v18 = f32_fma(f32_min_x86(v6 * 0.006666667f, 1.0f), -1.0f + as_f32((uint32_t)sub_144db3770()), 1.0f);
    *(float_u *)v1 = v18;
    return v18;
}

uint128_t sub_144db3750(void)
{
    struct s_144db5c70_0 *v1;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14764b470));
    if (v1 == NULL) {
        return 0x3f333333;
    }
    return sub_144db33a0(v1, 0xdf698ff8);
}

uint128_t sub_144db3770(void)
{
    struct s_144db5c70_0 *v1;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14764b470));
    if (v1 == NULL) {
        return 0x3f6b851f;
    }
    return sub_144db33a0(v1, 0xe1145ba2);
}

void sub_144db3790(void *a1, struct s_144db3790_1 *a2, uint8_t a3, void *a4)
{
    void *v1, *v44;
    v256_t v2, v38;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    if (a3 == 1) {
        v2 = *(v256_u *)(((char *)(a1)) + 16);
        *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)(((char *)(a1)) + 32);
        *(v256_u *)a2 = v2;
    } else {
        if (a3 == 2) {
            v3 = *(uint128_t *)(((char *)(a1)) + 64);
            v4 = *(uint128_t *)(((char *)(a1)) + 48);
            v5 = *(uint128_t *)(((char *)(a1)) + 16);
            v6 = *(uint128_t *)(((char *)(a1)) + 32);
            v7 = v_fsub32x4(*(uint128_t *)(((char *)(a4)) + 48), v3);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
            v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v5, v12), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v6, v12), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v12, v4), 0, 0, 1, 2, 7);
            v18 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
            v19 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
            v20 = v_shuffle32x4(v_fmul32x4(v18, v6), 0, 0, 1, 2, 7);
            v21 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = v_shuffle32x4(v_fmul32x4(v19, v5), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v19, v6), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v19, v4), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v18, v5), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v18, v4), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v5, v21), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v6, v21), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v4, v21), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v26, v20, 0, 2, 4, 6), v_shuffle32x4(v26, v20, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v25, v20, 0, 2, 4, 6), v_shuffle32x4(v25, v20, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
            *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
            *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
        } else {
            if (a3 != 3) {
                return;
            }
            v38 = *(v256_u *)(((char *)(a1)) + 48);
            *(v256_u *)a2 = *(v256_u *)(((char *)(a1)) + 16);
            *(v256_u *)v1 = v38;
            v39 = *(uint128_t *)a4;
            v40 = *(uint128_t *)a2;
            v41 = *(uint128_t *)(((char *)(a4)) + 16);
            v42 = *(uint128_t *)(((char *)(a4)) + 32);
            v43 = *(uint128_t *)v1;
            v44 = ((char *)((void *)a2)) + 16;
            v45 = *(uint128_t *)v44;
            v46 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), *(uint128_u *)(((char *)(a4)) + 48));
            v47 = v_shuffle32x4(v_fmul32x4(v39, v40), 0, 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fmul32x4(v41, v40), 0, 0, 1, 2, 7);
            v49 = v_shuffle32x4(v_fmul32x4(v42, v40), 0, 0, 1, 2, 7);
            v50 = v_shuffle32x4(v_fmul32x4(v45, v39), 0, 0, 1, 2, 7);
            v51 = v_shuffle32x4(v_fmul32x4(v45, v41), 0, 0, 1, 2, 7);
            v52 = v_shuffle32x4(v_fmul32x4(v45, v42), 0, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v_fmul32x4(v43, v39), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v43, v41), 0, 0, 1, 2, 7);
            v55 = v_shuffle32x4(v_fmul32x4(v43, v42), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
            v59 = v_shuffle32x4(v_fmul32x4(v39, v46), 0, 0, 1, 2, 7);
            v60 = v_shuffle32x4(v_fmul32x4(v41, v46), 0, 0, 1, 2, 7);
            v61 = v_shuffle32x4(v_fmul32x4(v42, v46), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v50, v51, 0, 2, 4, 6), v_shuffle32x4(v50, v51, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
            *(uint128_t *)v44 = v_fadd32x4(v_shuffle32x4(v62, v63, 0, 2, 4, 6), v_shuffle32x4(v62, v63, 1, 3, 5, 7));
            *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v64, v58, 0, 2, 4, 6), v_shuffle32x4(v64, v58, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v59, v60, 0, 2, 4, 6), v_shuffle32x4(v59, v60, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
        }
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
    }
    return;
}

void *sub_144db3ab0(void *a1, uint8_t a2, uint8_t a3)
{
    return ((char *)(a1)) + (uint64_t)a2 * 456 + ((uint32_t)a3 << 6) + 432;
}

void sub_144db3ad0(struct s_144db3ad0_0 *a1, struct s_144db3ad0_1 *a2, struct s_144db3ad0_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v2, v11, v16, v27;
    void *v3, *v5, *v30, *v74, *v102, *v105, *v117;
    uint128_t v4, v8, v13, v15, v18, v19, v20, v21, v23, v24, v39, v42, v43, v44, v45, v46, v51, v53,
        v61, v62, v63, v64, v65, v70, v72, v77, v78, v79, v80, v83, v84, v85, v86, v90, v93, v94, v95,
        v96, v97, v103, v110, v112, v115, v116, v118, v120, v123, v125, v126, v128, v131, v136, v139,
        v140;
    float v6, v9, v10, v12, v17, v22, v25, v26, v29, v31, v32, v33, v34, v36, v38, v47, v48, v49, v50,
        v52, v54, v55, v57, v66, v67, v68, v69, v71, v73, v75, v76, v81, v82, v92, v98, v99, v104, v109,
        v111, v113, v114, v119, v121, v122, v124, v127, v129, v130, v132, v133, v134, v135, v137, v138;
    uint64_t v7, v28, v35, v40, v41, v56, v58, v59, v60, v87, v88, v89, v101;
    uint32_t v14, v91, v100, v108;
    struct s_144db3ad0_32 *v37;
    int32_t v106, v107;
    uint8_t local_189;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[8];
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[100];

    if (a1->f0xa9d_8 != 1) {
        return;
    }
    v1 = a2->f0x400_8;
    if ((a2->f0x5cc_8 & 0x20) != 0) {
        v2 = (v1 & 0x10) >> 4;
    } else {
        v2 = 0;
    }
    v3 = *(ptr_u *)&g_149e50650;
    v4 = sub_144db4790(a2);
    v5 = *(ptr_u *)&g_149f148e8;
    v6 = a2->f0x588_f32;
    v7 = (int64_t)(int16_t)a2->f0x5c0_16 * 112;
    local_17c = as_u32(f32_max_x86(a2->f0x3ac_f32, a2->f0x3b0_f32));
    local_188 = as_u32(v6 * *(float_u *)(((char *)(v5)) + v7 + 48));
    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(0,   &v8);
    if (1.0f > as_f32((uint32_t)v8)) {
        v9 = 1.0f;
    } else {
        v9 = as_f32((uint32_t)v8);
    }
    v10 = a2->f0x58c_f32;
    v11 = a6;
    v12 = v10 * as_f32(local_188);
    if (v12 > 1.0f) {
        v13 = 0x3f800000;
    } else {
        v13 = (uint128_t)as_u32(v12);
    }
    local_189 = v11 | ((v1 & 8) >> 3);
    if (0.0f > v12) {
        v13 = 0;
    }
    v14 = a5;
    v15 = sub_144daf650(a2);
    v16 = local_189;
    local_164 = v4;
    if (v16 != 0) {
        v17 = as_f32((uint32_t)sub_144db49d0(a2));
    } else {
        v17 = 1.0f;
    }
    ((void (*)(FD_ANYARGS))sub_144db27d0)(a1, a2,   &v18);
    local_170 = v18;
    v19 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1648)), v14);
    *(uint128_t *)&local_14c[36] = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1704)), v14);
    ((uint128_t (*)(FD_ANYARGS))sub_144db47c0)(a2, v14,   &v20);
    local_168 = v20;
    v21 = sub_144daf680(a2, v14, 1);
    v22 = a2->f0x570_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(11,   &v23);
    local_174 = as_u32(as_f32((uint32_t)v21) * a2->f0x38c_f32);
    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(12,   &v24);
    if ((a2->f0x400_8 & 8) == 0) {
        v25 = as_f32((uint32_t)v15);
    } else {
        v25 = v17;
    }
    v26 = as_f32(local_188);
    v27 = local_189;
    local_180 = as_u32(as_f32((uint32_t)v23) * v22);
    local_188 = as_u32(f32_fma(f32_fma(v9, v10, -1.0f), v26, 1.0f));
    if (v27 != 0) {
        v28 = a1->f0x7a8_64;
        local_184 = v24;
        if (v28 == 0) {
            v29 = 1.0f - as_f32(local_17c);
        } else {
            v29 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1928)), local_17c));
        }
        v30 = ((char *)((void *)a3)) + 92;
        if (0.0f >= as_f32(local_170)) {
            *(v256_u *)&a3->f0x6c_64 = v256(0, 0, 0, 0);
            *(v256_u *)v30 = v256(0, 0, 0, 0);
            v31 = as_f32(local_184);
            v32 = 0.0f;
        } else {
            *(ptr_u *)&local_14c[4] = a1;
            *(ptr_u *)local_160 = ((char *)((void *)a2)) + 232;
            *(ptr_u *)&local_14c[12] = ((char *)((void *)a1)) + 2152;
            v33 = a2->f0x248_f32;
            v34 = v17 * as_f32((uint32_t)v21) * v29 * as_f32(local_188);
            *(ptr_u *)&local_14c[20] = ((char *)((void *)a1)) + 2376;
            local_16c = as_u32(v34);
            if (!(0.0f >= v33)) {
                v35 = *(uint8_t *)&g_149ce110c;
                v36 = as_f32(local_170);
                v37 = ((struct s_140c630b0_33 *)(*(ptr_u *)&local_14c[4]));
                local_178 = as_u32(v33);
                v38 = v36 * *(float_u *)(g_149ce1100 + (v35 << 2));
                *(uint64_u *)&local_14c[52] = v37->f0x770_64;
                local_150 = as_u32(v38);
                v39 = (uint128_t)as_u32(v33);
                v40 = 0;
                v41 = 0xffffffffffffffa0;
                do {
                    v42 = sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&local_14c[12])), v39);
                    if (v2 != 0) {
                        ((void (*)(FD_ANYARGS))sub_1425a8ed0)(*(uint64_u *)local_160, (uint32_t)v40, 0,   &v43);
                    } else {
                        ((void (*)(FD_ANYARGS))sub_144db49b0)(*(uint64_u *)local_160, (uint32_t)v40, 0,   &v43);
                    }
                    v44 = v_fsub32x4(*(uint128_t *)(((char *)(v3)) + v41 + 0xd2a0), *(uint128_u *)a4);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                    v48 = as_f32(rsqrtss(as_u32(v47)));
                    if (*(uint64_u *)&local_14c[52] == 0) {
                        v49 = 1.0f;
                    } else {
                        v50 = *(float_u *)(((char *)(v3)) + (v40 << 2) + 0xd300);
                        if (!(v50 > 0.0f)) {
                            v49 = 1.0f;
                        } else {
                            v49 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47)) / v50, 1.0f);
                        }
                    }
                    v51 = sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&local_14c[20])), v43);
                    v52 = v49 * (as_f32((uint32_t)v42) * as_f32(local_16c) * as_f32((uint32_t)v51));
                    if ((a2->f0x400_8 & 8) != 0) {
                        v52 = f32_max_x86(v52, as_f32((uint32_t)v42) * as_f32(local_180));
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v53);
                    v54 = v52 * (as_f32((uint32_t)v53) * as_f32(local_150));
                    if ((int32_t)(as_u32(v54) & 0x7fffffff) <= 2139095039) {
                        *(float_u *)(((char *)(v30)) + (v40 << 2)) = v54;
                    }
                    v32 = as_f32(local_178);
                    v39 = (uint128_t)as_u32(v32);
                    v40 = v40 + 1;
                    v41 = v41 + 16;
                } while (v41 != 0);
            } else {
                a3->f0x6c_64 = 0;
                *(uint128_u *)v30 = 0;
                v32 = 0.0f;
            }
            v55 = a2->f0x250_f32;
            a1 = ((struct s_144db3ad0_0 *)(*(ptr_u *)&local_14c[4]));
            v31 = as_f32(local_184);
            if (!(0.0f >= v55)) {
                v56 = *(uint8_t *)&g_149ce110c;
                v57 = as_f32(local_170);
                v58 = a1->f0x770_64;
                local_154 = as_u32(v32);
                local_178 = as_u32(v57 * *(float_u *)(g_149ce1100 + (v56 << 2)));
                v59 = 0;
                v60 = 0xffffffffffffffa0;
                do {
                    v61 = sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&local_14c[12])), v55);
                    if (v2 != 0) {
                        ((void (*)(FD_ANYARGS))sub_1425a8ed0)(*(uint64_u *)local_160, (uint32_t)v59, 1,   &v62);
                    } else {
                        ((void (*)(FD_ANYARGS))sub_144db49b0)(*(uint64_u *)local_160, (uint32_t)v59, 1,   &v62);
                    }
                    v63 = v_fsub32x4(*(uint128_t *)(((char *)(v3)) + v60 + 0xd300), *(uint128_u *)a4);
                    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
                    v67 = as_f32(rsqrtss(as_u32(v66)));
                    if (v58 == 0) {
                        v68 = 1.0f;
                    } else {
                        v69 = *(float_u *)(((char *)(v3)) + (v59 << 2) + 0xd318);
                        if (!(v69 > 0.0f)) {
                            v68 = 1.0f;
                        } else {
                            v68 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v66) & as_u32(f32_fma(f32_fma(v67 * v67 * v66, -0.5f, 0.5f), v67, v67) * v66)) / v69, 1.0f);
                        }
                    }
                    v70 = sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&local_14c[20])), v62);
                    v71 = v68 * (as_f32((uint32_t)v61) * as_f32(local_16c) * as_f32((uint32_t)v70));
                    if ((a2->f0x400_8 & 8) != 0) {
                        v71 = f32_max_x86(v71, as_f32((uint32_t)v61) * as_f32(local_180));
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v72);
                    v73 = v71 * (as_f32((uint32_t)v72) * as_f32(local_178));
                    if ((int32_t)(as_u32(v73) & 0x7fffffff) <= 2139095039) {
                        *(float_u *)(((char *)((void *)a3)) + (v59 << 2) + 116) = v73;
                    }
                    v59 = v59 + 1;
                    v60 = v60 + 16;
                } while (v60 != 0);
                v31 = as_f32(local_184);
                v32 = v55 + as_f32(local_154);
                a1 = ((struct s_144db3ad0_0 *)(*(ptr_u *)&local_14c[4]));
            } else {
                a3->f0x84_64 = 0;
                *(uint128_u *)(((char *)((void *)a3)) + 116) = 0;
            }
        }
    } else {
        v31 = as_f32((uint32_t)v24);
        v32 = 0.0f;
    }
    v74 = ((char *)((void *)a3)) + 140;
    if (0.0f >= as_f32(local_170)) {
        *(v256_u *)(((char *)((void *)a3)) + 156) = v256(0, 0, 0, 0);
        *(v256_u *)v74 = v256(0, 0, 0, 0);
    } else {
        v75 = v31 * as_f32(local_174);
        v76 = as_f32((uint32_t)v15) * as_f32((uint32_t)v21);
        v77 = *(uint128_u *)&g_14764bbdc;
        v78 = *(uint128_t *)&g_14764bbe0;
        v79 = *(uint128_u *)&g_14764bbe4;
        local_154 = as_u32(v32);
        v80 = *(uint128_u *)&g_14764bbd8;
        v81 = *(float_u *)&g_14764bc14;
        v82 = *(float_u *)&g_14764bc20;
        *(ptr_u *)&local_14c[4] = a1;
        v83 = v_shuffle32x4(v77, (uint128_t)*(uint32_u *)&g_14764bbfc, 0, 4, 2, 3);
        v84 = v_shuffle32x4(v78, (uint128_t)*(uint32_u *)&g_14764bc00, 0, 4, 2, 3);
        v85 = v_shuffle32x4(v79, (uint128_t)*(uint32_u *)&g_14764bc04, 0, 4, 2, 3);
        v86 = v_shuffle32x4(v80, (uint128_t)*(uint32_u *)&g_14764bbf8, 0, 4, 2, 3);
        *(ptr_u *)&local_14c[20] = ((char *)(v3)) + 0xd160;
        v87 = *(uint8_t *)&g_149ce110c;
        *(ptr_u *)&local_14c[68] = ((char *)((void *)a1)) + 2376;
        v88 = *(uint64_u *)&g_14764bb78;
        local_150 = as_u32(v76);
        *(uint64_u *)&local_14c[92] = v88;
        *(uint64_u *)&local_14c[84] = *(uint64_u *)&g_14764bb40;
        v89 = *(uint8_t *)&g_14764ba9c;
        local_174 = as_u32(v25 * v75);
        v90 = v_shuffle32x4(*(uint128_u *)&g_14764bbec, (uint128_t)*(uint32_u *)&g_14764bc0c, 0, 4, 2, 3);
        *(uint64_u *)&local_14c[76] = v89;
        *(float_u *)&local_14c[28] = v17 * as_f32((uint32_t)v21);
        v91 = *(uint32_u *)&g_14764bc10;
        local_16c = as_u32((1.0f - as_f32((uint32_t)v19)) * v76);
        v92 = as_f32(local_168) * as_f32(local_164);
        local_164 = v91;
        v93 = v_shuffle32x4(*(uint128_t *)&g_14764bbd0, (uint128_t)*(uint32_u *)&g_14764bbf0, 0, 4, 2, 3);
        local_178 = as_u32(v92);
        local_17c = as_u32(f32_fma(as_f32(local_17c), -0.5f, 1.0f));
        v94 = v_shuffle32x4(v19, (uint128_t)*(uint32_u *)&local_14c[36], 0, 4, 2, 3);
        *(float_u *)&local_14c[36] = v81;
        v95 = v_fsub32x4(v94, v83);
        v96 = v_fsub32x4(v94, v93);
        v97 = v_shuffle32x4(*(uint128_u *)&g_14764bbd4, (uint128_t)*(uint32_u *)&g_14764bbf4, 0, 4, 2, 3);
        v98 = *(float_u *)&g_14764bc2c;
        local_168 = as_u32((v82 - v81) * *(float_u *)&g_14764bc18);
        local_184 = *(uint32_u *)&g_14764bc1c;
        v99 = (v98 - v82) * *(float_u *)&g_14764bc24;
        v100 = a2->f0x38c_32;
        *(uint128_t *)&local_14c[52] = v_select32x4(v_fcmp_ole32x4(0, v_fsub32x4(v94, v_shuffle32x4(*(uint128_u *)&g_14764bbe8, (uint128_t)*(uint32_u *)&g_14764bc08, 0, 4, 2, 3))), v90, v_select32x4(v_fcmp_ole32x4(0, v95), v_fmuladd32x4(v_fmul32x4(v95, v85), v_fsub32x4(v90, v84), v84), v_select32x4(v_fcmp_ole32x4(0, v96), v_fmuladd32x4(v_fmul32x4(v96, v86), v_fsub32x4(v84, v97), v97), v97)));
        *(uint32_u *)&local_14c[32] = v100;
        *(float_u *)local_160 = v99;
        *(uint32_u *)&local_14c[12] = *(uint32_u *)&g_14764bc28;
        v101 = 0;
        do {
            v102 = ((char *)((void *)a2)) + (v101 << 3);
            v103 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2040)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)(((char *)(v102)) + 600)), 0, 32));
            if (0.0f >= as_f32((uint32_t)v103)) {
                v104 = 0.0f;
            } else {
                v105 = ((char *)(v3)) + (v101 << 2);
                v106 = *(uint32_u *)(((char *)(v105)) + 0xd3e0);
                v107 = *(uint32_u *)(((char *)(v105)) + 0xd410);
                v108 = v106 > -1 ? v106 : v107;
                if ((v106 & v107) < 0) {
                    v109 = as_f32((uint32_t)v103) * as_f32(local_188);
                    if (local_189 != 0) {
                        v110 = sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&local_14c[68])), *(uint32_u *)(((char *)(v102)) + 604));
                        v111 = f32_max_x86(v109 * *(float_u *)&local_14c[28] * as_f32((uint32_t)v110), as_f32((uint32_t)v103) * as_f32(local_180));
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(8,   &v112);
                        v113 = v111 * as_f32((uint32_t)v112);
                        goto L_b29;
                    }
                    v114 = v109 * as_f32(local_174);
                } else {
                    *(uint32_u *)local_14c = 0;
                    if (v108 <= 3) {
                        if (as_f32((uint32_t)v13) > 0.0f || v106 >= 0) {
                            ((void (*)(FD_ANYARGS))sub_144db5d40)(*(uint64_u *)&local_14c[4], (uint8_t)v108,   &v115);
                            ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(2,   &v116);
                            v117 = *(ptr_u *)&local_14c[20];
                            *(uint32_u *)local_14c = v115;
                            v118 = sub_144db5d20(v117, (uint8_t)v108);
                            v119 = as_f32((uint32_t)v115) - as_f32(local_164);
                            if (!(v119 >= 0.0f)) {
                                v120 = *(uint32_u *)&local_14c[36];
                            } else {
                                v120 = insert128(v115, as_u32(f32_fma(as_f32(local_168), v119, *(float_u *)&local_14c[36])), 0, 32);
                            }
                            if (as_f32((uint32_t)v115) - *(float_u *)&local_14c[12] >= 0.0f) {
                                v121 = v98;
                            } else {
                                v122 = as_f32((uint32_t)v115) - as_f32(local_184);
                                v121 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v122), (uint128_t)as_u32(f32_fma(v122, *(float_u *)local_160, v82)), v120));
                            }
                            ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(3,   &v123);
                            v124 = as_f32((uint32_t)v118) * as_f32(local_16c) * (as_f32((uint32_t)v123) * v121);
                            ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(1,   &v125);
                            v126 = v_fmul32x4(v_shuffle32x4(v125, insert128(v116, as_u32(as_f32((uint32_t)v116) * as_f32((uint32_t)v115)), 0, 32), 0, 4, 2, 3), *(uint128_u *)&local_14c[52]);
                            v127 = f32_max_x86(f32_max_x86(as_f32(local_174), f32_max_x86(v124, f32_max_x86(as_f32((uint32_t)v126), as_f32((uint32_t)v_shuffle32x4(v126, v126, 1, 1, 3, 3))) * as_f32(local_178))) * as_f32((uint32_t)v103), as_f32((uint32_t)v103) * as_f32(local_180));
                            if ((a2->f0x400_8 & 8) != 0) {
                                if (*(uint64_u *)&local_14c[92] != 0 && *(uint64_u *)&local_14c[84] != 0) {
                                    v128 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14764bb58)), f32_max_x86(*(float_u *)&local_14c[32], *(float_u *)(g_14764ba90 + (*(uint64_u *)&local_14c[76] << 2))));
                                    v127 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14764bb20)), insert128(v128, as_u32(as_f32((uint32_t)v128) * as_f32(local_154)), 0, 32))) * v127;
                                }
                                if (v107 < 0) {
                                    v129 = as_f32(local_17c);
                                } else {
                                    v129 = 0.0f;
                                }
                                v130 = 0.0f;
                                v127 = v127 * v129;
                            } else {
                                ((__regs_t (*)(FD_ANYARGS))sub_144db48f0)(v108, __noarg, v13, v107 > -1,   &v131);
                                v130 = as_f32((uint32_t)v131);
                            }
                        } else {
                            v130 = 0.0f;
                            v127 = as_f32((uint32_t)v103);
                        }
                        v132 = v130 * v127;
                        goto L_b28;
                    }
                    if ((a2->f0x400_8 & 8) != 0) {
                        v133 = 0.0f;
                    } else {
                        sub_144db4a60(local_14c);
                        v134 = *(float_u *)local_14c;
                        v135 = v134 - as_f32(local_164);
                        if (!(v135 >= 0.0f)) {
                            v136 = *(uint32_u *)&local_14c[36];
                        } else {
                            v136 = (uint128_t)as_u32(f32_fma(as_f32(local_168), v135, *(float_u *)&local_14c[36]));
                        }
                        if (v134 - *(float_u *)&local_14c[12] >= 0.0f) {
                            v137 = v98;
                        } else {
                            v138 = v134 - as_f32(local_184);
                            v137 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v138), (uint128_t)as_u32(f32_fma(v138, *(float_u *)local_160, v82)), v136));
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(3,   &v139);
                        v133 = as_f32((uint32_t)v139) * as_f32(local_150) * v137;
                    }
                    v114 = as_f32((uint32_t)v103) * as_f32(local_188) * f32_max_x86(as_f32(local_174), v133);
                }
                v132 = f32_max_x86(v114, as_f32((uint32_t)v103) * as_f32(local_180));
            L_b28:
                ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(7,   &v140);
                v113 = as_f32((uint32_t)v140) * v132;
            L_b29:
                v104 = v113 * as_f32(local_170) * *(float_u *)(g_149ce1100 + (v87 << 2));
            }
            if ((int32_t)(as_u32(v104) & 0x7fffffff) <= 2139095039) {
                *(float_u *)(((char *)(v74)) + (v101 << 2)) = v104;
            }
            v101 = v101 + 1;
        } while (v101 != 12);
    }
    return;
}

float sub_144db4790(struct s_144db4790_0 *a1)
{
    return a1->f0x59c_f32 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a1->f0x5c0_16 * 112 + 28) * a1->f0x3e0_f32;
}

uint128_t sub_144db47c0(struct s_144db4850_1 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)sub_144db4850(((struct s_140047cd0_0 *)(*(uint64_u *)&g_149e50650 + 3224)), a1, a2));
    if (0.0f > v1) {
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 99.0f), insert128(0x3f333333, as_u32(f32_fma(as_f32((uint32_t)as_u128(exp2f(v1 * 0.1660964f))), 0.7f, 0.3f)), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
    } else {
        v2 = 0x3f800000;
    }
    return v2;
}

float sub_144db4850(struct s_144db0190_0 *a1, struct s_144db4850_1 *a2, uint128_t a3)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t local_44[9];

    if ((a2->f0x561_8 | a2->f0x560_8) != 0) {
        *(uint32_u *)&local_44[4] = 1;
        *(uint8_t *)&local_44[8] = (a2->f0x400_8 >> 3) & 1;
        *(uint32_u *)local_44 = a2->f0x3bc_32;
        v1 = sub_144db0410(a3, ((struct s_140225b60_1 *)(local_44)));
        v2 = as_u32(as_f32((uint32_t)v1) - as_f32((uint32_t)sub_144db0190(a1, a2, a3, ((struct s_140225b60_1 *)(local_44)))));
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}

__regs_t sub_144db48f0(uint32_t a1, uint64_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t xmm1;
    uint64_t rax;
    uint128_t v1;

    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        if (a4 != 0) {
            xmm1 = 0;
        }
    } else if (a4 != 0) {
        rax = ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(13,   &v1);
        xmm1 = insert128(a3, as_u32(as_f32((uint32_t)a3) * as_f32((uint32_t)xmm1) * as_f32((uint32_t)v1)), 0, 32);
    } else if (*(uint32_u *)&g_14aa3f110 == a1 || *(uint32_u *)&g_14aa3f114 == a1 || *(uint32_u *)&g_14aa3f118 == a1 || *(uint32_u *)&g_14aa3f11c == a1 || *(uint32_u *)&g_14aa3f120 == a1 || *(uint32_u *)&g_14aa3f124 == a1 || *(uint32_u *)&g_14aa3f128 == a1 || *(uint32_u *)&g_14aa3f12c == a1 || *(uint32_u *)&g_14aa3f130 == a1 || *(uint32_u *)&g_14aa3f134 == a1 || *(uint32_u *)&g_14aa3f138 == a1 || *(uint32_u *)&g_14aa3f13c == a1) {
        xmm1 = insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)a3)) * as_f32((uint32_t)xmm1)), 0, 32);
    }
    return __regs(  rax,   xmm1);
}

void sub_144db49b0(void *a1, uint64_t a2, uint64_t a3)
{
    if ((uint32_t)(a2 + ((uint64_t)(uint32_t)(a3 * 3) << 1)) > 11) {
        return;
    }
    return;
}

float sub_144db49d0(struct s_144db49d0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    struct s_144db49d0_32 *v3;

    v1 = a1->f0x552_8;
    v2 = *(uint32_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a1->f0x5c0_16 * 112 + 32);
    if (v1 == 0) {
        return as_f32((uint32_t)v2) * a1->f0x598_f32 * a1->f0x3e4_f32;
    }
    v3 = (struct s_144db49d0_32 *)sub_144db3ab0(((void *)(*(uint64_u *)&g_149e50650)), 2, (uint8_t)(v1 - 1));
    if (v3->f0x20_64 == 0) {
        v2 = 0x3f800000;
    } else {
        v2 = sub_144d9ff70(v3, v2);
    }
    return as_f32((uint32_t)v2) * a1->f0x598_f32 * a1->f0x3e4_f32;
}

float sub_144db4a60(void *a1)
{
    void *v1;
    uint128_t v2, v3, v6, v7;
    float v4, v5, v8, v9;

    v1 = (void *)(*(uint64_u *)&g_149e50650 + 0xd160);
    v2 = sub_144db5da0(v1, 0);
    v3 = sub_144db5dc0(v1, 0);
    v4 = as_f32((uint32_t)sub_144db5da0(v1, 1)) + as_f32((uint32_t)v2);
    v5 = as_f32((uint32_t)sub_144db5dc0(v1, 1)) + as_f32((uint32_t)v3);
    v6 = sub_144db5da0(v1, 2);
    v7 = sub_144db5dc0(v1, 2);
    v8 = v4 + (as_f32((uint32_t)sub_144db5da0(v1, 3)) + as_f32((uint32_t)v6));
    v9 = (v5 + (as_f32((uint32_t)sub_144db5dc0(v1, 3)) + as_f32((uint32_t)v7))) * 0.0625f * v8;
    *(float_u *)a1 = v9;
    return v9;
}

void sub_144db4b40(struct s_144db4b40_0 *a1, struct s_144db4b40_1 *a2, struct s_144db4b40_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint128_t v1, v3, v8, v9, v14, v16, v18, v19, v20, v28, v45, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v60, v61, v62, v67, v68, v69, v74, v75, v76, v81, v82, v83, v88, v89, v90, v95, v96,
        v97, v98, v99, v101, v103, v104, v105, v138, v139, v145, v149, v150, v152, v155, v156, v161, v168,
        v169, v170, v172, v173, v176, v189, v191, v192, v195, v198, v214, v216, v217, v219, v221, v224,
        v227;
    void *v2, *v4, *v11, *v147, *v160;
    uint64_t v5, v33, v43, v116, v129, v131, v148, v186, v199, v212, v225;
    float v6, v7, v12, v13, v15, v17, v22, v26, v29, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41,
        v42, v44, v46, v57, v58, v59, v63, v64, v65, v66, v70, v71, v72, v73, v77, v78, v79, v80, v84,
        v85, v86, v87, v91, v92, v93, v94, v100, v102, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v117, v118, v119, v121, v122, v123, v124, v126, v128, v130, v132, v133, v134, v135,
        v136, v137, v140, v141, v142, v143, v144, v146, v151, v153, v154, v157, v158, v159, v164, v165,
        v166, v167, v175, v177, v178, v179, v180, v181, v183, v184, v187, v193, v194, v196, v197, v200,
        v202, v205, v206, v207, v208, v209, v210, v218, v220, v222, v223, v226, v228;
    uint8_t v10, v21, v23, v27, v35, v185, v188, v190, v211, v213, v215;
    uint32_t v24, v25, v120, v125, v182, v203, v204;
    bool v127;
    v256_t v162, v163, v171, v174, v201;
    uint8_t local_1b8[120];
    uint8_t local_138[64];
    uint128_t local_f8;

    if (a1->f0xa9d_8 != 1) {
        return;
    }
    if (*(uint8_t *)&g_14aa3f901 == 1) {
        a3->f0xec_64 = 0;
        *(v256_u *)&a3->f0xcc_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a3->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)a3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a3)) + 48) = v256(0, 0, 0, 0);
    } else {
        v1 = a5;
        v2 = ((char *)((void *)a2)) + 16;
        v3 = *(uint128_t *)v2;
        v4 = *(ptr_u *)&g_149e50650;
        v5 = *(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112;
        v6 = a2->f0x588_f32 * *(float_u *)(v5 + 48);
        v7 = *(float_u *)(v5 + 24);
        v8 = sub_144db4790(a2);
        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(0,   &v9);
        if (1.0f > as_f32((uint32_t)v9)) {
            v9 = 0x3f800000;
        }
        v10 = a2->f0x400_8;
        v11 = ((char *)((void *)a1)) + 1592;
        v12 = f32_fma(v6, as_f32((uint32_t)v9) + -1.0f, 1.0f) * a2->f0x58c_f32;
        v13 = v12;
        v14 = sub_144d9ff70(((struct s_140004c80_0 *)(v11)), v1);
        v15 = a2->f0x570_f32;
        *(uint32_u *)&local_1b8[32] = v14;
        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(11,   &v16);
        v17 = f32_max_x86(as_f32((uint32_t)v16) * v15, *(float_u *)&g_149e58178);
        v18 = sub_144daf650(a2);
        ((uint128_t (*)(FD_ANYARGS))sub_144db47c0)(a2, v1,   &v19);
        ((void (*)(FD_ANYARGS))sub_144db27d0)(a1, a2,   &v20);
        if (a2->f0x52e_8 == 119) {
            v21 = a2->f0x3e8_f32 > 0.0f;
        } else {
            v21 = 0;
        }
        v22 = 1.0f - as_f32((uint32_t)v20);
        v23 = v10 & 8;
        if (v21 != 0) {
            if (*(uint32_u *)&g_14aa3f140 == 0) {
                v24 = 0x3f800000;
            } else {
                v24 = as_u32(v22);
            }
            if ((v10 & 0x10) == 0) {
                v25 = 0x3f800000;
            } else {
                v25 = v24;
            }
            *(uint32_u *)&local_1b8[36] = v25;
        } else {
            *(float_u *)&local_1b8[36] = v22;
        }
        v26 = as_f32((uint32_t)v18) * a2->f0x38c_f32;
        v27 = v23 >> 3;
        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(12,   &v28);
        *(uint64_u *)&local_1b8[112] = 0;
        *(uint64_u *)&local_138[32] = 0;
        *(v256_u *)&local_1b8[80] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        a3->f0xec_64 = a2->f0x2d8_64;
        *(v256_u *)&a3->f0xcc_32 = *(v256_u *)(((char *)((void *)a2)) + 696);
        local_f8 = v3;
        sub_1400087f0(&local_f8, ((struct s_1400087f0_1 *)(local_138)));
        v29 = f32_max_x86(v17, as_f32((uint32_t)v28) * v26);
        if ((v10 & 0x10) != 0) {
            v30 = 0.0f;
            v31 = *(float_u *)&local_1b8[36];
            v32 = as_f32((uint32_t)v18);
            v33 = (uint32_t)v27 + 9;
            v34 = f32_max_x86(v29, v30);
        } else {
            v35 = a6;
            if ((v35 & v27) != 0) {
                v36 = *(float_u *)&local_1b8[32];
                v37 = *(float_u *)&g_14764bbd4;
                v38 = *(float_u *)&g_14764bbe0;
                v39 = *(float_u *)&g_14764bbec;
                v40 = v36 - *(float_u *)&g_14764bbd0;
                v41 = v36 - *(float_u *)&g_14764bbdc;
                v31 = *(float_u *)&local_1b8[36];
                v42 = as_f32((uint32_t)v19) * as_f32((uint32_t)v8) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36 - *(float_u *)&g_14764bbe8), (uint128_t)as_u32(v39), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), (uint128_t)as_u32(f32_fma(v41 * *(float_u *)&g_14764bbe4, v39 - v38, v38)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), (uint128_t)as_u32(f32_fma(v40 * *(float_u *)&g_14764bbd8, v38 - v37, v37)), (uint128_t)as_u32(v37)))));
                *(v256_u *)&local_1b8[84] = v_shuffle32x8(zext256_32(as_u32(v42)), zext256_32(as_u32(v42)), 0, 0, 0, 0, 0, 0, 0, 0);
                v43 = (uint64_t)&local_1b8[116];
                v44 = v42;
                *(float_u *)v43 = v42;
                v33 = 10;
                v34 = f32_max_x86(v29, v44);
                v32 = as_f32((uint32_t)v18);
            } else if (v35 != 0) {
                v45 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1760)), v1);
                v31 = *(float_u *)&local_1b8[36];
                v46 = as_f32((uint32_t)v19) * as_f32((uint32_t)v8) * as_f32((uint32_t)v45) * *(float_u *)&g_14aa3fc2c;
                *(v256_u *)&local_1b8[84] = v_shuffle32x8(zext256_32(as_u32(v46)), zext256_32(as_u32(v46)), 0, 0, 0, 0, 0, 0, 0, 0);
                *(float_u *)&local_1b8[116] = v46;
                v32 = as_f32((uint32_t)v18);
                v33 = (uint32_t)v27 + 9;
                v34 = f32_max_x86(v29, v46);
            } else {
                *(uint128_t *)&local_138[48] = insert128(v16, as_u32(v29), 0, 32);
                if (v23 != 0) {
                    if ((a2->f0x400_8 & 1) == 0) {
                        v47 = *(uint128_t *)v2;
                    } else {
                        v48 = *(uint128_u *)(((char *)((void *)a2)) + 236);
                        v49 = a2->f0xe8_32;
                        v47 = v_shuffle32x4(v_shuffle32x4(insert128(v49, (uint64_t)v48, 64, 64), v48, 0, 2, 5, 7), v49, 0, 1, 2, 4);
                    }
                    v50 = v_fsub32x4(v47, *(uint128_u *)a4);
                    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_fsub32x4(*(uint128_t *)&g_14aa3f180, v47);
                    v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                    v58 = as_f32(rsqrtss(as_u32(v57)));
                    v59 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v57) & as_u32(f32_fma(f32_fma(-0.5f, v58 * v58 * v57, 0.5f), v58, v58) * v57)), 100000000.0f);
                    v60 = v_fsub32x4(*(uint128_t *)&g_14aa3f240, v47);
                    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                    v64 = as_f32(rsqrtss(as_u32(v63)));
                    v65 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v64 * v64 * v63, 0.5f), v64, v64) * v63) & (uint32_t)-(int32_t)(1.1754944e-38f <= v63));
                    v66 = f32_min_x86(v65, v59);
                    v67 = v_fsub32x4(*(uint128_t *)&g_14aa3f300, v47);
                    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                    v71 = as_f32(rsqrtss(as_u32(v70)));
                    v72 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v71 * v71 * v70, 0.5f), v71, v71) * v70) & (uint32_t)-(int32_t)(1.1754944e-38f <= v70));
                    v73 = f32_min_x86(v72, v66);
                    v74 = v_fsub32x4(*(uint128_t *)&g_14aa3f3c0, v47);
                    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
                    v78 = as_f32(rsqrtss(as_u32(v77)));
                    v79 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v78 * v78 * v77, 0.5f), v78, v78) * v77) & (uint32_t)-(int32_t)(1.1754944e-38f <= v77));
                    v80 = f32_min_x86(v79, v73);
                    v81 = v_fsub32x4(*(uint128_t *)&g_14aa3f480, v47);
                    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
                    v85 = as_f32(rsqrtss(as_u32(v84)));
                    v86 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v85 * v85 * v84, 0.5f), v85, v85) * v84) & (uint32_t)-(int32_t)(1.1754944e-38f <= v84));
                    v87 = f32_min_x86(v86, v80);
                    v88 = v_fsub32x4(*(uint128_t *)&g_14aa3f540, v47);
                    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                    v92 = as_f32(rsqrtss(as_u32(v91)));
                    v93 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v92 * v92 * v91, 0.5f), v92, v92) * v91) & (uint32_t)-(int32_t)(1.1754944e-38f <= v91));
                    v94 = f32_min_x86(v93, v87);
                    v95 = *(uint128_t *)&g_14aa3f600;
                    *(float_u *)&local_1b8[40] = v94;
                    v96 = v_fsub32x4(v95, v47);
                    v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = as_f32(rsqrtss((uint32_t)v99));
                    v101 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v99)), 0, 32) & insert128(v99, as_u32(f32_fma(f32_fma(-0.5f, v100 * v100 * as_f32((uint32_t)v99), 0.5f), v100, v100) * as_f32((uint32_t)v99)), 0, 32);
                    *(uint128_t *)&local_1b8[48] = v101;
                    v102 = f32_min_x86(as_f32((uint32_t)v101), v94);
                    v103 = v_fsub32x4(*(uint128_t *)&g_14aa3f6c0, v47);
                    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                    v107 = as_f32(rsqrtss(as_u32(v106)));
                    v108 = as_f32(rsqrtss((uint32_t)v54));
                    v109 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v11)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v54)), 0, 32) & insert128(v54, as_u32(f32_fma(f32_fma(-0.5f, v108 * v108 * as_f32((uint32_t)v54), 0.5f), v108, v108) * as_f32((uint32_t)v54)), 0, 32)));
                    v110 = v109 - *(float_u *)&g_14764bbd0;
                    v111 = *(float_u *)&g_14764bbd4;
                    v112 = *(float_u *)&g_14764bbe0;
                    v113 = v109 - *(float_u *)&g_14764bbdc;
                    v114 = *(float_u *)&g_14764bbec;
                    v115 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v106) & as_u32(f32_fma(f32_fma(-0.5f, v107 * v107 * v106, 0.5f), v107, v107) * v106));
                    v116 = !(v102 > v115) ? (!(v94 > as_f32((uint32_t)v101)) ? (!(v87 > v93) ? (!(v80 > v86) ? (!(v73 > v79) ? (!(v66 > v72) ? (uint64_t)(v59 > v65) : 2) : 3) : 4) : 5) : 6) : 7;
                    v117 = as_f32((uint32_t)v19) * as_f32((uint32_t)v8) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v109 - *(float_u *)&g_14764bbe8), (uint128_t)as_u32(v114), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v113), (uint128_t)as_u32(f32_fma(v113 * *(float_u *)&g_14764bbe4, v114 - v112, v112)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v110), (uint128_t)as_u32(f32_fma(v110 * *(float_u *)&g_14764bbd8, v112 - v111, v111)), (uint128_t)as_u32(v111)))));
                    if (v116 == 0) {
                        v31 = *(float_u *)&local_1b8[36];
                        a3->f0xd0_32 = 0;
                        v118 = 0.0f;
                        v119 = v117;
                    } else {
                        v31 = *(float_u *)&local_1b8[36];
                        a3->f0xcc_32 = 0;
                        if (v116 != 1) {
                            v120 = *(uint128_t *)&local_138[48];
                            a3->f0xd0_32 = 0;
                            *(uint32_u *)&local_1b8[84] = 0;
                            if (v116 == 2) {
                                v121 = v117;
                                v29 = as_f32(v120);
                                v119 = 0.0f;
                                goto L_b60;
                            }
                            a3->f0xd4_32 = 0;
                            *(uint32_u *)&local_1b8[88] = 0;
                            if (v116 == 3) {
                                v122 = v117;
                                v29 = as_f32(v120);
                                v119 = 0.0f;
                                goto L_b61;
                            }
                            a3->f0xd8_32 = 0;
                            *(uint32_u *)&local_1b8[92] = 0;
                            if (v116 == 4) {
                                v123 = v117;
                                v29 = as_f32(v120);
                                v119 = 0.0f;
                                *(float_u *)&local_1b8[96] = v123;
                            } else {
                                a3->f0xdc_32 = 0;
                                *(uint32_u *)&local_1b8[96] = 0;
                                if (v116 == 5) {
                                    v124 = v117;
                                    v29 = as_f32(v120);
                                    v119 = 0.0f;
                                    goto L_b64;
                                }
                                v29 = as_f32(v120);
                                v119 = 0.0f;
                            }
                            a3->f0xe0_32 = 0;
                            v124 = 0.0f;
                            goto L_b64;
                        }
                        v118 = v117;
                        v119 = 0.0f;
                    }
                    v125 = *(uint128_t *)&local_138[48];
                    *(float_u *)&local_1b8[84] = v118;
                    a3->f0xd4_32 = 0;
                    v121 = 0.0f;
                    v29 = as_f32(v125);
                L_b60:
                    *(float_u *)&local_1b8[88] = v121;
                    a3->f0xd8_32 = 0;
                    v122 = 0.0f;
                L_b61:
                    *(float_u *)&local_1b8[92] = v122;
                    a3->f0xdc_32 = 0;
                    v126 = 0.0f;
                    *(float_u *)&local_1b8[96] = v126;
                    a3->f0xe0_32 = 0;
                    v124 = 0.0f;
                L_b64:
                    *(float_u *)&local_1b8[100] = v124;
                    v127 = v102 > v115;
                    if (v127 || !(*(float_u *)&local_1b8[40] > *(float_u *)&local_1b8[48])) {
                        a3->f0xe4_32 = 0;
                        v128 = 0.0f;
                    } else {
                        v128 = v117;
                    }
                    *(float_u *)&local_1b8[104] = v128;
                    if (v127) {
                        v129 = (uint64_t)&local_1b8[108];
                        *(float_u *)v129 = v117;
                        v33 = 10;
                        v34 = f32_max_x86(v29, v119);
                        v32 = as_f32((uint32_t)v18);
                    } else {
                        a3->f0xe8_32 = 0;
                        v130 = 0.0f;
                        v131 = (uint64_t)&local_1b8[108];
                        *(float_u *)v131 = v130;
                        v33 = 10;
                        v34 = f32_max_x86(v29, v119);
                        v32 = as_f32((uint32_t)v18);
                    }
                } else {
                    v132 = *(float_u *)&local_1b8[32];
                    v133 = *(float_u *)&g_14764bbe0;
                    v134 = *(float_u *)&g_14764bbd4;
                    *(float_u *)&local_1b8[76] = v7;
                    *(float_u *)&local_1b8[72] = v12;
                    *(uint32_u *)&local_1b8[68] = v18;
                    v135 = v132 - *(float_u *)&g_14764bbdc;
                    v136 = v132 - *(float_u *)&g_14764bbd0;
                    v137 = *(float_u *)&g_14764bbec;
                    v138 = (uint128_t)as_u32(f32_fma(v135 * *(float_u *)&g_14764bbe4, v137 - v133, v133));
                    if (!(v136 >= 0.0f)) {
                        v139 = (uint128_t)as_u32(v134);
                    } else {
                        v139 = (uint128_t)as_u32(f32_fma(v136 * *(float_u *)&g_14764bbd8, v133 - v134, v134));
                    }
                    v140 = *(float_u *)&g_14764bbf4;
                    v141 = *(float_u *)&g_14764bc00;
                    v142 = *(float_u *)&g_14764bc0c;
                    v143 = *(float_u *)&g_14764bbfc;
                    v144 = *(float_u *)&g_14764bc08;
                    v145 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= *(float_u *)&local_1b8[32] - *(float_u *)&g_14764bbe8), (uint128_t)as_u32(v137), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v135), v138, v139));
                    v146 = (v142 - v141) * *(float_u *)&g_14764bc04;
                    *(float_u *)&local_1b8[40] = as_f32((uint32_t)v19) * as_f32((uint32_t)v8);
                    *(uint32_u *)&local_1b8[48] = *(uint32_u *)&g_14764bbf0;
                    *(float_u *)&local_1b8[44] = (v141 - v140) * *(float_u *)&g_14764bbf8;
                    v147 = ((char *)(v4)) + 0xd530;
                    v148 = 0;
                    do {
                        if (*(uint8_t *)v147 != 1) {
                            v149 = 0;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_144db5de0)(a1, (uint32_t)v148,   &v150);
                            v149 = insert128(v150, as_u32(as_f32((uint32_t)v150) * *(float_u *)&local_1b8[32]), 0, 32);
                        }
                        v151 = as_f32((uint32_t)v149) - *(float_u *)&local_1b8[48];
                        if (!(v151 >= 0.0f)) {
                            v152 = (uint128_t)as_u32(v140);
                        } else {
                            v152 = insert128(v149, as_u32(f32_fma(v151, *(float_u *)&local_1b8[44], v140)), 0, 32);
                        }
                        if (as_f32((uint32_t)v149) - v144 >= 0.0f) {
                            v153 = v142;
                        } else {
                            v154 = as_f32((uint32_t)v149) - v143;
                            v153 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v154), (uint128_t)as_u32(f32_fma(v154, v146, v141)), v152));
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(2,   &v155);
                        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(1,   &v156);
                        v157 = as_f32((uint32_t)v145) * as_f32((uint32_t)v156);
                        v158 = f32_fma(v153, as_f32((uint32_t)v155), v157);
                        if (v157 > v158) {
                            v158 = v157;
                        }
                        *(float_u *)(local_1b8 + (v148 << 2) + 80) = v158 * *(float_u *)&local_1b8[40];
                        v147 = ((char *)(v147)) + 192;
                        v148 = v148 + 1;
                        v145 = insert128(v145, as_u32(v157), 0, 32);
                    } while (v148 != 10);
                    v29 = as_f32((uint32_t)*(uint128_t *)&local_138[48]);
                    v159 = *(float_u *)&local_1b8[80];
                    v13 = *(float_u *)&local_1b8[72];
                    v7 = *(float_u *)&local_1b8[76];
                    v31 = *(float_u *)&local_1b8[36];
                    v32 = *(float_u *)&local_1b8[68];
                    v33 = (uint32_t)v27 + 9;
                    v34 = f32_max_x86(v29, v159);
                }
            }
        }
        v160 = ((char *)(v4)) + 0xd160;
        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(v33,   &v161);
        v162 = zext256_32((uint32_t)v161);
        v163 = v_fmul32x8(v_shuffle32x8(v162, v162, 0, 0, 0, 0, 0, 0, 0, 0), v_fmax_x86_32x8(v_shuffle32x8(zext256_32(as_u32(v29)), zext256_32(as_u32(v29)), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&local_1b8[84]));
        v164 = as_f32((uint32_t)v161) * f32_max_x86(v29, *(float_u *)&local_1b8[116]);
        v165 = v13 * v7 * v31;
        v166 = v165 * (as_f32((uint32_t)v161) * v34) * *(float_u *)local_138;
        if (v166 > 1.0f || 0.0f > v166) {
            v167 = v165 * as_f32(extract32_256(v163, 128)) * *(float_u *)&local_138[20];
            v168 = v_shuffle32x4((uint128_t)as_u32(v165), (uint128_t)as_u32(v165), 0, 0, 0, 0);
            v169 = v_fmul32x4(v_fmul32x4(v168, trunc128_256(v163)), *(uint128_u *)&local_138[4]);
            v170 = v_fcmp_olt32x4(v169, 0);
            v171 = zext256_32(as_u32(f32_min_x86(1.0f, v167)));
            v172 = v_fmul32x4(v_shuffle32x4(extract128_256(v163, 128), extract128_256(v163, 128), 1, 2, 6, 7), v_fmul32x4(v168, (uint128_t)*(uint64_u *)&local_138[24]));
            v173 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v169, v169, 3, 0, 5, 6));
            v174 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(insert128(insert128(insert128(v_shuffle16x8(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)!(0.0f > v166)), (uint16_t)v170, 16, 16), v170, 0, 1, 10, 3, 4, 5, 6, 7), (uint16_t)(v170 >> 64), 48, 16), (uint16_t)(v170 >> 96), 64, 16), (uint16_t)(0.0f > v167), 80, 16), pshufb(v_fcmp_olt32x4(v172, 0), u128(0x504010000000000, 0x0)), 0, 1, 2, 7)), 31);
            v175 = *(float_u *)&local_1b8[36];
            *(v256_u *)&a3->f0x28_32 = v_select32x8(v174, zext256_128(v_shuffle32x4(0, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v166)), 0, 32), 4, 1, 2, 3)), v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v173), zext256_128(v173), 0, 1, 0, 3), v256(0, 0, 0, 0), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v171, v171, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v172), v173), 0, 5, 2, 6));
            v176 = v_fmul32x4(v_fmul32x4(v168, (uint128_t)*(uint64_u *)&local_138[32]), v_shuffle32x4(v_shuffle32x4(extract128_256(v163, 128), extract128_256(v163, 128), 3, 3, 7, 7), insert128(v161, as_u32(v164), 0, 32), 0, 4, 2, 3));
            a3->f0x48_64 = v_fcmp_uge32x4(v176, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v176);
            if (v23 != 0) {
                return;
            }
            v177 = 1.0f - *(float_u *)&local_1b8[32];
            v178 = *(float_u *)&g_14764bc14;
            v179 = *(float_u *)&g_14764bc2c;
            v180 = *(float_u *)&g_14764bc28;
            v181 = *(float_u *)&g_14764bc20;
            *(uint32_u *)&local_1b8[40] = *(uint32_u *)&g_14764bc10;
            v182 = *(uint32_u *)&g_14764bc1c;
            *(float_u *)&local_1b8[32] = v177 * (v7 * (v13 * v32 * v175));
            v183 = (v181 - v178) * *(float_u *)&g_14764bc18;
            v184 = (v179 - v181) * *(float_u *)&g_14764bc24;
            *(uint32_u *)&local_1b8[48] = v182;
            v185 = 0;
            v186 = 0;
            v187 = 0.0f;
            do {
                if (((uint8_t)v186 & 1) != 0) {
                    v188 = (uint64_t)v185 - 1;
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v188,   &v189);
                    v190 = (uint32_t)v185 & 3;
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v190,   &v191);
                    v192 = sub_144db5d20(v160, v188);
                    v193 = 0.5f * (as_f32((uint32_t)sub_144db5d20(v160, v190)) + as_f32((uint32_t)v192));
                    v194 = 0.5f * (as_f32((uint32_t)v191) + as_f32((uint32_t)v189));
                } else {
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v185,   &v195);
                    v193 = as_f32((uint32_t)sub_144db5d20(v160, v185));
                    v194 = as_f32((uint32_t)v195);
                    v185 = v185 + 1;
                }
                v196 = v194 - *(float_u *)&local_1b8[40];
                v197 = v194 - *(float_u *)&local_1b8[48];
                ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(17,   &v198);
                v199 = v186 << 2;
                v200 = as_f32((uint32_t)v198) * *(float_u *)&local_1b8[32] * v193 * *(float_u *)(local_1b8 + v199 + 128) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v194 - v180), (uint128_t)as_u32(v179), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v197), (uint128_t)as_u32(f32_fma(v197, v184, v181)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v196), (uint128_t)as_u32(f32_fma(v196, v183, v178)), (uint128_t)as_u32(v178)))));
                v187 = v187 + v200;
                *(float_u *)(((char *)((void *)a3)) + v199) = v200;
                v186 = v186 + 1;
            } while (v186 != 8);
        } else {
            a3->f0x28_f32 = v166;
            v201 = v_fmul32x8(v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v165)), zext256_32(as_u32(v165)), 0, 0, 0, 0, 0, 0, 0, 0), v163), *(v256_u *)&local_138[4]);
            *(v256_u *)(((char *)((void *)a3)) + 44) = and256(v_fcmp_uge32x8(v201, v256(0, 0, 0, 0)), v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v201));
            v202 = v165 * v164 * *(float_u *)&local_138[36];
            if (v202 > 1.0f) {
                v203 = 0x3f800000;
            } else {
                v203 = as_u32(v202);
            }
            if (0.0f > v202) {
                v204 = 0;
            } else {
                v204 = v203;
            }
            a3->f0x4c_32 = v204;
            if (v23 != 0) {
                return;
            }
            v205 = *(float_u *)&g_14764bc14;
            v206 = *(float_u *)&g_14764bc20;
            v207 = *(float_u *)&g_14764bc2c;
            v208 = 1.0f - *(float_u *)&local_1b8[32];
            v209 = *(float_u *)&g_14764bc28;
            *(uint32_u *)&local_1b8[44] = *(uint32_u *)&g_14764bc1c;
            v210 = (v207 - v206) * *(float_u *)&g_14764bc24;
            *(float_u *)&local_1b8[32] = v208 * (v7 * (v13 * v32 * v31));
            *(uint32_u *)&local_1b8[40] = *(uint32_u *)&g_14764bc10;
            *(float_u *)&local_1b8[48] = (v206 - v205) * *(float_u *)&g_14764bc18;
            v211 = 0;
            v212 = 0;
            v187 = 0.0f;
            do {
                if (((uint8_t)v212 & 1) != 0) {
                    v213 = (uint64_t)v211 - 1;
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v213,   &v214);
                    v215 = (uint32_t)v211 & 3;
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v215,   &v216);
                    v217 = sub_144db5d20(v160, v213);
                    v218 = 0.5f * (as_f32((uint32_t)sub_144db5d20(v160, v215)) + as_f32((uint32_t)v217));
                    v219 = insert128(0x3f000000, as_u32(0.5f * (as_f32((uint32_t)v216) + as_f32((uint32_t)v214))), 0, 32);
                } else {
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v211,   &v219);
                    v218 = as_f32((uint32_t)sub_144db5d20(v160, v211));
                    v211 = v211 + 1;
                }
                v220 = as_f32((uint32_t)v219) - *(float_u *)&local_1b8[40];
                if (!(v220 >= 0.0f)) {
                    v221 = (uint128_t)as_u32(v205);
                } else {
                    v221 = insert128(v219, as_u32(f32_fma(v220, *(float_u *)&local_1b8[48], v205)), 0, 32);
                }
                if (as_f32((uint32_t)v219) - v209 >= 0.0f) {
                    v222 = v207;
                } else {
                    v223 = as_f32((uint32_t)v219) - *(float_u *)&local_1b8[44];
                    v222 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v223), (uint128_t)as_u32(f32_fma(v223, v210, v206)), v221));
                }
                ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(17,   &v224);
                v225 = v212 << 2;
                v226 = v222 * (v218 * *(float_u *)&local_1b8[32] * as_f32((uint32_t)v224) * *(float_u *)(local_1b8 + v225 + 128));
                v187 = v187 + v226;
                *(float_u *)(((char *)((void *)a3)) + v225) = v226;
                v212 = v212 + 1;
            } while (v212 != 8);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(3,   &v227);
        v228 = v187 * 0.125f * as_f32((uint32_t)v227);
        a3->f0x20_f32 = v228;
        a3->f0x24_f32 = v228;
    }
    return;
}

uint64_t sub_144db5c20(uint32_t a1)
{
    struct s_144db5c70_0 *v1;
    uint64_t v2;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14764ba88));
    v2 = sub_144db5c90(v1, *(uint32_u *)(g_14764ba40 + ((uint64_t)a1 << 2)));
    if ((int32_t)v2 < 0 || v1 == NULL) {
        return v2;
    }
    return sub_144db5c70(v1, (uint32_t)v2);
}

float sub_144db5c70(struct s_144db5c70_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x8_32 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 16);
    }
    return as_f32(v1);
}

int32_t sub_144db5c90(struct s_144db5c90_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (uint32_t)(v1 - 1);
    v3 = 0;
    for (;;) {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = (uint32_t)sub_144db5d00(a1, v4);
        if (v5 < a2) {
            v3 = v4 + 1;
        } else {
            if (v5 <= a2) {
                v6 = v4;
                break;
            }
            v2 = v4 - 1;
        }
        if ((int32_t)v3 > (int32_t)v2) {
            v6 = 0xffffffff;
            break;
        }
    }
    return v6;
}

int32_t sub_144db5d00(struct s_144db5d00_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x8_32 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 12);
    }
    return v1;
}

float sub_144db5d20(void *a1, uint8_t a2)
{
    if (a2 > 3) {
        return 0.0f;
    }
    return *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 3488);
}

void sub_144db5d40(void *a1, uint8_t a2)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)(*(uint64_u *)&g_149e50650 + 0xd160);
    v2 = sub_144db5da0(v1, a2);
    v3 = sub_144db5dc0(v1, a2);
    sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2432)), insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v2)), 0, 32)); return;
}

float sub_144db5da0(void *a1, uint8_t a2)
{
    if (a2 > 3) {
        return 0.0f;
    }
    return *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 592);
}

float sub_144db5dc0(void *a1, uint8_t a2)
{
    if (a2 > 3) {
        return 0.0f;
    }
    return *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 608);
}

void sub_144db5de0(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e50650 + (int64_t)a2 * 192;
    sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2432)), *(float_u *)(v1 + 0xd528) * *(float_u *)(v1 + 0xd524)); return;
}
