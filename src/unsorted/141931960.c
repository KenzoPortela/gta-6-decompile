#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141931960.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1406ca770.h"
#include "unsorted/14099ada0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/143833250.h"
#include "unsorted/143d58f10.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fcff50.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1458740b0.h"

int32_t sub_141931960(struct s_141c0f5a0_0 *a1, struct s_141931960_1 *a2, struct s_1419319e0_2 *a3, uint32_t a4)
{
    struct s_141931960_32 *v1;

    v1 = (struct s_141931960_32 *)a2->f0x20_64;
    if ((uint8_t)sub_144fc6490(v1->f0x5c_32) != 0) {
        return sub_1419319e0(v1, a2->f0x9c_32, a3);
    }
    if ((uint8_t)(a2->f0xfa_8 - 12) > 2) {
        return 0;
    }
    return sub_141931af0(a1, a2, a3, a4);
}

int8_t sub_1419319e0(struct s_1419319e0_0 *a1, uint32_t a2, struct s_1419319e0_2 *a3)
{
    struct s_1419319e0_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12;
    void *v3;
    uint64_t v5, v7, v9, v11;
    uint8_t v13;

    v1 = (struct s_1419319e0_32 *)sub_144f1bf10(a2);
    if (((a1 == NULL) | (v1 == NULL)) == 0) {
        v2 = v1->f0x24_32;
        v3 = (void *)v1->f0x30_64;
        if (a1->f0x60_64 == 0x8fdcf2bd589c7ca0) {
            v4 = v2;
        } else {
            v5 = sub_14099b8c0(v2, v3, 2);
            if (v5 == 0) {
                v4 = v2;
            } else {
                v6 = a3->f0x4_32;
                if (v6 == a3->f0x0_32) {
                    v4 = v2;
                } else {
                    a3->f0x4_32 = v6 + 1;
                    *(uint64_u *)((void *)a3 + ((uint64_t)v6 << 3) + 8) = v5;
                    v4 = v1->f0x24_32;
                    v3 = (void *)v1->f0x30_64;
                }
            }
            v7 = sub_14099b8c0(v4, v3, 0);
            if (v7 != 0) {
                v8 = a3->f0x4_32;
                if (v8 != a3->f0x0_32) {
                    a3->f0x4_32 = v8 + 1;
                    *(uint64_u *)((void *)a3 + ((uint64_t)v8 << 3) + 8) = v7;
                    v4 = v1->f0x24_32;
                    v3 = (void *)v1->f0x30_64;
                }
            }
        }
        v9 = sub_14099b8c0(v4, v3, 3);
        if (v9 != 0) {
            v10 = a3->f0x4_32;
            if (v10 != a3->f0x0_32) {
                a3->f0x4_32 = v10 + 1;
                *(uint64_u *)((void *)a3 + ((uint64_t)v10 << 3) + 8) = v9;
                v4 = v1->f0x24_32;
                v3 = (void *)v1->f0x30_64;
            }
        }
        v11 = sub_14099b8c0(v4, v3, 1);
        if (v11 != 0) {
            v12 = a3->f0x4_32;
            if (v12 != a3->f0x0_32) {
                a3->f0x4_32 = v12 + 1;
                *(uint64_u *)((void *)a3 + ((uint64_t)v12 << 3) + 8) = v11;
            }
        }
        v13 = a3->f0x4_32 != 0;
    } else {
        v13 = 0;
    }
    return v13;
}

int32_t sub_141931af0(struct s_141c0f5a0_0 *a1, struct s_141931b50_1 *a2, void *a3, uint32_t a4)
{
    uint64_t local_118;
    uint64_t local_d0;
    uint64_t local_88;

    local_d0 = 8;
    local_118 = 8;
    local_88 = 15;
    return sub_141931b50(a1, a2, a3, &local_88, &local_d0, &local_118, a4, 0, 0);
}

