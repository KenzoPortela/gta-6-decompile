#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e835b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ea470.h"
#include "unsorted/1400ea570.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140127220.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1405e2810.h"
#include "unsorted/140651480.h"
#include "unsorted/140661620.h"
#include "unsorted/140886720.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140e4f370.h"
#include "unsorted/141068dd0.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/14113ebb0.h"
#include "unsorted/14113ed40.h"
#include "unsorted/14113f060.h"
#include "unsorted/14113f620.h"
#include "unsorted/141166950.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14185b200.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141ba2a00.h"
#include "unsorted/141c89ea0.h"
#include "unsorted/142366140.h"
#include "unsorted/1423692f0.h"
#include "unsorted/142aec820.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/143014d70.h"
#include "unsorted/14301c670.h"
#include "unsorted/14332e730.h"
#include "unsorted/1437f4b70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e71070.h"
#include "unsorted/144e71090.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145000130.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/145794200.h"
#include "unsorted/145828b60.h"
#include "unsorted/14582ac50.h"
#include "unsorted/145925330.h"
#include "unsorted/14595d3a0.h"
#include "unsorted/145979180.h"
#include "unsorted/145a85580.h"
#include "unsorted/145a99740.h"
#include "unsorted/145abd680.h"
#include "unsorted/145b85860.h"
#include "unsorted/145ba52d0.h"
#include "unsorted/145bb9d70.h"
#include "unsorted/145d27550.h"
#include "unsorted/145eaafe0.h"
#include "unsorted/145eab000.h"

