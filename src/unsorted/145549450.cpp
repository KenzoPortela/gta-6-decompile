#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145549450.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140417e10.h"
#include "unsorted/140604a50.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/14089bf50.h"
#include "unsorted/140c87890.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140d39250.h"
#include "unsorted/14152fbc0.h"
#include "unsorted/141a289f0.h"
#include "unsorted/141a7b710.h"
#include "unsorted/141c1a200.h"
#include "unsorted/142c0ecb0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145044160.h"
#include "unsorted/145072400.h"
#include "unsorted/1452ca210.h"
#include "unsorted/145311e80.h"
#include "unsorted/145335670.h"
#include "unsorted/1454ba4b0.h"

void sub_145549450(void)
{
    uint32_t v1, v2, v3, v8, v10, v11, v16, v20, v26, v30, v37, v43, v46, v49, v58, v61, v64, v67, v70,
        v95, v96, v97, v102, v105, v108, v109, v110, v111, v115, v118, v119, v121, v122, v127, v130, v133,
        v134, v135, v136, v140, v143, v144, v146;
    void *v4, *v7, *v12, *v13, *v22, *v28, *v31, *v33, *v59, *v86, *v87, *v91, *v92, *v93, *v98, *v100,
        *v104, *v112, *v113, *v120, *v123, *v125, *v129, *v137, *v138, *v145;
    uint64_t v5, v6, v17, v18, v23, v29, v34, v39, v45, v48, v56, v66, v68, v77, v81, v82, v83, v85, v88,
        v89, v90, v94, v99, v103, v106, v114, v116, v117, v124, v128, v131, v139, v141, v142;
    struct s_145549450_36 *v9;
    struct s_145549450_37 *v14;
    struct s_145549450_38 *v15;
    bool v19, v84;
    struct s_145549450_39 *v21;
    uint8_t v24, v35, v44, v47, v54, v65, v69, v75;
    struct s_145549450_40 *v25;
    uint16_t v27;
    struct s_142c10060_0 *v32;
    struct s_145549450_41 *v36;
    struct s_145549450_42 *v38;
    struct s_140d24360_0 *v40;
    v256_t v41, v42, v50, v51, v52, v53, v55, v57, v62, v63, v71, v72, v73, v74, v76, v78;
    struct class_1464aa0b0 *v60;
    struct s_141a289f0_2 *v79;
    struct s_145549450_43 *v80;
    struct s_145549450_32 *v101;
    struct s_145549450_33 *v107;
    struct s_145549450_34 *v126;
    struct s_145549450_35 *v132;
    uint8_t local_78a;
    uint8_t local_789[5];
    uint32_t local_784;
    uint64_t local_780;
    uint128_t local_778;
    uint128_t local_768;
    uint8_t local_758[16];
    uint8_t local_748[68];
    uint8_t local_6f8[396];
    uint8_t local_568[68];
    uint8_t local_518[12];
    uint8_t local_508[68];
    uint8_t local_4b8[396];
    uint8_t local_328[92];
    uint8_t local_2c8[68];
    uint8_t local_278[396];
    uint8_t local_e8[68];
    uint8_t local_98[64];

    v1 = *(uint32_u *)&g_149eddd5c;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)&g_149eddd60;
            v5 = v2;
            v6 = v5 << 2;
            v7 = ((char *)(v4)) + v6;
            v8 = *(uint32_u *)v7;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) == 0) {
                    if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 != NULL) {
                            v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                            v14 = (struct s_145549450_37 *)sub_1450449c0(*(uint32_u *)(((char *)(v13)) + 156));
                            if (v14 != NULL) {
                                if ((v_shl64x2(v_zext32to64x2(v14->f0x10_64), 63) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                                    sub_1406e2d90(((struct s_1400016d0_33 *)(v13)), 0);
                                    v15 = (struct s_145549450_38 *)sub_144e258f0(((struct s_1400016d0_33 *)(v13)));
                                    if (v15 == NULL) {
                                        v16 = (*(uint32_u *)(((char *)(v13)) + 176) & 0x10) >> 4;
                                        v2 = v2 + v16;
                                        if (v16 != 0) goto L_b74;
                                    } else if (v15->f0x170_64 == 0) {
                                        VCALL(v15, 138)(v15, 0, 0, 0, 0, 0);
                                    }
                                    if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v13) == 0) {
                                        v2 = v2 + 1;
                                        goto L_b74;
                                    }
                                    if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v13)), ((struct s_140001830_35 *)(&g_1492dfb50))) != 0) {
                                        *(uint32_u *)&local_789[1] = v2;
                                        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v13))->vf15(((struct s_1402452f0_33 *)(local_758)));
                                        local_778 = *(uint128_t *)local_758;
                                        sub_145335670(&local_778, &local_780);
                                        v17 = local_780;
                                        v18 = ((uint64_t)(sub_141c1a320(v17)));
                                        local_768 = 0;
                                        sub_1400ff690(((struct s_1400ff690_0 *)(local_98)), ((struct s_1400016d0_33 *)(v13)), 0xfcacfc25, &local_768);
                                        v19 = v18 == 0;
                                        if (!v19) {
                                            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_98))) == 0) {
                                                v20 = *(uint32_u *)&local_789[1];
                                                v2 = v20 + 1;
                                                goto L_b74;
                                            }
                                        }
                                        v21 = (struct s_145549450_39 *)sub_141a7ba50(v17);
                                        if (v21 != NULL) {
                                            sub_141c1a200(((struct s_141c1a200_0 *)(&g_149eddd28)), ((struct s_1400155c0_1 *)(local_758)), &local_780);
                                            v22 = *(ptr_u *)local_758;
                                            v23 = *(uint32_u *)&local_758[12];
                                            if (*(uint8_t *)local_748 == 1) {
                                                *(uint32_u *)(((char *)(v22)) + (v23 << 4) + 8) = 0x1ffff;
                                            }
                                            v24 = *(uint8_t *)(((char *)(v13)) + 48);
                                            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
                                            v26 = (uint32_t)(((uint64_t)v13 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                                            *(uint32_u *)(((char *)(v22)) + (v23 << 4) + 8) = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                                            v27 = v21->f0x8_16;
                                            if (v27 != 0) {
                                                v28 = (void *)v21->f0x0_64;
                                                v29 = 0;
                                                v30 = *(uint32_u *)&g_149eddd18;
                                                v31 = *(ptr_u *)&g_149eddd20;
                                                do {
                                                    v32 = (struct s_142c10060_0 *)sub_14152fd10(v30, v31, *(uint64_u *)(((char *)(v28)) + v29));
                                                    if (v32 != NULL) {
                                                        sub_142c10060(v32, ((struct s_1400016d0_33 *)(v13)));
                                                        v30 = *(uint32_u *)&g_149eddd18;
                                                        v31 = *(ptr_u *)&g_149eddd20;
                                                    }
                                                    v29 = v29 + 8;
                                                } while ((uint32_t)v27 << 3 != v29);
                                            }
                                        }
                                        if (v19) {
                                            v2 = *(uint32_u *)&local_789[1];
                                        } else {
                                            sub_141c1a200(((struct s_141c1a200_0 *)(&g_149eddd38)), ((struct s_1400155c0_1 *)(local_758)), &local_780);
                                            v33 = *(ptr_u *)local_758;
                                            v34 = *(uint32_u *)&local_758[12];
                                            if (*(uint8_t *)local_748 == 1) {
                                                *(uint32_u *)(((char *)(v33)) + (v34 << 4) + 8) = 0x1ffff;
                                            }
                                            v35 = *(uint8_t *)(((char *)(v13)) + 48);
                                            v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
                                            v37 = (uint32_t)(((uint64_t)v13 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                                            *(uint32_u *)(((char *)(v33)) + (v34 << 4) + 8) = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
                                            sub_140d23550(((struct s_140d23550_0 *)(local_518)));
                                            v38 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
                                            *(uint64_u *)&local_4b8[72] = ((uint64_u)(sub_1400ff260(((struct s_1400ff260_0 *)(v38->f0x238_64)), v38->f0x240_16, 0x79bf18b3)));
                                            *(uint32_u *)&local_4b8[80] = 0xb5031593;
                                            local_784 = 0x405ab37f;
                                            sub_140c882b0(((struct s_1404e9720_34 *)(local_98)), ((struct s_140c882b0_1 *)(local_518)), &local_784);
                                            v39 = *(uint64_u *)local_518;
                                            v40 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                                            *(uint32_u *)&local_328[88] = *(uint32_u *)&local_518[8];
                                            *(uint64_u *)&local_328[80] = v39;
                                            sub_145072400(((struct s_1400ff690_0 *)(local_2c8)), ((struct s_1404e9720_34 *)(local_508)));
                                            *(uint32_u *)&local_2c8[64] = *(uint32_u *)&local_508[64];
                                            sub_145072400(((struct s_1400ff690_0 *)(local_278)), ((struct s_1404e9720_34 *)(local_4b8)));
                                            v41 = *(v256_u *)&local_4b8[116];
                                            v42 = *(v256_u *)&local_4b8[96];
                                            v43 = *(uint32_u *)&local_4b8[184];
                                            v44 = *(uint8_t *)&local_4b8[200];
                                            v45 = *(uint64_u *)&local_4b8[192];
                                            v46 = *(uint32_u *)&local_4b8[240];
                                            v47 = *(uint8_t *)&local_4b8[256];
                                            v48 = *(uint64_u *)&local_4b8[248];
                                            v49 = *(uint32_u *)&local_4b8[296];
                                            *(v256_u *)&local_278[64] = *(v256_u *)&local_4b8[64];
                                            v50 = *(v256_u *)&local_4b8[152];
                                            *(v256_u *)&local_278[116] = v41;
                                            *(v256_u *)&local_278[96] = v42;
                                            v51 = *(v256_u *)&local_4b8[352];
                                            v52 = *(v256_u *)&local_4b8[364];
                                            *(v256_u *)&local_278[152] = v50;
                                            v53 = *(v256_u *)&local_4b8[208];
                                            *(uint32_u *)&local_278[184] = v43;
                                            *(uint8_t *)&local_278[200] = v44;
                                            *(uint64_u *)&local_278[192] = v45;
                                            v54 = *(uint8_t *)&local_4b8[312];
                                            *(v256_u *)&local_278[208] = v53;
                                            v55 = *(v256_u *)&local_4b8[264];
                                            *(uint32_u *)&local_278[240] = v46;
                                            *(uint8_t *)&local_278[256] = v47;
                                            *(uint64_u *)&local_278[248] = v48;
                                            v56 = *(uint64_u *)&local_4b8[304];
                                            *(v256_u *)&local_278[264] = v55;
                                            v57 = *(v256_u *)&local_4b8[320];
                                            *(uint32_u *)&local_278[296] = v49;
                                            *(uint8_t *)&local_278[312] = v54;
                                            *(uint64_u *)&local_278[304] = v56;
                                            *(v256_u *)&local_278[352] = v51;
                                            *(v256_u *)&local_278[364] = v52;
                                            *(v256_u *)&local_278[320] = v57;
                                            sub_145072400(((struct s_1400ff690_0 *)(local_e8)), ((struct s_1404e9720_34 *)(local_328)));
                                            v58 = local_784;
                                            v59 = ((char *)((void *)v40)) + 0x40188;
                                            *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_328[64];
                                            sub_140004b40(((struct s_140004b40_0 *)(v59)));
                                            *(uint8_t *)local_789 = 0;
                                            local_78a = 0;
                                            v60 = (struct class_1464aa0b0 *)sub_140d22bb0(((struct s_140040480_0 *)(v40)), v58, ((struct s_1404e9720_34 *)(local_98)), local_789, ((uint64_t)(&local_78a)));
                                            if (local_78a != 1) {
                                                v2 = *(uint32_u *)&local_789[1];
                                            } else {
                                                v61 = *(uint32_u *)&local_328[88];
                                                *(uint64_u *)local_758 = *(uint64_u *)&local_328[80];
                                                *(uint32_u *)&local_758[8] = v61;
                                                sub_145072400(((struct s_1400ff690_0 *)(local_748)), ((struct s_1404e9720_34 *)(local_2c8)));
                                                *(uint32_u *)&local_748[64] = *(uint32_u *)&local_2c8[64];
                                                sub_145072400(((struct s_1400ff690_0 *)(local_6f8)), ((struct s_1404e9720_34 *)(local_278)));
                                                v62 = *(v256_u *)&local_278[116];
                                                v63 = *(v256_u *)&local_278[96];
                                                v64 = *(uint32_u *)&local_278[184];
                                                v65 = *(uint8_t *)&local_278[200];
                                                v66 = *(uint64_u *)&local_278[192];
                                                v67 = *(uint32_u *)&local_278[240];
                                                v68 = *(uint64_u *)&local_278[248];
                                                v69 = *(uint8_t *)&local_278[256];
                                                v70 = *(uint32_u *)&local_278[296];
                                                *(v256_u *)&local_6f8[64] = *(v256_u *)&local_278[64];
                                                v71 = *(v256_u *)&local_278[152];
                                                *(v256_u *)&local_6f8[116] = v62;
                                                *(v256_u *)&local_6f8[96] = v63;
                                                v72 = *(v256_u *)&local_278[352];
                                                v73 = *(v256_u *)&local_278[364];
                                                *(v256_u *)&local_6f8[152] = v71;
                                                v74 = *(v256_u *)&local_278[208];
                                                *(uint32_u *)&local_6f8[184] = v64;
                                                *(uint8_t *)&local_6f8[200] = v65;
                                                *(uint64_u *)&local_6f8[192] = v66;
                                                v75 = *(uint8_t *)&local_278[312];
                                                *(v256_u *)&local_6f8[208] = v74;
                                                v76 = *(v256_u *)&local_278[264];
                                                *(uint32_u *)&local_6f8[240] = v67;
                                                *(uint8_t *)&local_6f8[256] = v69;
                                                *(uint64_u *)&local_6f8[248] = v68;
                                                v77 = *(uint64_u *)&local_278[304];
                                                *(v256_u *)&local_6f8[264] = v76;
                                                v78 = *(v256_u *)&local_278[320];
                                                *(uint32_u *)&local_6f8[296] = v70;
                                                *(uint8_t *)&local_6f8[312] = v75;
                                                *(uint64_u *)&local_6f8[304] = v77;
                                                *(v256_u *)&local_6f8[364] = v73;
                                                *(v256_u *)&local_6f8[352] = v72;
                                                *(v256_u *)&local_6f8[320] = v78;
                                                sub_145072400(((struct s_1400ff690_0 *)(local_568)), ((struct s_1404e9720_34 *)(local_e8)));
                                                *(uint32_u *)&local_568[64] = *(uint32_u *)&local_e8[64];
                                                v79 = (struct s_141a289f0_2 *)sub_140417e10(v58);
                                                v2 = *(uint32_u *)&local_789[1];
                                                if (v79 == NULL) {
                                                    sub_144d9dab0(((struct s_140004b40_0 *)(v59)));
                                                    goto L_b71;
                                                }
                                                if ((uint8_t)sub_140d229d0() != 0) {
                                                    sub_144d9dab0(((struct s_140004b40_0 *)(v59)));
                                                    goto L_b71;
                                                }
                                                v80 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                                                v81 = v80->f0x20_64;
                                                for (;;) {
                                                    if ((uint32_t)v81 != 0x1fffe) goto continue_14554a04c;
                                                    __trap("bp");
                                                continue_14554a04c:
                                                    v82 = (uint64_t)(uint32_t)v81 << 2;
                                                    v83 = v80->f0x20_64;
                                                    v84 = v81 == v83;
                                                    v80->f0x20_64 = v84 ? (*(uint32_u *)(v80->f0x28_64 + v82) & 0x1ffff) | (v81 & 0xffffffff00000000) : v83;
                                                    if (v81 != v83) {
                                                        v81 = v84 ? v81 : v83;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v80->f0x10_32 = v80->f0x10_32 + 1;
                                                v85 = v80->f0x28_64 + v82;
                                                *(uint32_u *)v85 = *(uint32_u *)v85 | v80->f0x30_32;
                                                v86 = (void *)v80->f0x0_64;
                                                if (v86 == NULL) {
                                                    __trap("bp");
                                                }
                                                v60 = ((struct class_1464aa0b0 *)(((char *)(v86)) + v80->f0x8_32 * (uint32_t)v81));
                                                if (v80->f0x18_64 != 0) {
                                                    sub_14004c030(v80, v60);
                                                }
                                                ((struct class_1464aa0b0 *)(v60))->ctor(v58, v79, ((struct s_1404e9720_34 *)(local_98)), ((uint64_t)(local_758)));
                                            }
                                            if (v60 == NULL) {
                                                sub_144d9dab0(((struct s_140004b40_0 *)(v59)));
                                            } else {
                                                sub_1454ba4b0(v40, ((struct class_1464de9c0 *)(v60)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_789, local_78a);
                                                sub_144d9dab0(((struct s_140004b40_0 *)(v59)));
                                            }
                                        }
                                    }
                                L_b71:
                                    v87 = *(ptr_u *)&g_149eddd60;
                                    v88 = *(uint32_u *)&g_149eddd5c;
                                    v89 = v88 << 2;
                                    v90 = (uint64_t)v2 << 2;
                                    v91 = ((char *)(v87)) + v90;
                                    v92 = ((char *)(v91)) + 4;
                                    if ((uint64_t)v92 != (uint64_t)v87 + v89) {
                                        memmove(v91, v92, v89 - v90 - 4);
                                        v88 = *(uint32_u *)&g_149eddd5c;
                                    }
                                    *(uint32_u *)&g_149eddd5c = (uint32_t)v88 - 1;
                                    goto L_b74;
                                }
                            }
                        }
                    }
                }
            }
            v93 = ((char *)(v7)) + 4;
            v94 = (uint64_t)v3 << 2;
            if ((uint64_t)v93 == (uint64_t)v4 + v94) {
                *(uint32_u *)&g_149eddd5c = v3 - 1;
                v2 = v5;
            } else {
                memmove(v7, v93, v94 - v6 - 4);
                v95 = *(uint32_u *)&g_149eddd5c;
                *(uint32_u *)&g_149eddd5c = v95 - 1;
                v2 = v5;
            }
        L_b74:
            v96 = *(uint32_u *)&g_149eddd5c;
            if (v2 >= v96) break;
            v3 = v96;
        }
    }
    v97 = *(uint32_u *)&g_149eddd28;
    v98 = *(ptr_u *)&g_149eddd30;
    if (v97 == 0) {
        v99 = 0;
    } else {
        v100 = v98;
        v99 = 0;
        while (*(uint64_u *)v100 == 0) {
            v99 = v99 + 1;
            if (v97 == v99) goto L_b5;
            v100 = ((char *)(v100)) + 16;
        }
    }
    if ((uint32_t)v99 != v97) {
        v101 = ((struct s_140014c20_0 *)(((char *)(v98)) + ((uint64_t)(uint32_t)v99 << 4)));
        v102 = v97;
        v103 = v97;
        v104 = v98;
        for (;;) {
            v105 = v101->f0x8_32;
            v106 = (uint64_t)v105 & 0x1ffff;
            if (v106 != 0x1ffff) {
                v107 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v105 >> 17) & 0x1f) << 3))));
                if (v107 != NULL) {
                    v108 = *(uint32_u *)(v107->f0x28_64 + (v106 << 2));
                    if (((v108 >> 17) & 0x3ff) == v105 >> 22 && (v109 = v107->f0x30_32, (v108 & v109) == v109) && v107->f0x0_64 != 0) {
                        if ((uint32_t)v99 == v102) {
                            v102 = v99;
                            goto L_b23;
                        }
                        for (;;) {
                            v110 = (uint32_t)v99 + 1;
                            if (v110 >= v102) {
                                if (v110 == v102) break;
                                v99 = v110;
                            } else {
                                if (*(uint64_u *)(((char *)(v98)) + ((uint64_t)v110 << 4)) != 0) {
                                    v99 = v110;
                                    goto L_b23;
                                }
                                v99 = v110;
                            }
                        }
                        v99 = v102;
                        goto L_b23;
                    }
                }
            }
            if ((uint32_t)v99 != v102) {
                for (;;) {
                    if (*(uint64_u *)(((char *)(v98)) + ((uint64_t)(uint32_t)v99 << 4)) != 0) break;
                    v111 = (uint32_t)v99 + 1;
                    if (v102 == v111) {
                        v99 = v102;
                        break;
                    }
                    v99 = v111;
                }
            }
            v112 = ((char *)(v98)) + ((uint64_t)(uint32_t)v99 << 4);
            v113 = ((char *)(v104)) + ((uint64_t)((uint32_t)(((uint64_t)v112 - (uint64_t)v104 + 16) >> 4) & (uint32_t)(v103 - 1)) << 4);
            v114 = *(uint64_u *)v113;
            if (v114 != 0) {
                for (;;) {
                    v115 = v103 - 1;
                    v116 = (uint32_t)v103;
                    v117 = ((uint64_t)((uint32_t)v114 & v115) << 4) + (uint64_t)v104;
                    if ((uint32_t)(((((uint64_t)v112 < v117 ? v116 : 0) << 4) + (uint64_t)v112 - v117) >> 4) >= (uint32_t)(((((uint64_t)v113 >= v117 ? 0 : v116) << 4) + (uint64_t)v113 - v117) >> 4)) {
                        v118 = v115;
                    } else {
                        *(uint128_u *)v112 = *(uint128_u *)v113;
                        v119 = *(uint32_u *)&g_149eddd28;
                        v104 = *(ptr_u *)&g_149eddd30;
                        v118 = v119 - 1;
                        v103 = v119;
                        v112 = v113;
                    }
                    v113 = ((char *)(v104)) + ((uint64_t)(v118 & (uint32_t)(((uint64_t)v113 - (uint64_t)v104 + 16) >> 4)) << 4);
                    v114 = *(uint64_u *)v113;
                    if (v114 == 0) break;
                }
            }
            *(uint64_u *)v112 = 0;
            *(uint32_u *)&g_149eddd2c = *(uint32_u *)&g_149eddd2c - 1;
            if ((uint32_t)v99 == (uint32_t)v103) {
                v120 = v104;
                v98 = v104;
                v104 = v120;
                v102 = v99;
            } else {
                for (;;) {
                    if (*(uint64_u *)(((char *)(v104)) + ((uint64_t)(uint32_t)v99 << 4)) != 0) break;
                    v121 = (uint32_t)v99 + 1;
                    if ((uint32_t)v103 == v121) {
                        v99 = (uint32_t)v103;
                        v98 = v104;
                        v102 = v99;
                        goto L_b23;
                    }
                    v99 = v121;
                }
                v98 = v104;
                v102 = v103;
            }
        L_b23:
            v103 = *(uint32_u *)&g_149eddd28;
            v101 = ((struct s_140014c20_0 *)(((char *)(v98)) + ((uint64_t)(uint32_t)v99 << 4)));
            if ((uint64_t)v101 == (v103 << 4) + (uint64_t)v104) break;
        }
    }
