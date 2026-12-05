#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b16d0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404a0820.h"
#include "unsorted/1404a1d00.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/1404a2150.h"
#include "unsorted/1404a24f0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140b381e0.h"
#include "unsorted/140f698a0.h"
#include "unsorted/143100960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145155340.h"
#include "unsorted/145224170.h"
#include "unsorted/145289d30.h"
#include "unsorted/1452af620.h"

void sub_1452b16d0(struct s_1452b16d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v12, v20, v21, v22, v23, v24, v27, v28, v31, v32, v33, v34, v35, v36, v52, v53, v55,
        v56, v63, v66, v67, v68, v69, v70, v74, v75, v76, v81, v85, v88, v89, v91, v95, v96, v97, v99,
        v100, v101, v103, v104, v105;
    bool v2, v43, v51;
    uint64_t v3, v4, v7, v16, v17, v37, v40, v41, v42, v44, v47, v58, v59, v64, v71, v72, v77, v78, v82,
        v84, v87, v92, v93, v98;
    void *v5, *v6, *v19, *v25, *v29, *v39, *v45, *v46, *v54, *v57, *v79, *v80, *v83, *v90, *v94, *v102;
    struct s_1452b16d0_32 *v8;
    struct s_1404a24f0_1 *v9;
    int32_t v10, v13, v14, v15, v38, v49;
    struct s_1452b16d0_33 *v11;
    struct s_1452b16d0_35 *v18;
    uint128_t v26, v30;
    int64_t v48, v60, v61, v62;
    uint8_t v50, v73;
    float v65;
    struct s_143100960_3 *v86;
    uint8_t local_228[72];
    uint32_t local_1e0;
    uint8_t local_1da[10];
    uint8_t local_1cc[76];
    uint32_t local_17c;
    uint8_t local_178[8];
    uint8_t local_158[112];
    uint8_t local_e0[120];

    v1 = a1->f0x2d8_32;
    v2 = a6 == 0;
    if (v2) {
        a1->f0x2d8_32 = v1 - a1->f0x2cc_32;
        a1->f0x2cc_32 = 0;
        v3 = a1->f0x2d0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
        }
        a1->f0x2d0_64 = 0;
        a1->f0x2c8_32 = 0;
        a1->f0x56c_32 = 0;
        v4 = a1->f0x570_64;
        v5 = (void *)a1 + 1392;
        v6 = (void *)a1 + 1384;
    } else {
        a1->f0x2d8_32 = v1 - a1->f0x2bc_32;
        a1->f0x2bc_32 = 0;
        v7 = a1->f0x2c0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
        }
        a1->f0x2c0_64 = 0;
        a1->f0x2b8_32 = 0;
        a1->f0x55c_32 = 0;
        v4 = a1->f0x560_64;
        v5 = (void *)a1 + 1376;
        v6 = (void *)a1 + 1368;
    }
    if (v4 != 0) {
        sub_144d9c130(v4);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    *(uint64_u *)v5 = 0;
    *(uint32_u *)v6 = 0;
    a1->f0x550_8 = 0;
    if ((~(uint32_t)a2 & 0x3fffff) == 0) {
        return;
    }
    if ((a1->f0x11_8 & 2) == 0) {
        return;
    }
    v8 = (struct s_1452b16d0_32 *)sub_144e929d0((uint32_t)a2);
    if (v8 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_147f0ded4 != 1) {
        return;
    }
    v9 = (struct s_1404a24f0_1 *)a5;
    if ((uint8_t)sub_1404a1da0((uint32_t)a2, v9) == 0) {
        return;
    }
    sub_1404a24f0(v8->f0x3c8_16, v9, local_1cc, &local_17c, &local_1e0);
    v10 = local_17c;
    if (v10 == 0) {
        return;
    }
    if ((int32_t)a4 >= 0) {
        v11 = *(ptr_u *)&g_14a9ec8e0;
        v12 = *(uint32_u *)(*(uint64_u *)(v11->f0x90_64 + ((uint64_t)(uint32_t)a4 << 3)) + 96);
        if (v12 != 0) {
            *(uint64_u *)&local_228[64] = sub_1400bf900(v12);
            *(uint32_u *)&local_228[52] = (uint32_t)sub_1452afef0(v11, 2, v12);
            goto L_1452b18da;
        }
    }
    *(uint64_u *)&local_228[64] = 0;
    *(uint32_u *)&local_228[52] = 0xffffffff;
L_1452b18da:
    v13 = *(uint32_u *)local_1cc;
    v14 = local_1e0;
    *(uint64_u *)local_178 = 6;
    v15 = v13 > 1 ? v13 : 1;
    v16 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)local_1cc = v15;
    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    if ((uint8_t)sub_1404a1d00(a1->f0x8_32, local_178, (uint32_t)a3) == 0) {
        sub_1404a2150((uint32_t)a2, a5, local_178, (uint32_t)(v10 < v14 ? v10 : v14), *(uint64_u *)&local_228[64], 0);
    }
    if (*(uint32_u *)&local_178[4] == 0) {
        return;
    }
    v18 = (struct s_1452b16d0_35 *)sub_145289d30((uint32_t)(int16_t)v8->f0x3c8_16);
    if (v18 == NULL) {
        v19 = NULL;
    } else {
        v20 = v18->f0x20_32;
        if (v20 == 0) {
            v19 = NULL;
        } else {
            v21 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
            v22 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
            v24 = (v23 >> 16) ^ v23;
            v25 = (void *)v18->f0x28_64;
            v26 = (uint8_t)v24 & 0x7f;
            v27 = v24 >> 7;
            for (;;) {
                v28 = v27 & (v20 - 1);
                v29 = v25 + (uint64_t)v28 * 144;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) != v21) goto continue_1452b1a31;
                        v34 = (v28 << 4) | v33;
                        if (v34 == -1) {
                            v19 = NULL;
                            goto break_b30;
                        }
                        v19 = *(ptr_u *)(v18->f0x18_64 + ((uint64_t)*(uint32_u *)(v25 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20) << 3));
                        goto break_b30;
                    continue_1452b1a31:
                        v35 = (v32 - 1) & v32;
                        v32 = v35;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                    v19 = NULL;
                    break;
                }
                v27 = v28 + 1;
            }
        }
    }