int32_t sub_141931b50(struct s_141c0f5a0_0 *a1, struct s_141931b50_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint64_t rsi;
    uint8_t v1, v2, v57;
    uint32_t v3, v4, v12, v13, v14, v15, v16, v19, v20, v23, v24, v25, v29, v31, v32, v33, v34, v37, v39,
        v41, v44, v49, v51, v53, v56, v60, v65, v67, v69, v72, v73, v74, v77, v80, v82, v85, v87, v89,
        v91, v94;
    struct s_141931b50_32 *v5;
    struct s_141931b50_33 *v6;
    int64_t v7;
    uint64_t v8, v10, v28, v35, v36, v38, v40, v42, v45, v46, v47, v50, v52, v54, v58, v61, v62, v63,
        v66, v68, v70, v78, v79, v81, v83, v88, v90, v92, v95, v96;
    bool v9, v75;
    struct s_141931b50_34 *v11;
    void *v17, *v21;
    uint128_t v18, v22;
    struct s_141931b50_36 *v26;
    uint16_t v27, v30;
    struct s_141931b50_40 *v43;
    struct s_141931b50_42 *v48;
    struct s_141931b50_41 *v55;
    struct s_141931b50_37 *v59;
    struct s_141931b50_39 *v64;
    struct s_141931b50_38 *v71;
    struct s_141931b50_43 *v76;
    struct s_141931b50_44 *v84;
    struct s_141931b50_45 *v86;
    struct s_141931b50_46 *v93;
    uint8_t local_1b8[50];
    uint8_t local_186;
    uint8_t local_185;
    uint8_t local_184[36];
    uint8_t local_160[12];
    uint8_t local_154[36];
    uint8_t local_130[32];
    uint8_t local_110[20];
    uint8_t local_fc[132];
    uint8_t local_78[56];

    v1 = a9;
    v2 = a8;
    *(uint64_u *)&local_184[28] = a4;
    *(uint64_u *)&local_184[20] = a3;
    v3 = a7;
    local_185 = v1;
    local_186 = v2;
    v4 = a2->f0x9c_32;
    v5 = (struct s_141931b50_32 *)sub_144f1bf10(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_141931b50_33 *)a2->f0x20_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x60_64;
    v8 = sub_143d5bac0(v7);
    *(uint64_u *)&local_110[12] = 33;
    *(uint64_u *)local_160 = 0;
    v9 = (uint8_t)v8 == 0;
    if (!v9) {
        v10 = sub_144fcff50(v4);
        *(uint64_u *)local_160 = v10;
        if (v10 == 0) {
            return 0;
        }
    }
    v11 = (struct s_141931b50_34 *)sub_144fe37f0(v4);
    if (v11 != NULL) {
        v12 = v11->f0x30_32;
        if (v12 != 0) {
            v13 = *(uint32_u *)(*(uint64_u *)&g_146c4e760 + 104);
            v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (void *)v11->f0x38_64;
            v18 = (uint8_t)v16 & 0x7f;
            v19 = v16 >> 7;
            for (;;) {
                v20 = v19 & (v12 - 1);
                v21 = v17 + (uint64_t)v20 * 144;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    rsi = (uint16_t)v23;
                    for (;;) {
                        v24 = ctz32((uint32_t)rsi);
                        if (*(uint32_u *)(v21 + ((uint64_t)v24 << 3) + 16) != v13) goto continue_141931c8d;
                        v25 = (v20 << 4) | v24;
                        if (v25 == -1) goto break_b21;
                        v26 = *(ptr_u *)(v11->f0x28_64 + ((uint64_t)*(uint32_u *)(v17 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3));
                        if (v26 == NULL) goto break_b21;
                        v27 = v26->f0x38_16;
                        if (v27 == 0) goto break_b21;
                        v28 = 0;
                        v29 = 0;
                        v30 = v27;
                        for (;;) {
                            v31 = *(uint32_u *)(v26->f0x30_64 + (v28 << 2));
                            if (v31 != -1) {
                                v32 = v29 + 1;
                                *(uint32_u *)&local_110[16] = v32;
                                *(uint32_u *)(local_1b8 + ((uint64_t)v29 << 2) + 188) = v31;
                                v30 = v26->f0x38_16;
                                v29 = v32;
                            }
                            v28 = v28 + 1;
                            if (v28 >= v30) goto break_b21;
                        }
                    continue_141931c8d:
                        v33 = ((uint32_t)rsi - 1) & (uint32_t)rsi;
                        if (v33 != 0) {
                            rsi = v33;
                        } else {
                            rsi = v33;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
        }
    }
break_b21:
    *(uint32_u *)local_184 = 0;
    if (v3 != 3) {
        if (v9) {
            v34 = v3;
            v35 = v4;
        } else {
            v36 = sub_141c0f690(a1, 0);
            if (v36 != 0) {
                sub_1458740b0(a2, local_78, v36, local_184, 0);
                v34 = v3;
                v35 = v4;
            } else {
                sub_143839380(a2, local_78, local_184);
                v34 = v3;
                v35 = v4;
            }
        }
    } else {
        v37 = (uint32_t)sub_141c0f5a0(a1, a2, 0, local_184, 0);
        a7 = v37;
        if (v37 == 3) {
            return 0;
        }
        v34 = v37;
        v35 = 0;
    }
    *(uint8_t *)&local_1b8[49] = v8;
    *(uint32_u *)&local_184[16] = v34;
    *(uint32_u *)&local_154[32] = 7;
    *(uint32_u *)&local_160[8] = 7;
    if (v7 > 3113025728358406498) {
        if (v7 == 3951261469457571535) goto L_141931e81;
        if (v7 == 3113025728358406499) {
            *(uint64_u *)local_130 = 1;
            *(ptr_u *)&local_184[4] = local_154;
            *(uint64_u *)local_154 = 0x200000001;
            v38 = (uint64_t)local_130;
            goto L_b36;
        }
    } else {
        if (v7 == -257490200049630028) goto L_141931e81;
        if (v7 == 980835938374628938) {
            *(uint64_u *)&local_130[16] = 0x100000008;
            *(ptr_u *)&local_184[4] = &local_154[20];
            *(uint64_u *)&local_154[16] = 0x30000000b;
            *(uint64_u *)local_130 = 6;
            *(uint64_u *)&local_130[8] = 0x600000012;
            *(uint64_u *)local_154 = 0x200000006;
            *(uint64_u *)&local_154[8] = 0x900000013;
            *(uint32_u *)&local_130[24] = 16;
            *(uint32_u *)&local_154[24] = 17;
            v38 = (uint64_t)&local_130[20];
            goto L_b36;
        }
    }
    *(ptr_u *)&local_184[4] = &local_154[24];
    *(v256_u *)local_130 = v256(0x1000000001, 0x800000007, 0x600000012, 0x7);
    *(v256_u *)local_154 = v256(0x1100000003, 0xb0000000a, 0x900000013, 0x200000007);
    v38 = (uint64_t)&local_130[24];
    goto L_b36;
L_141931e81:
    *(ptr_u *)&local_184[4] = &local_154[12];
    *(uint64_u *)local_130 = 4;
    *(uint64_u *)&local_130[8] = 0x800000007;
    *(uint64_u *)local_154 = 0x200000004;
    *(uint64_u *)&local_154[8] = 0xb0000000a;
    *(uint32_u *)&local_130[16] = 1;
    *(uint32_u *)&local_154[16] = 3;
    v38 = (uint64_t)&local_130[12];
L_b36:
    v39 = *(uint32_u *)&local_110[16];
    v40 = v38 + 8;
    v41 = *(uint32_u *)&local_184[16] & 0xfffffffd;
    *(uint32_u *)&local_184[12] = v39;
    v42 = (uint64_t)v39 << 2;
    if (v41 == 0) {
        v43 = *(ptr_u *)&local_184[20];
        v44 = v43->f0x0_32;
        v45 = v43->f0x4_32;
        if (v39 == 0) {
            v46 = (uint64_t)&local_130[4];
            do {
                v47 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, *(uint32_u *)v46);
                if ((((uint32_t)v45 == v44) | (v47 == 0)) == 0) {
                    v48 = *(ptr_u *)&local_184[20];
                    v49 = v45 + 1;
                    v48->f0x4_32 = v49;
                    *(uint64_u *)((void *)v48 + ((uint64_t)(uint32_t)v45 << 3) + 8) = v47;
                    v45 = v49;
                }
                v46 = v46 + 4;
            } while (v46 != v40);
        } else {
            v50 = (uint64_t)&local_130[4];
            do {
                v51 = *(uint32_u *)v50;
                v52 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, v51);
                if (v52 == 0) {
                    v53 = v45;
                } else {
                    v54 = 0;
                    do {
                        if (*(uint32_u *)(local_1b8 + v54 + 188) == v51) {
                            v53 = v45;
                            goto continue_b60;
                        }
                        v54 = v54 + 4;
                    } while (v42 != v54);
                    if ((uint32_t)v45 == v44) {
                        v53 = v44;
                    } else {
                        v55 = *(ptr_u *)&local_184[20];
                        v56 = v45 + 1;
                        v55->f0x4_32 = v56;
                        *(uint64_u *)((void *)v55 + ((uint64_t)(uint32_t)v45 << 3) + 8) = v52;
                        v53 = v56;
                    }
                }
            continue_b60:
                v50 = v50 + 4;
                v45 = v53;
            } while (v50 != v40);
            v35 = v51;
        }
    } else {
        if (a8 == 0) {
            v57 = *(uint32_u *)&local_184[12] == 0;
            if (*(uint32_u *)&local_184[16] - 1 > 1) goto L_b89;
            *(uint64_u *)&local_184[4] = *(uint64_u *)&local_184[4] + 8;
            v58 = (uint64_t)&local_154[4];
            goto L_b80;
        }
        v59 = *(ptr_u *)&local_184[28];
        v60 = v59->f0x0_32;
        v61 = v59->f0x4_32;
        if (*(uint32_u *)&local_184[12] == 0) {
            v62 = (uint64_t)&local_130[4];
            do {
                v63 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, *(uint32_u *)v62);
                if ((((uint32_t)v61 == v60) | (v63 == 0)) == 0) {
                    v64 = *(ptr_u *)&local_184[28];
                    v65 = v61 + 1;
                    v64->f0x4_32 = v65;
                    *(uint64_u *)((void *)v64 + ((uint64_t)(uint32_t)v61 << 3) + 8) = v63;
                    v61 = v65;
                }
                v62 = v62 + 4;
            } while (v62 != v40);
        } else {
            v66 = (uint64_t)&local_130[4];
            do {
                v67 = *(uint32_u *)v66;
                v68 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, v67);
                if (v68 == 0) {
                    v69 = v61;
                } else {
                    v70 = 0;
                    do {
                        if (*(uint32_u *)(local_1b8 + v70 + 188) == v67) {
                            v69 = v61;
                            goto continue_b46;
                        }
                        v70 = v70 + 4;
                    } while (v42 != v70);
                    if ((uint32_t)v61 == v60) {
                        v69 = v60;
                    } else {
                        v71 = *(ptr_u *)&local_184[28];
                        v72 = v61 + 1;
                        v71->f0x4_32 = v72;
                        *(uint64_u *)((void *)v71 + ((uint64_t)(uint32_t)v61 << 3) + 8) = v68;
                        v69 = v72;
                    }
                }
            continue_b46:
                v66 = v66 + 4;
                v61 = v69;
            } while (v66 != v40);
            v35 = v67;
        }
    }
    v73 = *(uint32_u *)&local_184[16];
    v74 = *(uint32_u *)&local_184[12];
    *(uint64_u *)&local_184[4] = *(uint64_u *)&local_184[4] + 8;
    v75 = v74 == 0;
    if (v73 - 1 >= 2) {
        if (a8 == 0) goto L_b89;
        v76 = *(ptr_u *)&local_184[28];
        v77 = v76->f0x0_32;
        v78 = (uint64_t)&local_154[4];
        v79 = v76->f0x4_32;
        do {
            v80 = *(uint32_u *)v78;
            v81 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, v80);
            if (v81 == 0) {
                v82 = v79;
            } else {
                if (!v75) {
                    v83 = 0;
                    do {
                        if (*(uint32_u *)(local_1b8 + v83 + 188) == v80) {
                            v82 = v79;
                            goto continue_b76;
                        }
                        v83 = v83 + 4;
                    } while (v42 != v83);
                }
                if ((uint32_t)v79 == v77) {
                    v82 = v77;
                } else {
                    v84 = *(ptr_u *)&local_184[28];
                    v85 = v79 + 1;
                    v84->f0x4_32 = v85;
                    *(uint64_u *)((void *)v84 + ((uint64_t)(uint32_t)v79 << 3) + 8) = v81;
                    v82 = v85;
                }
            }
        continue_b76:
            v78 = v78 + 4;
            v79 = v82;
        } while (v78 != *(uint64_u *)&local_184[4]);
        v35 = v80;
        goto L_b89;
    }
    v58 = (uint64_t)&local_154[4];
    v57 = v75;