void sub_141e835b0(struct s_141e835b0_0 *a1, struct s_141e835b0_1 *a2, uint8_t a3)
{
    struct s_141e835b0_32 *rbp;
    uint64_t v1, v3, v13, v15, v19, v22, v23, v25, v26, v28, v31, v36, v37, v40, v43, v47, v49, v53, v60,
        v66, v73;
    uint32_t v2, v4, v5, v6, v14, v33, v35, v38, v39, v41, v42, v45, v46, v50, v51, v52, v55, v56, v63,
        v64, v65, v68, v69, v70, v71, v72, v75, v76, v77, v82, v84, v87;
    struct s_141e835b0_33 *v7;
    uint128_t v8, v9;
    struct s_141e835b0_1 *v10;
    struct s_1400ea570_0 *v11;
    struct s_141e835b0_35 *v12;
    struct s_1437fd360_0 *v16;
    uint8_t v17, v20, v32, v80, v85, v88;
    struct s_141e835b0_37 *v18;
    int8_t v21;
    struct s_141e835b0_32 *v24;
    int32_t v27;
    uint16_t v29;
    struct s_1423696d0_0 *v30;
    void *v34, *v57, *v58, *v61, *v78, *v79;
    struct s_141e835b0_38 *v44;
    struct s_141e835b0_40 *v48;
    struct s_141e835b0_42 *v54;
    struct s_141e835b0_47 *v59;
    struct s_141e835b0_48 *v62;
    struct s_141e835b0_41 *v67;
    struct s_141e835b0_45 *v74;
    struct s_141e835b0_46 *v81;
    struct s_141e835b0_43 *v83;
    struct s_141e835b0_44 *v86;
    uint8_t local_e9;
    uint64_t local_e8;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a1->f0x8_64;
    v2 = a1->f0x5f2c_32;
    v3 = a2->f0x160_64;
    local_e9 = a3;
    v4 = a2->f0xb8_32;
    v5 = a2->f0x100_32;
    local_dc = v2;
    local_d0 = v3;
    sub_141c89ea0(&local_bc, v4, v5);
    v6 = local_bc;
    local_d8 = sub_141ba2a00(a1, v6);
    v7 = (struct s_141e835b0_33 *)sub_140081740(a1, v6);
    v8 = *(uint128_u *)((void *)a2 + 364);
    v9 = a2->f0x168_32;
    *(uint128_t *)((void *)v7 + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v9, (uint64_t)v8, 64, 64), v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
    sub_14113f060(v7, (void *)a2 + 16, a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14113ed40(v7, (void *)a2 + 112);
    v10 = (struct s_141e835b0_1 *)sub_145d27550(sub_1410a9d40(a1, v6), 1, 0);
    a2->f0xe2_8 = a2->f0xe2_8 | 4;
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(a2->f0x150_64 + 12), 3) != 0) {
        a1->f0x5de4_8 = 1;
    }
    v11 = (struct s_1400ea570_0 *)(v1 & 0xfffffffffffffff0);
    v12 = (struct s_141e835b0_35 *)sub_1405e46f0(a2->f0x118_32);
    local_e8 = (uint64_t)v11;
    if (v12 != NULL) {
        v13 = sub_144ef6160(v12);
        v14 = v12->f0x9c_32;
        if ((uint8_t)v13 == 0) {
            v15 = sub_144ef6110(v14);
            if (v15 == 0) goto L_141e8372b;
            if ((*(uint8_t *)(sub_144ef6100(v15) + 18) & 8) == 0) goto L_141e8372b;
        }
        if ((uint8_t)sub_144e71090(v14) == 0) {
            if ((uint8_t)sub_144e71070(v14) == 0) goto L_141e8372b;
        }
        v16 = (struct s_1437fd360_0 *)sub_144db7b80(v14);
        if (v16 != NULL) {
            sub_1437fd360(v16);
        }
    L_141e8372b:
        v17 = a2->f0x15c_8;
        if (v17 == 7 || v17 == 9) {
            rbp = (struct s_141e835b0_32 *)(uint64_t)v14;
        } else if (v17 != 8) {
            rbp = (struct s_141e835b0_32 *)(uint64_t)v14;
            sub_142dc1050(v12);
        } else {
            rbp = (void *)a1 + 0x55d0;
            local_68 = *(uint128_t *)((void *)v11 + 112);
            sub_144dc3790(&local_68, local_58);
            v11 = (struct s_1400ea570_0 *)local_e8;
            if ((uint8_t)sub_14301c670(rbp, local_58, 0) != 0) {
                sub_142dc1050(v12);
            }
        }
    }
    v18 = (struct s_141e835b0_37 *)sub_140e4f370(v7->f0x0_32, 0);
    if (v18 != NULL) {
        local_b8 = *(uint128_t *)((void *)v18 + 0x2b00);
        if ((v18->f0xaca8_8 & 1) == 0) {
            if ((uint8_t)sub_14113ebb0(a1, v18->f0x2b50_32) != 0) {
                sub_145bb9d70(v18, 0);
            }
        }
        sub_145ba52d0(v18, a2);
        if ((uint8_t)sub_1400ea570(v11) == 0) {
            v19 = sub_1451ad2b0(v18->f0x2a78_32);
            v20 = a2->f0xe0_8 & 4;
            local_c8 = v19;
            if (v20 == 0) {
                if ((uint8_t)sub_143014d70(a2) != 0) {
                    if ((uint8_t)sub_141166950(v6, 1) != 0) {
                        v21 = a2->f0x15c_8;
                        v22 = sub_142dbf060(a1, v6, 0);
                        v11 = (struct s_1400ea570_0 *)local_e8;
                        v23 = sub_145eaafe0((uint32_t)v21);
                        rbp = (struct s_141e835b0_32 *)(uint64_t)((uint32_t)v22 + a1->f0x5f28_32);
                        sub_145828eb0(a1, rbp, (uint32_t)v23);
                    }
                }
            }
            v24 = (struct s_141e835b0_32 *)sub_14582c9c0(local_d8, local_d0);
            if (v24 != NULL && local_c8 == (uint64_t)v11) {
                v25 = v24->f0xe0_64;
                if (((uint32_t)v25 & 2) != 0) {
                    rbp = v24;
                } else {
                    v24->f0xe0_64 = v25 | 2;
                    if (((uint8_t)v25 & 4) == 0) {
                        v24->f0x158_16 = (uint16_t)sub_142dbf440(a1, v24, v18->f0xb1f0_32);
                    }
                    v26 = sub_145979180(v24, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    v27 = v24->f0x158_16 + v18->f0xb1f0_32;
                    sub_14595d3a0(v18, v27 <= (int32_t)v26 ? (uint32_t)v26 : (uint32_t)v27);
                    rbp = v24;
                }
            }
        }
    } else {
        v28 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v7->f0x1b8_32, (uint32_t)v28) >= 0x240c8400) {
            a1->f0x11_8 = a1->f0x11_8 | 1;
            v7->f0x1b8_32 = (uint32_t)sub_144fd53c0();
            v29 = a2->f0x15c_32;
            sub_145abd680(v7, (uint32_t)(int8_t)v29, (uint32_t)(int8_t)(uint8_t)(v29 >> 8));
            v7->f0x1dc_8 = v7->f0x1dc_8 | 2;
            sub_141068e80((void *)a1 + 0x5610, v11, 0);
            if ((int8_t)a2->f0xe2_8 < 0) {
                v7->f0x1dc_8 = v7->f0x1dc_8 | 4;
                v7->f0x1b4_32 = (uint32_t)sub_144fd53c0();
            } else {
                v30 = (struct s_1423696d0_0 *)sub_145d27550(sub_1410a9d40(a1, v6), 1, 0);
                if (v30 != NULL) {
                    v31 = sub_1423696d0(v30);
                    rbp = (struct s_141e835b0_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | local_e9);
                    if ((uint8_t)v31 != 0) goto L_b37;
                    sub_142dc1100(a1, v6);
                }
            }
        }
    }
    v32 = local_e9;
    sub_145eab000(a2, v10 == NULL ? (uint64_t)a2 : (uint64_t)v10, &local_b8, v32);
    rbp = (struct s_141e835b0_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | v32);