break_b30:
    v36 = v15 + f32_to_i32_trunc((float)(v10 - v15 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff));
    *(uint32_u *)&local_228[52] = *(uint32_u *)&local_228[52];
    if (v14 < 1) {
        v37 = 0;
        v38 = v36;
        v39 = NULL;
    } else if (v36 == 1 || v19 == NULL) {
        v39 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v39 = 0;
        if (v14 != 1) {
            v40 = 1;
            v41 = 1;
            v42 = 4;
            do {
                v43 = v41 != (uint32_t)v40;
                if (v43 || (uint32_t)v40 > 1) {
                    if (v43) goto continue_b61;
                    v40 = ((uint32_t)v40 > 1 ? (uint32_t)v40 >> 1 : 1) + (uint32_t)v40;
                    v44 = v40 << 2;
                } else {
                    v44 = (uint32_t)((v40 << 2) + 4);
                    v40 = (uint32_t)v40 + 1;
                }
                v45 = (void *)sub_144d9c140(4, v44);
                memcpy(v45, v39, v42);
                sub_144d9c130(v39);
                v39 = v45;
            continue_b61:
                v37 = v41 + 1;
                *(uint32_u *)(v39 + (v41 << 2)) = v41;
                v41 = v37;
                v42 = v42 + 4;
            } while ((int32_t)local_1e0 > (int32_t)v41);
            v38 = v36;
        } else {
            v37 = 1;
            v38 = v36;
        }
    } else {
        v46 = v19 + 212;
        v37 = 0;
        v47 = 0;
        v39 = NULL;
        v48 = 0;
        v38 = v36;
        v49 = v14;
        for (;;) {
            v50 = *(uint8_t *)v46;
            v51 = (uint32_t)v37 != (uint32_t)v47;
            if (v51 || (uint32_t)v37 > 1) {
                *(uint64_u *)&local_228[56] = v37;
                *(uint32_u *)&local_228[64] = v38;
                if (v50 != 0) {
                    v37 = *(uint64_u *)&local_228[56];
                    v38 = *(uint32_u *)&local_228[64];
                } else {
                    *(uint64_u *)&local_1cc[4] = *(uint32_u *)&local_228[56];
                    if (v51) {
                        v52 = *(uint64_u *)&local_228[56];
                        *(uint32_u *)(v39 + (*(uint64_u *)&local_1cc[4] << 2)) = v48;
                        v49 = local_1e0;
                        v37 = v52 + 1;
                        v38 = *(uint32_u *)&local_228[64];
                    } else {
                        v53 = *(uint64_u *)&local_228[56];
                        v47 = (v53 > 1 ? v53 >> 1 : 1) + v53;
                        v54 = (void *)sub_144d9c140(4, v47 << 2);
                        if (v53 != 0) {
                            memcpy(v54, v39, *(uint64_u *)&local_1cc[4] << 2);
                        }
                        if (v39 != NULL) {
                            sub_144d9c130(v39);
                            v55 = *(uint64_u *)&local_228[56];
                            *(uint32_u *)(v54 + (*(uint64_u *)&local_1cc[4] << 2)) = v48;
                            v49 = local_1e0;
                            v39 = v54;
                            v37 = v55 + 1;
                            v38 = *(uint32_u *)&local_228[64];
                        } else {
                            v56 = *(uint64_u *)&local_228[56];
                            *(uint32_u *)(v54 + (*(uint64_u *)&local_1cc[4] << 2)) = v48;
                            v49 = local_1e0;
                            v39 = v54;
                            v37 = v56 + 1;
                            v38 = *(uint32_u *)&local_228[64];
                        }
                    }
                }
            } else if (v50 == 0) {
                v57 = (void *)sub_144d9c140(4, (uint32_t)((v37 << 2) + 4));
                if ((uint32_t)v37 != 0) {
                    *(uint32_u *)v57 = *(uint32_u *)v39;
                    sub_144d9c130(v39);
                    v47 = (uint32_t)v37 + 1;
                    *(uint32_u *)(v57 + ((uint64_t)(uint32_t)v37 << 2)) = v48;
                    v39 = v57;
                    v37 = v47;
                } else if (v39 != NULL) {
                    sub_144d9c130(v39);
                    v47 = (uint32_t)v37 + 1;
                    *(uint32_u *)(v57 + ((uint64_t)(uint32_t)v37 << 2)) = v48;
                    v39 = v57;
                    v37 = v47;
                } else {
                    v47 = (uint32_t)v37 + 1;
                    *(uint32_u *)(v57 + ((uint64_t)(uint32_t)v37 << 2)) = v48;
                    v39 = v57;
                    v37 = v47;
                }
            }
            v48 = v48 + 1;
            if (v48 >= v49) break;
            v46 = v46 + 96;
        }
    }
    v58 = *(uint64_u *)&g_146df5b88;
    v59 = (uint64_t)(uint32_t)v58 * 0x5cdcfaa7 + (v58 >> 32);
    v60 = (uint32_t)v59 & 0x7fff;
    v61 = (int32_t)v37;
    v62 = v60 / v61;
    if ((int32_t)v62 != v62) __trap("de");
    v63 = v60 % v61;
    v64 = (uint64_t)(uint32_t)v59 * 0x5cdcfaa7 + (v59 >> 32);
    *(uint64_u *)&local_1cc[68] = v64;
    *(uint64_u *)&g_146df5b88 = v64;
    if (v38 >= 1) {
        v65 = (float)*(int32_u *)&local_178[4];
        v66 = *(uint32_u *)&local_228[52];
        *(uint64_u *)&local_228[56] = v37;
        *(ptr_u *)&local_1da[2] = v39;
        *(uint32_u *)&local_1cc[20] = (v66 << 16) | 0x4000;
        *(ptr_u *)&local_1cc[60] = (void *)a1 + 608;
        *(ptr_u *)&local_1cc[52] = (void *)a1 + 448;
        *(ptr_u *)&local_1cc[44] = (void *)a1 + 1424;
        *(ptr_u *)&local_1cc[36] = (void *)a1 + 1744;
        *(ptr_u *)&local_1cc[28] = (void *)a1 + 648;
        v67 = v63;
        v68 = v63 + (uint32_t)v37;
        v69 = v66;
        v70 = v38;
        for (;;) {
            v71 = *(uint64_u *)&g_146df5b88;
            v72 = (uint64_t)(uint32_t)v71 * 0x5cdcfaa7 + (v71 >> 32);
            *(uint64_u *)&g_146df5b88 = v72;
            v73 = *(uint8_t *)&local_1cc[68] & 0x10;
            *(uint32_u *)&local_228[64] = *(uint32_u *)(local_228 + ((uint64_t)f32_to_i32_trunc(v65 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v72 & 0x7fff)) << 2) + 184);
            v74 = *(uint32_u *)(v39 + ((uint64_t)(uint32_t)((int32_t)(v73 == 0 ? v68 : v67) % (int32_t)v37) << 2));
            *(uint8_t *)local_158 = 0;
            *(uint32_u *)&local_158[8] = 0;
            *(uint128_u *)&local_158[72] = 0;
            *(uint64_u *)&local_158[88] = 0;
            *(uint32_u *)&local_1cc[24] = v74;
            v75 = *(uint32_u *)&g_14a21b750 + 1;
            *(uint32_u *)&g_14a21b750 = v75;
            *(uint32_u *)&local_1cc[4] = v75;
            *(uint32_u *)&local_158[4] = a1->f0x2b0_32;
            v76 = a1->f0x1c8_32;
            *(uint32_u *)&local_158[12] = (uint16_t)v76;
            v77 = *(uint64_u *)&local_1cc[60];
            *(uint32_u *)&local_158[16] = v76 > 0xfffeffff ? 0xffffffff : v76 >> 16;
            v78 = *(uint64_u *)&local_1cc[52];
            *(uint32_u *)&local_158[20] = a1->f0x1cc_32;
            *(uint32_u *)&local_158[24] = a1->f0x40_32;
            *(uint64_u *)&local_158[56] = v77;
            v79 = *(ptr_u *)&local_1cc[44];
            *(uint64_u *)&local_158[64] = v78;
            *(uint8_t *)&local_158[50] = 0;
            *(uint16_u *)&local_158[48] = 0;
            v80 = *(ptr_u *)&local_1cc[36];
            *(uint128_t *)&local_158[32] = *(uint128_t *)v79;
            *(uint128_t *)&local_158[96] = *(uint128_t *)v80;
            *(uint8_t *)&local_158[49] = 1;
            sub_145155ab0(local_e0);
            v81 = a1->f0x28c_32;
            if (v81 != a1->f0x288_32) {
                v82 = v81;
            } else {
                sub_140453a40(*(uint64_u *)&local_1cc[28], (v81 < 2 ? 1 : v81 >> 1) + v81);
                v82 = a1->f0x28c_32;
            }
            v83 = (void *)a1->f0x290_64;
            a1->f0x28c_32 = v82 + 1;
            if (v83 != NULL) {
                sub_1404539e0(v83 + (uint64_t)(uint32_t)v82 * 120, local_e0);
            }
            *(uint32_u *)&local_e0[108] = 0;
            v84 = *(uint64_u *)&local_e0[112];
            if (v84 != 0) {
                sub_144d9c130(v84);
            }
            *(uint32_u *)&local_e0[104] = 0;
            *(uint64_u *)&local_e0[112] = 0;
            sub_145224170(*(uint64_u *)&local_e0[88]);
            *(uint64_u *)local_e0 = 0;
            v85 = *(uint32_u *)&local_228[64];
            if ((int32_t)v69 < 0) {
                v86 = NULL;
            } else {
                *(uint16_u *)local_1da = a1->f0x40_16;
                v87 = sub_140950110(v69, v85, local_e0, local_1da);
                v86 = *(ptr_u *)local_e0;
                *(uint32_u *)&local_1cc[16] = v87;
            }
            sub_1404a1f50(local_158, (uint64_t)(a1->f0x28c_32 - 1) * 120 + a1->f0x290_64, v85, v86);
            a1->f0x2d8_32 = a1->f0x2d8_32 + 1;
            if (v2) {
                v88 = a1->f0x2cc_32;
                if (v88 == a1->f0x2c8_32) {
                    v89 = (v88 < 2 ? 1 : v88 >> 1) + v88;
                    v90 = (void *)sub_144d9c140(4, ((uint64_t)v89 << 3) + ((uint64_t)v89 << 4));
                    v91 = a1->f0x2cc_32;
                    if (v91 != 0) {
                        memcpy(v90, a1->f0x2d0_64, ((uint64_t)v91 << 3) + ((uint64_t)v91 << 4));
                    }
                    v92 = a1->f0x2d0_64;
                    if (v92 != 0) {
                        sub_144d9c130(v92);
                        v37 = *(uint64_u *)&local_228[56];
                        v39 = *(ptr_u *)&local_1da[2];
                    } else {
                        v37 = *(uint64_u *)&local_228[56];
                        v39 = *(ptr_u *)&local_1da[2];
                    }
                    a1->f0x2d0_64 = (uint64_t)v90;
                    a1->f0x2c8_32 = v89;
                    v93 = a1->f0x2cc_32;
                    v94 = (void *)a1 + 716;
                    goto continue_b49;
                }
                v93 = v88;
                v94 = (void *)a1 + 716;
                v90 = (void *)a1->f0x2d0_64;
            } else {
                v95 = a1->f0x2bc_32;
                if (v95 != a1->f0x2b8_32) {
                    v93 = v95;
                    v94 = (void *)a1 + 700;
                    v90 = (void *)a1->f0x2c0_64;
                } else {
                    v96 = (v95 < 2 ? 1 : v95 >> 1) + v95;
                    v90 = (void *)sub_144d9c140(4, ((uint64_t)v96 << 3) + ((uint64_t)v96 << 4));
                    v97 = a1->f0x2bc_32;
                    if (v97 != 0) {
                        memcpy(v90, a1->f0x2c0_64, ((uint64_t)v97 << 3) + ((uint64_t)v97 << 4));
                    }
                    v98 = a1->f0x2c0_64;
                    if (v98 != 0) {
                        sub_144d9c130(v98);
                    }
                    a1->f0x2c0_64 = (uint64_t)v90;
                    a1->f0x2b8_32 = v96;
                    v93 = a1->f0x2bc_32;
                    v94 = (void *)a1 + 700;
                }
            }
            v37 = *(uint64_u *)&local_228[56];
            v39 = *(ptr_u *)&local_1da[2];
        continue_b49:
            v99 = *(uint32_u *)&local_228[64];
            v100 = *(uint32_u *)&local_1cc[20];
            v101 = *(uint32_u *)&local_228[52];
            *(uint32_u *)v94 = v93 + 1;
            v102 = v90 + (uint64_t)(uint32_t)v93 * 24;
            *(uint32_u *)v102 = v99;
            v103 = *(uint32_u *)&local_1cc[24];
            *(uint32_u *)(v102 + 4) = v100;
            v104 = *(uint32_u *)&local_1cc[16];
            *(uint32_u *)(v102 + 8) = v103;
            v105 = *(uint32_u *)&local_1cc[4];
            *(uint32_u *)(v102 + 12) = v101;
            *(uint32_u *)(v102 + 16) = v104;
            *(uint32_u *)(v102 + 20) = v105;
            if (v70 == 1) {
                sub_144d9c130(v39);
                return;
            }
            v67 = v67 + 1;
            v68 = v68 - 1;
            v69 = v101;
            v70 = v70 - 1;
        }
    }
    if (v39 == NULL) {
        return;
    }
    sub_144d9c130(v39);
    return;
}