L_b80:
    v86 = *(ptr_u *)&local_184[20];
    v87 = v86->f0x0_32;
    v88 = v86->f0x4_32;
    do {
        v89 = *(uint32_u *)v58;
        v90 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, v89);
        if (v90 == 0) {
            v91 = v88;
        } else {
            if (v57 == 0) {
                v92 = (uint64_t)local_fc;
                do {
                    if (*(uint32_u *)v92 == v89) {
                        v91 = v88;
                        goto continue_b88;
                    }
                    v92 = v92 + 4;
                } while (v92 != (uint64_t)local_1b8 + v42 + 188);
            }
            if ((uint32_t)v88 == v87) {
                v91 = v87;
            } else {
                v93 = *(ptr_u *)&local_184[20];
                v94 = v88 + 1;
                v93->f0x4_32 = v94;
                *(uint64_u *)((void *)v93 + ((uint64_t)(uint32_t)v88 << 3) + 8) = v90;
                v91 = v94;
            }
        }
    continue_b88:
        v58 = v58 + 4;
        v88 = v91;
    } while (v58 != *(uint64_u *)&local_184[4]);
    v35 = v89;
L_b89:
    if (*(uint8_t *)&local_1b8[49] != 0) {
        v95 = a6;
        v96 = a5;
        if (a9 == 0) {
            *(uint32_u *)local_184 = 0;
        }
        *(ptr_u *)local_110 = local_160;
        *(ptr_u *)local_78 = &a7;
        *(ptr_u *)&local_78[8] = &local_185;
        *(ptr_u *)&local_78[16] = local_184;
        *(ptr_u *)&local_78[24] = local_110;
        *(uint64_u *)&local_78[32] = v96;
        *(ptr_u *)&local_78[40] = &local_186;
        *(uint64_u *)&local_78[48] = v95;
        sub_143d5bae0(local_78, 0, 0, 2, 12);
        sub_143d5bae0(local_78, 1, 6, 8, 14);
    }
    return (v35 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)&local_184[20] + 4) != 0);
}