L_b5:
    v122 = *(uint32_u *)&g_149eddd38;
    v123 = *(ptr_u *)&g_149eddd40;
    if (v122 == 0) {
        v124 = 0;
    } else {
        v125 = v123;
        v124 = 0;
        while (*(uint64_u *)v125 == 0) {
            v124 = v124 + 1;
            if (v122 == v124) {
                return;
            }
            v125 = ((char *)(v125)) + 16;
        }
    }
    if ((uint32_t)v124 == v122) {
        return;
    }
    v126 = ((struct s_140014c20_0 *)(((char *)(v123)) + ((uint64_t)(uint32_t)v124 << 4)));
    v127 = v122;
    v128 = v122;
    v129 = v123;
    for (;;) {
        v130 = v126->f0x8_32;
        v131 = (uint64_t)v130 & 0x1ffff;
        if (v131 != 0x1ffff) {
            v132 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v130 >> 17) & 0x1f) << 3))));
            if (v132 != NULL) {
                v133 = *(uint32_u *)(v132->f0x28_64 + (v131 << 2));
                if (((v133 >> 17) & 0x3ff) == v130 >> 22 && (v134 = v132->f0x30_32, (v133 & v134) == v134) && v132->f0x0_64 != 0) {
                    if ((uint32_t)v124 == v127) {
                        v127 = v124;
                        goto L_b38;
                    }
                    for (;;) {
                        v135 = (uint32_t)v124 + 1;
                        if (v135 >= v127) {
                            if (v135 == v127) break;
                            v124 = v135;
                        } else {
                            if (*(uint64_u *)(((char *)(v123)) + ((uint64_t)v135 << 4)) != 0) {
                                v124 = v135;
                                goto L_b38;
                            }
                            v124 = v135;
                        }
                    }
                    v124 = v127;
                    goto L_b38;
                }
            }
        }
        if ((uint32_t)v124 != v127) {
            for (;;) {
                if (*(uint64_u *)(((char *)(v123)) + ((uint64_t)(uint32_t)v124 << 4)) != 0) break;
                v136 = (uint32_t)v124 + 1;
                if (v127 == v136) {
                    v124 = v127;
                    break;
                }
                v124 = v136;
            }
        }
        v137 = ((char *)(v123)) + ((uint64_t)(uint32_t)v124 << 4);
        v138 = ((char *)(v129)) + ((uint64_t)((uint32_t)(((uint64_t)v137 - (uint64_t)v129 + 16) >> 4) & (uint32_t)(v128 - 1)) << 4);
        v139 = *(uint64_u *)v138;
        if (v139 != 0) {
            for (;;) {
                v140 = v128 - 1;
                v141 = (uint32_t)v128;
                v142 = ((uint64_t)((uint32_t)v139 & v140) << 4) + (uint64_t)v129;
                if ((uint32_t)(((((uint64_t)v137 < v142 ? v141 : 0) << 4) + (uint64_t)v137 - v142) >> 4) >= (uint32_t)(((((uint64_t)v138 >= v142 ? 0 : v141) << 4) + (uint64_t)v138 - v142) >> 4)) {
                    v143 = v140;
                } else {
                    *(uint128_u *)v137 = *(uint128_u *)v138;
                    v144 = *(uint32_u *)&g_149eddd38;
                    v129 = *(ptr_u *)&g_149eddd40;
                    v143 = v144 - 1;
                    v128 = v144;
                    v137 = v138;
                }
                v138 = ((char *)(v129)) + ((uint64_t)(v143 & (uint32_t)(((uint64_t)v138 - (uint64_t)v129 + 16) >> 4)) << 4);
                v139 = *(uint64_u *)v138;
                if (v139 == 0) break;
            }
        }
        *(uint64_u *)v137 = 0;
        *(uint32_u *)&g_149eddd3c = *(uint32_u *)&g_149eddd3c - 1;
        if ((uint32_t)v124 == (uint32_t)v128) {
            v145 = v129;
            v123 = v129;
            v129 = v145;
            v127 = v124;
        } else {
            for (;;) {
                if (*(uint64_u *)(((char *)(v129)) + ((uint64_t)(uint32_t)v124 << 4)) != 0) break;
                v146 = (uint32_t)v124 + 1;
                if ((uint32_t)v128 == v146) {
                    v124 = (uint32_t)v128;
                    v123 = v129;
                    v127 = v124;
                    goto L_b38;
                }
                v124 = v146;
            }
            v123 = v129;
            v127 = v128;
        }
    L_b38:
        v128 = *(uint32_u *)&g_149eddd38;
        v126 = ((struct s_140014c20_0 *)(((char *)(v123)) + ((uint64_t)(uint32_t)v124 << 4)));
        if ((uint64_t)v126 == (v128 << 4) + (uint64_t)v129) {
            return;
        }
    }
}
