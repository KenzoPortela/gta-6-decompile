#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f888d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140014650.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140216ca0.h"
#include "unsorted/140531240.h"
#include "unsorted/140544050.h"
#include "unsorted/140545db0.h"
#include "unsorted/140547ce0.h"
#include "unsorted/140830720.h"
#include "unsorted/140b79aa0.h"
#include "unsorted/140c39010.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/1410929b0.h"
#include "unsorted/1411390a0.h"
#include "unsorted/1411bc410.h"
#include "unsorted/142565870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb1010.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/14522d530.h"
#include "unsorted/1452fbe00.h"
#include "unsorted/145449c70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456c8380.h"

void sub_141f888d0(void *a1)
{
    uint64_t v1, v6, v7, v13, v16, v17, v23, v30, v46, v53, v57, v60, v61, v67, v68, v69, v70, v77, v78,
        v79, v81, v83, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111;
    uint32_t v2, v10, v12, v18, v20, v21, v22, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v43, v48, v49, v50, v51, v52, v54, v55, v56, v58, v59, v62, v63, v64,
        v65, v66, v72, v80, v84, v86, v87, v89, v93;
    struct s_1452fbe00_1 *v3;
    struct s_141f888d0_35 *v4;
    uint8_t v5, v19;
    struct s_141f888d0_39 *v8, *v9;
    struct s_141f888d0_42 *v11;
    struct s_141f888d0_33 *v14;
    struct s_141f888d0_43 *v15;
    uint128_t v24;
    struct s_141f888d0_44 *v42, *v45;
    struct s_1456c8380_0 *v44;
    void *v47, *v76;
    struct s_141f888d0_45 *v71;
    struct s_141f888d0_47 *v73;
    struct s_141f888d0_48 *v74, *v82, *v88;
    struct s_141f888d0_49 *v75;
    struct s_141f888d0_50 *v85;
    uint8_t local_638[76];
    uint8_t local_5ec[12];
    uint8_t local_5d8[152];
    uint32_t local_53c;
    uint8_t local_538[44];
    uint8_t local_508[40];
    uint8_t local_4e0[144];
    uint8_t local_450[16];
    uint8_t local_440[163];
    uint8_t local_390[424];
    uint8_t local_1b8[64];
    uint8_t local_178[288];

    v1 = sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)) + 156;
    if ((uint8_t)sub_145449c70(*(uint32_u *)v1) != 0) {
        return;
    }
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1452fbe00_1 *)sub_144f3f020(v2);
    if (v3 == NULL) {
        return;
    }
    *(uint64_u *)&local_5ec[4] = 1;
    *(uint64_u *)local_5d8 = 0x8080808080808080;
    *(uint64_u *)&local_5d8[8] = 0x8080808080808080;
    v4 = (struct s_141f888d0_35 *)sub_144f3a1d0(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x1878_8;
    }
    *(uint64_u *)local_1b8 = 0x300000000;
    *(uint8_t *)&local_1b8[8] = 0;
    *(uint8_t *)&local_1b8[9] = v5;
    *(uint32_u *)&local_1b8[10] = 0x1000000;
    *(uint8_t *)&local_1b8[14] = 1;
    *(uint32_u *)&local_1b8[15] = 0;
    *(uint16_u *)&local_1b8[19] = 0;
    *(v256_u *)&local_1b8[24] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1b8[56] = local_178;
    *(uint32_u *)&local_1b8[48] = 4;
    sub_1450e1440(local_508, 0);
    *(uint32_u *)&local_508[16] = 0;
    *(ptr_u *)&local_508[32] = local_4e0;
    *(uint64_u *)&local_508[24] = 6;
    *(ptr_u *)&local_450[8] = local_440;
    *(uint64_u *)local_450 = 6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        *(uint64_u *)&local_440[144] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        *(uint32_u *)&local_440[152] = 0;
    }
    *(uint32_u *)&local_440[156] = 3;
    *(uint16_u *)&local_440[160] = 0;
    *(uint8_t *)&local_440[162] = 0;
    v8 = *(ptr_u *)(*(uint64_u *)a1 + 144);
    v9 = v8 == NULL ? (struct s_141f888d0_39 *)&g_14ab6c9c8 : v8;
    *(uint64_u *)&local_508[16] = v9->f0x10_64;
    *(uint128_t *)local_508 = *(uint128_u *)v9;
    sub_1452fbe00(local_538, v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_53c = 0xfffffffe;
    sub_1405487b0(local_538, local_390, 0xac227af4, &local_53c, 0);
    sub_14522d530(local_390, local_538);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v10 = *(uint32_u *)&local_538[40];
    if (v10 != -1) {
        v11 = *(ptr_u *)&local_538[8];
        v12 = v10;
        for (;;) {
            v13 = sub_144f3f250(local_538);
            v14 = *(ptr_u *)a1;
            sub_140c39280(*(uint64_u *)v13, local_5ec);
            v15 = (struct s_141f888d0_43 *)sub_140216ca0((void *)v14 + 88, *(uint32_u *)local_5ec, 0);
            if (v15->f0x20_32 != -1) {
                v16 = (((uint64_t)v15 >> 33) ^ (uint64_t)v15) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (v17 >> 33) ^ v17;
                v19 = (uint8_t)v18 & 0x7f;
                v20 = *(uint32_u *)&local_5ec[4];
                if (v20 == 0) {
                    __trap("bp");
                }
                v21 = v18 >> 7;
                for (;;) {
                    v22 = v21 & (v20 - 1);
                    v23 = (uint64_t)local_5d8 + (uint64_t)v22 * 144;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        for (;;) {
                            v27 = ctz32(v26);
                            if (*(uint64_u *)(v23 + ((uint64_t)v27 << 3) + 16) == (uint64_t)v15) {
                                v28 = v20 << 4;
                                v29 = v27 | (v22 << 4);
                                if (v29 == v28) goto break_b24;
                                v30 = v29;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(local_5d8 + (uint64_t)((uint32_t)v30 >> 4) * 144 + ((uint32_t)v30 & 0xf)))) goto break_b24;
                                    if (v28 - 1 == (uint32_t)v30) goto break_b24;
                                    v30 = (uint32_t)(v30 + 1);
                                }
                            }
                            v31 = (v26 - 1) & v26;
                            if (v31 == 0) break;
                            v26 = v31;
                        }
                    }
                    v32 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v32 == 0) goto continue_141f893ba;
                    v33 = *(uint32_u *)&local_5ec[8];
                    if (v33 == v20 * 1392 / 100) {
                        __trap("bp");
                    }
                    v34 = ctz32(v32);
                    v35 = v20 << 4;
                    v36 = (v22 << 4) | v34;
                    *(uint8_t *)(v23 + v34) = v19;
                    *(uint32_u *)&local_5ec[8] = v33 + 1;
                    if (v36 == v35) {
                        v37 = v35;
                        *(ptr_u *)(local_5d8 + (uint64_t)(v37 >> 4) * 144 + ((uint64_t)(v37 & 0xf) << 3) + 16) = v15;
                        break;
                    }
                    v38 = v36;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(local_5d8 + (uint64_t)(v38 >> 4) * 144 + (v38 & 0xf)))) goto continue_141f893c1;
                        v39 = v38;
                        *(ptr_u *)(local_5d8 + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 16) = v15;
                        goto break_b24;
                    continue_141f893c1:
                        v40 = v38 + 1;
                        v38 = v40;
                    } while (v35 != v38);
                    v41 = v35;
                    *(ptr_u *)(local_5d8 + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3) + 16) = v15;
                    break;
                continue_141f893ba:
                    v21 = v22 + 1;
                }
            break_b24:
                v42 = (struct s_141f888d0_44 *)v15->f0x8_64;
                v43 = *(uint32_u *)&local_450[4];
                v44 = *(ptr_u *)&local_450[8];
                v45 = v42 == NULL ? (struct s_141f888d0_44 *)&g_14ab6c9c8 : v42;
                if ((uint8_t)sub_140545db0(v43, v44, v45) != 0) goto L_b28;
                if (v43 == *(uint32_u *)local_450) {
                    sub_142565870(local_450, (v43 > 1 ? v43 >> 1 : 1) + v43);
                    v46 = *(uint32_u *)&local_450[4];
                    v44 = *(ptr_u *)&local_450[8];
                } else {
                    v46 = v43;
                }
                *(uint32_u *)&local_450[4] = v46 + 1;
                if (v44 == NULL) goto L_b28;
                v47 = (void *)v44 + (uint64_t)(uint32_t)v46 * 24;
                *(uint128_u *)v47 = *(uint128_u *)v45;
                *(uint32_u *)(v47 + 16) = v45->f0x10_32;
            }
        L_b28:
            if (v11 == NULL) {
                v48 = 63;
            } else {
                v49 = v11->f0x1c_32;
                v48 = v49 == 0 ? 63 : v49 - 1;
            }
            v50 = v48 >> 6;
            for (;;) {
                v51 = v12 + 1;
                v52 = v51 >> 6;
                if (v52 > v50) {
                    v12 = 0xffffffff;
                } else {
                    v53 = *(uint64_u *)(local_638 + ((uint64_t)v52 << 3) + 272);
                    if (v53 != 0) {
                        v54 = v51 & 0x3f;
                        if (v54 == 0) {
                            v55 = v52;
                            v56 = (v55 << 6) - (uint32_t)clz64(-v53 & v53) + 63;
                            v12 = v56 > v48 ? 0xffffffff : v56;
                            goto L_b34;
                        }
                        v57 = shl64(lshr64(v53, (uint8_t)v54), (uint8_t)v54);
                        if (v57 != 0) {
                            v58 = v52;
                            v59 = (v58 << 6) - (uint32_t)clz64(-v57 & v57) + 63;
                            v12 = v59 > v48 ? 0xffffffff : v59;
                            goto L_b34;
                        }
                        v60 = v52;
                    } else {
                        v60 = v52;
                    }
                    for (;;) {
                        if (v50 == v60) {
                            v12 = 0xffffffff;
                            break;
                        }
                        v61 = *(uint64_u *)(local_638 + (v60 << 3) + 280);
                        v60 = v60 + 1;
                        if (v61 != 0) {
                            v62 = v60;
                            v63 = (v62 << 6) - (uint32_t)clz64(-v61 & v61) + 63;
                            v12 = v63 > v48 ? 0xffffffff : v63;
                            break;
                        }
                    }
                }
            L_b34:
                *(uint32_u *)&local_538[40] = v12;
                if ((uint8_t)sub_144eb1010(local_538, v12) != 0) break;
                if ((uint8_t)sub_144eb1250(v11, v12) == 0) break;
            }
            if (v12 == -1) break;
        }
    }
    v64 = *(uint32_u *)&local_5ec[4] << 4;
    if (v64 == 0) {
        v65 = 0;
    } else {
        v65 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_5d8 + (uint64_t)(v65 >> 4) * 144 + (v65 & 0xf)))) break;
            v66 = v65 + 1;
            if (v64 == v66) {
                v65 = v64;
                break;
            }
            v65 = v66;
        }
    }
    v67 = (uint64_t)v64 * 9;
    v68 = (uint64_t)(v65 >> 4) * 144 + ((uint64_t)(v65 & 0xf) << 3);
    if (v68 != v67) {
        v69 = v68 + 16;
        v70 = v67 + 16;
        for (;;) {
            v71 = *(ptr_u *)(local_638 + v69 + 96);
            v72 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)) + 156);
            v73 = (struct s_141f888d0_47 *)sub_1450ab0d0(v72);
            v74 = (struct s_141f888d0_48 *)v71->f0x8_64;
            v75 = (struct s_141f888d0_49 *)v73->f0x10_64;
            v76 = (void *)sub_140c59a70(v75->f0x60_32, v75->f0x68_64, v74 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v74);
            if (v76 != NULL) {
                sub_140b7a090(local_390, v76, 0);
                v77 = sub_141092ec0(local_390);
                *(uint32_u *)&local_390[412] = 0;
                v78 = *(uint64_u *)&local_390[416];
                if (v78 != 0) {
                    sub_144d9c130(v78);
                }
                *(uint32_u *)&local_390[408] = 0;
                *(uint64_u *)&local_390[416] = 0;
                *(uint32_u *)&local_390[380] = 0;
                v79 = *(uint64_u *)&local_390[384];
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                if (v77 != 0) {
                    v80 = v71->f0x20_32;
                    *(uint64_u *)&local_5d8[144] = v70;
                    v81 = sub_1411bc4b0(v80, 0);
                    v82 = (struct s_141f888d0_48 *)v71->f0x8_64;
                    if (v82 == NULL) {
                        v83 = 0;
                    } else {
                        v84 = v82->f0x18_32;
                        if (v84 == 0x1ffff) {
                            v83 = 0;
                        } else {
                            v85 = *(ptr_u *)&g_14abbe2e8;
                            v86 = v84 & 0x1ffff;
                            v87 = *(uint32_u *)(v85->f0x28_64 + ((uint64_t)v86 << 2));
                            if ((~v87 & v85->f0x30_32) != 0) {
                                v83 = 0;
                            } else if ((v87 & 0x7fe0000) != (v84 & 0xfffe0000)) {
                                v83 = 0;
                            } else {
                                v83 = v86 * v85->f0x8_32 + v85->f0x0_64;
                            }
                        }
                    }
                    sub_140544050(v77, local_390, (uint32_t)v81, sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)), v83, local_508);
                    v88 = (struct s_141f888d0_48 *)v71->f0x8_64;
                    sub_140534a00(a1, local_1b8, v88 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v88, (uint32_t)v81, v71->f0x20_32, local_390, 0, 0);
                    v70 = *(uint64_u *)&local_5d8[144];
                }
            }
            if (v65 == v64) {
                v89 = v64;
            } else {
                v89 = v65 + 1;
                for (;;) {
                    if (v89 >= v64) {
                        if (v89 == v64) {
                            v89 = v64;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_5d8 + (uint64_t)(v89 >> 4) * 144 + (v89 & 0xf)))) break;
                    v89 = v89 + 1;
                }
            }
            v69 = (uint64_t)(v89 >> 4) * 144 + ((uint64_t)(v89 & 0xf) << 3) + 16;
            if (v69 == v70) break;
            v65 = v89;
        }
    }
    sub_1411390a0(a1, local_1b8);
    *(uint32_u *)&local_450[4] = 0;
    v90 = *(uint64_u *)&local_450[8];
    if ((uint64_t)local_440 != v90 && v90 != 0) {
        sub_144d9c130(v90);
    }
    *(uint32_u *)local_450 = 6;
    *(uint64_u *)&local_450[8] = 0;
    *(uint32_u *)&local_508[28] = 0;
    v91 = *(uint64_u *)&local_508[32];
    if ((uint64_t)local_4e0 != v91 && v91 != 0) {
        sub_144d9c130(v91);
    }
    *(uint32_u *)&local_1b8[52] = 0;
    v92 = *(uint64_u *)&local_1b8[56];
    if ((uint64_t)local_178 != v92 && v92 != 0) {
        sub_144d9c130(v92);
    }
    v93 = *(uint32_u *)&local_5ec[4];
    if (v93 == 0) {
        return;
    }
    v94 = 0;
    do {
        v95 = (uint64_t)local_638 + v94;
        v96 = v95 + 96;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
        }
        v97 = v95 + 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = v95 + 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v95 + 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v95 + 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v95 + 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v95 + 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v95 + 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v95 + 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v95 + 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v95 + 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v95 + 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v95 + 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = v95 + 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = v95 + 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = v95 + 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v94 = v94 + 144;
    } while (((uint64_t)v93 << 4) + ((uint64_t)v93 << 7) != v94);
    return;
}