L_b37:
    if ((a2->f0xe0_8 & 8) != 0) {
        v7->f0x1dc_8 = (v7->f0x1dc_8 & 0xfa) | 4;
    }
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(a2->f0x150_64 + 12), 4) != 0) {
        v33 = a2->f0xd4_32;
        if (v33 != 0) {
            v34 = (void *)v7->f0x1a8_64;
            v35 = v7->f0x1a4_32;
            if (v35 != 0) {
                v36 = 0;
                do {
                    if (*(uint32_u *)(v34 + v36) == v33) goto L_141e83ac8;
                    v36 = v36 + 4;
                } while ((uint64_t)v35 << 2 != v36);
            }
            if (v35 != v7->f0x1a0_32) {
                v37 = v35;
            } else {
                v38 = (v35 > 1 ? v35 >> 1 : 1) + v35;
                v34 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
                v39 = v7->f0x1a4_32;
                if (v39 != 0) {
                    memcpy(v34, v7->f0x1a8_64, (uint64_t)v39 << 2);
                }
                v40 = v7->f0x1a8_64;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                v7->f0x1a8_64 = (uint64_t)v34;
                v7->f0x1a0_32 = v38;
                v37 = v7->f0x1a4_32;
            }
            v7->f0x1a4_32 = (uint32_t)v37 + 1;
            *(uint32_u *)(v34 + (v37 << 2)) = a2->f0xd4_32;
        }
    }
L_141e83ac8:
    sub_145a99740(a1, a2);
    v41 = local_dc;
    v42 = a1->f0x5f2c_32;
    v43 = local_d0;
    *(ptr_u *)local_88 = local_a0;
    *(ptr_u *)&local_88[8] = (void *)sub_142dc1160;
    *(ptr_u *)local_a0 = a1;
    *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(uint64_u *)&local_a0[8] = v43;
    *(uint8_t *)&local_a0[16] = (v41 != v42) | (uint8_t)(uint64_t)rbp;
    *(uint32_u *)&local_a0[20] = v6;
    sub_1402e5b80(4, local_88);
    v44 = (struct s_141e835b0_38 *)sub_14582c9c0(local_d8, v43);
    if (v44 == NULL) {
        return;
    }
    sub_145b85860(a1, v44);
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(v44->f0x150_64 + 12), 4) != 0) {
        v45 = v44->f0xd4_32;
        if (v45 != 0) {
            a1->f0x5f08_32 = v45;
        }
    }
    sub_142af3b90(v44);
    if ((uint8_t)sub_145794210(v44->f0x150_64, v44->f0x158_16, a1->f0x18b0_64, a1->f0x18b8_16, 1) != 0) {
        sub_145a855b0((void *)a1 + 5984, v44);
    }
    sub_145a855b0((void *)a1 + 5600, v44);
    if ((uint8_t)sub_144da28f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        v46 = v44->f0x118_32;
        v47 = (uint64_t)v46 & 0x1ffff;
        if (v47 != 0x1ffff) {
            v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3));
            if (v48 == NULL) {
                v49 = 0;
            } else {
                v50 = v48->f0x30_32;
                v51 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
                v49 = (((v46 >> 22) ^ ((v51 >> 17) & 0x3ff)) | ((v51 & v50) ^ v50)) == 0 ? v48->f0x8_32 * (uint32_t)v47 + v48->f0x0_64 : 0;
            }
        } else {
            v49 = 0;
        }
        sub_1423669c0((void *)a1 + 40, (void *)v44 + 192, v49);
        sub_14113f620(0xf40f9c19, v44, 0);
    }
    v52 = v44->f0x130_32;
    v53 = (uint64_t)v52 & 0x1ffff;
    if (v53 != 0x1ffff) {
        v54 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3));
        if (v54 != NULL) {
            v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
            if (((v55 >> 17) & 0x3ff) == v52 >> 22) {
                v56 = v54->f0x30_32;
                if ((v55 & v56) == v56) {
                    v57 = (void *)v54->f0x0_64;
                    if (v57 != NULL) {
                        v58 = v57 + (uint32_t)v53 * v54->f0x8_32;
                        if ((uint8_t)sub_1406618e0(*(uint32_u *)(v44->f0x150_64 + 12), 5) != 0) {
                            if ((uint8_t)sub_145000130(*(uint32_u *)(v58 + 156)) == 0) {
                                v59 = (struct s_141e835b0_47 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v58, 30, 0, 1, 5);
                                if (v59 != NULL) {
                                    v60 = v59->f0x70_64;
                                    v61 = (void *)(((uint64_t)v59 + 31) & 0xfffffffffffffff0);
                                    if (v60 != 0) {
                                        ((fn_t)v60)(v61);
                                    }
                                    if (v61 != NULL) {
                                        *(ptr_u *)(v61 + 8) = v58;
                                    }
                                    v59->f0x60_64 = (uint64_t)sub_142dc1320;
                                    v59->f0x68_64 = (uint64_t)sub_1408d04c0;
                                    v59->f0x70_64 = (uint64_t)sub_140004380;
                                }
                            } else {
                                *(ptr_u *)local_a0 = v58;
                                *(ptr_u *)local_88 = local_a0;
                                *(ptr_u *)&local_88[8] = (void *)sub_142dc12c0;
                                *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, local_88);
                            }
                        }
                        if (*(uint8_t *)(v58 + 48) == 2) {
                            if ((uint8_t)sub_145925330(v58, local_e8) != 0) {
                                v62 = *(ptr_u *)&g_14abbe8c8;
                                v63 = (uint32_t)(((uint64_t)v58 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff;
                                *(uint32_u *)local_a0 = (*(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2)) & 0xfffe0000) | v63;
                                *(ptr_u *)local_88 = local_a0;
                                *(ptr_u *)&local_88[8] = (void *)sub_142dc1380;
                                *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
                                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, local_88);
                            }
                        }
                    }
                }
            }
        }
    }
    v64 = *(uint32_u *)(v44->f0x150_64 + 8);
    sub_140019da0(v64, local_88);
    if (*(uint32_u *)local_88 == 0) {
        return;
    }
    v65 = v44->f0x100_32;
    if (v65 == 0x1ffff) {
        v66 = 0;
    } else {
        v67 = *(ptr_u *)&g_14abb6918;
        v68 = v65 & 0x1ffff;
        v69 = *(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2));
        if ((~v69 & v67->f0x30_32) != 0) {
            v66 = 0;
        } else if ((v69 & 0x7fe0000) != (v65 & 0xfffe0000)) {
            v66 = 0;
        } else {
            v66 = v68 * v67->f0x8_32 + v67->f0x0_64;
        }
    }
    if (v66 != *(uint64_u *)&g_14ab56e38) {
        return;
    }
    v70 = v44->f0x130_32;
    v71 = v44->f0xe0_64;
    v72 = v44->f0xcc_32;
    v73 = (uint64_t)v70 & 0x1ffff;
    if (v73 != 0x1ffff) {
        v74 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3));
        if (v74 == NULL) {
            v75 = 0x1ffff;
        } else {
            v76 = *(uint32_u *)(v74->f0x28_64 + (v73 << 2));
            if (((v76 >> 17) & 0x3ff) != v70 >> 22) {
                v75 = 0x1ffff;
            } else {
                v77 = v74->f0x30_32;
                if ((v76 & v77) != v77) {
                    v75 = 0x1ffff;
                } else {
                    v78 = (void *)v74->f0x0_64;
                    if (v78 == NULL) {
                        v75 = 0x1ffff;
                    } else {
                        v79 = v78 + (uint32_t)v73 * v74->f0x8_32;
                        v80 = *(uint8_t *)(v79 + 48);
                        v81 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v80 << 3));
                        v82 = (uint32_t)(((uint64_t)v79 - v81->f0x0_64) / v81->f0x8_32) & 0x1ffff;
                        v75 = (((uint32_t)v80 & 0x1f) << 17) | v82 | ((*(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    } else {
        v75 = 0x1ffff;
    }
    v83 = (struct s_141e835b0_43 *)sub_1405e46f0(v44->f0x118_32);
    if (v83 == NULL) {
        v84 = 0x1ffff;
    } else {
        v85 = v83->f0x30_8;
        v86 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v85 << 3));
        v87 = (uint32_t)(((uint64_t)v83 - v86->f0x0_64) / v86->f0x8_32) & 0x1ffff;
        v84 = (((uint32_t)v85 & 0x1f) << 17) | v87 | ((*(uint32_u *)(v86->f0x28_64 + ((uint64_t)v87 << 2)) << 5) & 0xffc00000);
    }
    v88 = v44->f0xc0_32;
    sub_140019da0(v64, &local_c0);
    sub_143331780(local_c0, v88, v84, v75, v72, (uint8_t)((v71 & 0x40) >> 6));
    return;
}
