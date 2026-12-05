#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144484d20.h"
#include "unsorted/140004380.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407bba20.h"
#include "unsorted/1407cd310.h"
#include "unsorted/1407cd3d0.h"
#include "unsorted/1407ff670.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/142b398f0.h"
#include "unsorted/144485a50.h"
#include "unsorted/144485a70.h"
#include "unsorted/144485a90.h"
#include "unsorted/144485ab0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"

uint64_t sub_144484d20(void *a1, uint32_t a2)
{
    struct s_144484d20_32 *v1, *v11, *v22, *v32, *v42, *v43, *v54, *v96;
    struct s_144484d20_33 *v2;
    uint32_t v3, v4, v9, v13, v14, v16, v20, v24, v25, v30, v34, v35, v40, v44, v52, v57, v75, v84, v86,
        v89, v94, v95, v97, v105, v121;
    uint64_t v5, v6, v8, v15, v18, v19, v26, v27, v29, v36, v37, v39, v45, v47, v48, v49, v50, v51, v53,
        v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76,
        v77, v78, v79, v80, v81, v82, v83, v85, v87, v88, v90, v91, v92, v93, v98, v99, v100, v101, v102,
        v103, v104, v106, v109, v111, v112, v113, v114, v118, v119, v120, v122, v123, v124, v125;
    void *v7, *v10, *v17, *v21, *v28, *v31, *v38, *v41, *v108;
    struct s_144484d20_34 *v12;
    struct s_144484d20_35 *v23;
    struct s_144484d20_36 *v33;
    bool v46;
    uint8_t v55, v126;
    struct s_140e5eee0_0 *v107;
    struct s_1407cd3d0_1 *v110;
    struct s_1407cd3d0_1 *v115;
    v256_t v116, v117;
    uint8_t local_311[104];
    uint8_t local_2a9[17];
    uint8_t local_298[64];
    uint8_t local_258[8];
    uint8_t local_250[9];
    uint8_t local_241[217];
    uint8_t local_168[64];
    uint8_t local_128[72];
    uint8_t local_e0[32];
    uint8_t local_b0[104];
    uint64_t local_48;

    v1 = (struct s_144484d20_32 *)sub_142b398f0(a2);
    if (v1 != NULL) {
        sub_144f61f00(local_b0);
        v2 = (struct s_144484d20_33 *)sub_144f61f30(*(uint32_u *)local_b0);
        *(uint64_u *)local_168 = 0x448f13d6f26f2053;
        v3 = v2->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v2->f0x250_64;
            v6 = v4 & 0xf26f2053;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0 && v8 != 0x448f13d6f26f2053) {
                do {
                    v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0x448f13d6f26f2053 && v8 != 0);
            }
            if (v8 != 0) {
                v9 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v9) break;
                    v10 = (void *)(v5 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_144484e02;
                    if (v9 == v3) break;
                    v11 = *(ptr_u *)(v10 + 8);
                    if (v11 != NULL) goto L_b17;
                    v1 = (struct s_144484d20_32 *)(uint64_t)v3;
                    goto L_b106;
                continue_144484e02:
                    v9 = v9 + 1;
                }
            }
        }
        v11 = (struct s_144484d20_32 *)sub_140c275f0(v2->f0x270_64, 0x448f13d6f26f2053);
        if (v11 == NULL) {
            v1 = v11;
            goto L_b106;
        }
        sub_140c27880((void *)v2 + 584, local_258, local_168);
        if (*(uint8_t *)&local_250[8] == 1) {
            *(ptr_u *)(*(uint64_u *)local_258 + ((uint64_t)*(uint32_u *)&local_250[4] << 4) + 8) = v11;
        }
    L_b17:
        sub_144f61f00(local_b0);
        v12 = (struct s_144484d20_34 *)sub_144f61f30(*(uint32_u *)local_b0);
        *(uint64_u *)local_168 = 0xe515dd760a83d266;
        v13 = v12->f0x248_32;
        if (v13 != 0) {
            v14 = v13 - 1;
            v15 = v12->f0x250_64;
            v16 = v14 & 0xa83d266;
            v17 = (void *)(v15 + (v16 << 4));
            v18 = *(uint64_u *)v17;
            if (v18 != 0xe515dd760a83d266 && v18 != 0) {
                v19 = v16;
                do {
                    v19 = (uint32_t)(((v19 << 4) + (v15 + 16) - v15) >> 4) & v14;
                    v17 = (void *)(v15 + (v19 << 4));
                    v18 = *(uint64_u *)v17;
                } while (v18 != 0 && v18 != 0xe515dd760a83d266);
            }
            if (v18 != 0) {
                v20 = ((uint64_t)v17 - v15) >> 4;
                for (;;) {
                    if (v13 == v20) break;
                    v21 = (void *)(v15 + ((uint64_t)v20 << 4));
                    if (*(uint64_u *)v21 == 0) goto continue_144484f1a;
                    if (v20 == v13) break;
                    v22 = *(ptr_u *)(v21 + 8);
                    if (v22 != NULL) goto L_b33;
                    v1 = (struct s_144484d20_32 *)(uint64_t)v13;
                    goto L_b106;
                continue_144484f1a:
                    v20 = v20 + 1;
                }
            }
        }
        v22 = (struct s_144484d20_32 *)sub_140c275f0(v12->f0x270_64, 0xe515dd760a83d266);
        if (v22 == NULL) {
            v1 = v22;
            goto L_b106;
        }
        sub_140c27880((void *)v12 + 584, local_258, local_168);
        if (*(uint8_t *)&local_250[8] == 1) {
            *(ptr_u *)(*(uint64_u *)local_258 + ((uint64_t)*(uint32_u *)&local_250[4] << 4) + 8) = v22;
        }
    L_b33:
        sub_144f61f00(local_b0);
        v23 = (struct s_144484d20_35 *)sub_144f61f30(*(uint32_u *)local_b0);
        *(uint64_u *)local_168 = 0x608e019cf8261f52;
        v24 = v23->f0x248_32;
        if (v24 != 0) {
            v25 = v24 - 1;
            v26 = v23->f0x250_64;
            v27 = v25 & 0xf8261f52;
            v28 = (void *)(v26 + (v27 << 4));
            v29 = *(uint64_u *)v28;
            if (v29 != 0 && v29 != 0x608e019cf8261f52) {
                do {
                    v27 = (uint32_t)(((v27 << 4) + (v26 + 16) - v26) >> 4) & v25;
                    v28 = (void *)(v26 + (v27 << 4));
                    v29 = *(uint64_u *)v28;
                } while (v29 != 0x608e019cf8261f52 && v29 != 0);
            }
            if (v29 != 0) {
                v30 = ((uint64_t)v28 - v26) >> 4;
                for (;;) {
                    if (v24 == v30) break;
                    v31 = (void *)(v26 + ((uint64_t)v30 << 4));
                    if (*(uint64_u *)v31 == 0) goto continue_144485035;
                    if (v30 == v24) break;
                    v32 = *(ptr_u *)(v31 + 8);
                    if (v32 != NULL) goto L_b51;
                    v1 = (struct s_144484d20_32 *)(uint64_t)v24;
                    goto L_b106;
                continue_144485035:
                    v30 = v30 + 1;
                }
            }
        }
        v32 = (struct s_144484d20_32 *)sub_140c275f0(v23->f0x270_64, 0x608e019cf8261f52);
        if (v32 == NULL) {
            v1 = v32;
            goto L_b106;
        }
        sub_140c27880((void *)v23 + 584, local_258, local_168);
        if (*(uint8_t *)&local_250[8] == 1) {
            *(ptr_u *)(*(uint64_u *)local_258 + ((uint64_t)*(uint32_u *)&local_250[4] << 4) + 8) = v32;
        }
    L_b51:
        sub_144f61f00(local_b0);
        v33 = (struct s_144484d20_36 *)sub_144f61f30(*(uint32_u *)local_b0);
        *(uint64_u *)local_168 = 0x2fd16e89570360f6;
        v34 = v33->f0x248_32;
        if (v34 != 0) {
            v35 = v34 - 1;
            v36 = v33->f0x250_64;
            v37 = v35 & 0x570360f6;
            v38 = (void *)(v36 + (v37 << 4));
            v39 = *(uint64_u *)v38;
            if (v39 != 0 && v39 != 0x2fd16e89570360f6) {
                do {
                    v37 = (uint32_t)(((v37 << 4) + (v36 + 16) - v36) >> 4) & v35;
                    v38 = (void *)(v36 + (v37 << 4));
                    v39 = *(uint64_u *)v38;
                } while (v39 != 0x2fd16e89570360f6 && v39 != 0);
            }
            if (v39 != 0) {
                v40 = ((uint64_t)v38 - v36) >> 4;
                for (;;) {
                    if (v34 == v40) break;
                    v41 = (void *)(v36 + ((uint64_t)v40 << 4));
                    if (*(uint64_u *)v41 == 0) goto continue_144485163;
                    if (v40 == v34) break;
                    v42 = *(ptr_u *)(v41 + 8);
                    if (v42 != NULL) {
                        v43 = (struct s_144484d20_32 *)(uint64_t)v34;
                        goto L_b69;
                    }
                    v1 = (struct s_144484d20_32 *)(uint64_t)v34;
                    goto L_b106;
                continue_144485163:
                    v40 = v40 + 1;
                }
            }
        }
        v42 = (struct s_144484d20_32 *)sub_140c275f0(v33->f0x270_64, 0x2fd16e89570360f6);
        if (v42 == NULL) {
            v1 = v42;
            goto L_b106;
        }
        v43 = (struct s_144484d20_32 *)sub_140c27880((void *)v33 + 584, local_258, local_168);
        if (*(uint8_t *)&local_250[8] == 1) {
            v43 = *(ptr_u *)local_258;
            *(ptr_u *)((void *)v43 + ((uint64_t)*(uint32_u *)&local_250[4] << 4) + 8) = v42;
        }
    L_b69:
        if (v32->f0x70_16 != 32) {
            v1 = v43;
        } else {
            *(uint32_u *)local_258 = 2;
            *(ptr_u *)&local_241[209] = v11;
            *(ptr_u *)&local_241[193] = v42;
            *(ptr_u *)&local_241[201] = v22;
            v44 = v1->f0x14_32;
            v45 = (uint64_t)&local_168[15] & 0xfffffffffffffff0;
            v46 = v45 == 0;
            if (!v46) {
                *(ptr_u *)v45 = v32;
                *(ptr_u *)(v45 + 8) = v1;
            }
            *(uint32_u *)&local_298[44] = v44;
            *(ptr_u *)&local_128[16] = (void *)sub_144485a50;
            *(ptr_u *)&local_128[24] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_128[32] = (void *)sub_140004380;
            *(uint32_u *)&local_258[4] = 1;
            v47 = (uint64_t)local_241 & 0xfffffffffffffff0;
            if (v47 == 0) {
                *(ptr_u *)&local_241[65] = (void *)sub_144485a50;
                *(ptr_u *)&local_241[73] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_241[81] = (void *)sub_140004380;
                v48 = (uint64_t)sub_140004380;
                v49 = (uint64_t)sub_144485a50;
                ((fn_t)v48)(v45, v49, v44);
            } else {
                *(uint128_t *)v47 = *(uint128_t *)v45;
                v50 = *(uint64_u *)&local_128[16];
                v51 = *(uint64_u *)&local_128[32];
                *(uint64_u *)&local_241[65] = v50;
                *(ptr_u *)&local_241[73] = (void *)sub_1408d04c0;
                *(uint64_u *)&local_241[81] = v51;
                if (v51 != 0) {
                    ((fn_t)v51)(v45, v50, v44);
                }
            }
            v52 = v1->f0x238_32;
            if (v52 == 0) {
                v53 = *(uint32_u *)&local_298[44];
            } else {
                v54 = (struct s_144484d20_32 *)sub_142b39a90(v52);
                if (v54 == NULL) {
                    v53 = *(uint32_u *)&local_298[44];
                } else {
                    v55 = v54->f0x108_8;
                    *(uint32_u *)&local_298[44] = *(uint32_u *)&local_298[44] + v54->f0x100_32;
                    if (v55 != 1) {
                        v56 = (uint64_t)&local_b0[15] & 0xfffffffffffffff0;
                        if (v56 != 0) {
                            *(ptr_u *)v56 = v54;
                            *(ptr_u *)(v56 + 8) = v32;
                        }
                        *(uint64_u *)&local_298[56] = v56;
                        *(ptr_u *)&local_b0[80] = (void *)sub_144485a70;
                        v57 = *(uint32_u *)&local_258[4];
                        *(ptr_u *)&local_b0[88] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_b0[96] = (void *)sub_140004380;
                        v58 = (uint64_t)v57 * 104;
                        if (v57 == 0) {
                            v59 = *(uint64_u *)&local_298[56];
                            v60 = (uint64_t)local_298 + v58;
                            *(uint32_u *)&local_258[4] = 1;
                            sub_1408d04c0(v47, v59);
                            v61 = *(uint64_u *)&local_b0[96];
                            *(uint64_u *)(v60 + 152) = *(uint64_u *)&local_b0[80];
                            *(ptr_u *)(v60 + 160) = (void *)sub_1408d04c0;
                            *(uint64_u *)(v60 + 168) = v61;
                        } else {
                            *(uint64_u *)&local_298[48] = v47;
                            v62 = (uint64_t)local_250 + (uint64_t)(v57 - 1) * 104;
                            v63 = *(uint64_u *)(v62 + 88);
                            if (v63 != 0) {
                                ((fn_t)v63)(((uint64_t)local_298 + v58 + 87) & 0xfffffffffffffff0, (v62 + 15) & 0xfffffffffffffff0, v58);
                            }
                            v47 = *(uint64_u *)&local_298[48];
                            v64 = (uint64_t)local_298 + v58;
                            *(uint64_u *)(v64 + 152) = *(uint64_u *)(v62 + 80);
                            *(uint64_u *)(v64 + 160) = v63;
                            *(uint64_u *)(v64 + 168) = *(uint64_u *)(v62 + 96);
                            if (v58 != 104) {
                                v47 = *(uint64_u *)&local_298[48];
                                for (;;) {
                                    v65 = (uint64_t)local_298 + v58;
                                    v66 = v65 + 64;
                                    v67 = *(uint64_u *)v66;
                                    if (v67 != 0) {
                                        ((fn_t)v67)(((uint64_t)local_2a9 + v58) & 0xfffffffffffffff0, __noarg, v58);
                                    }
                                    v68 = *(uint64_u *)(v65 - 48);
                                    if (v68 != 0) {
                                        ((fn_t)v68)(((uint64_t)local_2a9 + v58) & 0xfffffffffffffff0, ((uint64_t)local_311 + v58) & 0xfffffffffffffff0);
                                    }
                                    v69 = *(uint64_u *)(v65 - 40);
                                    v70 = v58 - 104;
                                    *(uint64_u *)(v65 + 48) = *(uint64_u *)(v65 - 56);
                                    *(uint64_u *)(v65 + 56) = v68;
                                    *(uint64_u *)v66 = v69;
                                    if (v58 == 208) {
                                        v58 = v70;
                                        break;
                                    }
                                    v58 = v70;
                                }
                            }
                            *(uint32_u *)&local_258[4] = *(uint32_u *)&local_258[4] + 1;
                            v71 = *(uint64_u *)&local_b0[88];
                            v59 = *(uint64_u *)&local_298[56];
                            if (v71 != 0) {
                                ((fn_t)v71)(v45, v59, v58);
                            }
                            v72 = *(uint64_u *)&local_b0[96];
                            *(uint64_u *)&local_128[16] = *(uint64_u *)&local_b0[80];
                            v73 = *(uint64_u *)&local_241[81];
                            *(uint64_u *)&local_128[24] = v71;
                            *(uint64_u *)&local_128[32] = v72;
                            if (v73 != 0) {
                                ((fn_t)v73)(v47);
                                v71 = *(uint64_u *)&local_128[24];
                            }
                            if (v71 != 0) {
                                ((fn_t)v71)(v47, v45);
                            }
                            v74 = *(uint64_u *)&local_128[32];
                            *(uint64_u *)&local_241[65] = *(uint64_u *)&local_128[16];
                            *(uint64_u *)&local_241[73] = v71;
                            *(uint64_u *)&local_241[81] = v74;
                            if (v74 != 0) {
                                ((fn_t)v74)(v45);
                            }
                            v61 = *(uint64_u *)&local_b0[96];
                        }
                        v53 = *(uint32_u *)&local_298[44];
                        if (v61 != 0) {
                            ((fn_t)v61)(v59, v53);
                            v53 = (uint32_t)v53;
                        }
                    } else {
                        if (!v46) {
                            *(ptr_u *)v45 = v54;
                            *(ptr_u *)(v45 + 8) = v32;
                        }
                        v75 = *(uint32_u *)&local_258[4];
                        *(ptr_u *)&local_128[16] = (void *)sub_144485a70;
                        *(ptr_u *)&local_128[24] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_128[32] = (void *)sub_140004380;
                        *(uint32_u *)&local_258[4] = v75 + 1;
                        v76 = (uint64_t)local_250 + (uint64_t)v75 * 104;
                        v77 = (v76 + 15) & 0xfffffffffffffff0;
                        if (v77 == 0) {
                            *(ptr_u *)(v76 + 80) = (void *)sub_144485a70;
                            *(ptr_u *)(v76 + 88) = (void *)sub_1408d04c0;
                            v78 = *(uint32_u *)&local_298[44];
                            *(ptr_u *)(v76 + 96) = (void *)sub_140004380;
                            v79 = (uint64_t)sub_140004380;
                            v80 = v45;
                            ((fn_t)v79)(v80, v78);
                            v53 = (uint32_t)v78;
                        } else {
                            *(uint128_t *)v77 = *(uint128_t *)v45;
                            v81 = *(uint64_u *)&local_128[32];
                            *(uint64_u *)(v76 + 80) = *(uint64_u *)&local_128[16];
                            *(ptr_u *)(v76 + 88) = (void *)sub_1408d04c0;
                            v53 = *(uint32_u *)&local_298[44];
                            *(uint64_u *)(v76 + 96) = v81;
                            if (v81 != 0) {
                                v82 = v45;
                                ((fn_t)v81)(v82, v53);
                                v53 = (uint32_t)v53;
                            }
                        }
                    }
                }
            }
            v83 = sub_140aeb590(0, v53, v32);
            *(uint64_u *)&local_b0[8] = v83;
            v84 = *(uint32_u *)&local_258[4];
            if (v84 != 0) {
                v85 = 0;
                for (;;) {
                    if ((uint8_t)((fn_t)*(uint64_u *)(local_298 + v85 + 152))(((uint64_t)local_241 + v85) & 0xfffffffffffffff0, v83)   == 0) goto L_b147;
                    v85 = v85 + 104;
                    if ((uint64_t)v84 * 104 == v85) {
                        v86 = *(uint32_u *)&local_258[4];
                        if (v86 == 0) break;
                        v87 = 0;
                        for (;;) {
                            v88 = *(uint64_u *)(local_298 + v87 + 168);
                            if (v88 != 0) {
                                ((fn_t)v88)(((uint64_t)local_241 + v87) & 0xfffffffffffffff0);
                            }
                            v87 = v87 + 104;
                            if ((uint64_t)v86 * 104 == v87) goto break_b120;
                        }
                    }
                }
            }
        break_b120:
            v89 = v1->f0x4_32;
            if (!v46) {
                *(ptr_u *)v45 = v32;
                *(ptr_u *)(v45 + 8) = v1;
            }
            *(uint32_u *)&local_258[4] = 1;
            *(ptr_u *)&local_128[16] = (void *)sub_144485a90;
            *(ptr_u *)&local_128[24] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_128[32] = (void *)sub_140004380;
            if (v47 == 0) {
                *(ptr_u *)&local_241[65] = (void *)sub_144485a90;
                *(ptr_u *)&local_241[73] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_241[81] = (void *)sub_140004380;
                v90 = (uint64_t)sub_140004380;
                v91 = (uint64_t)sub_144485a90;
                ((fn_t)v90)(v45, sub_1408d04c0, v91);
            } else {
                *(uint128_t *)v47 = *(uint128_t *)v45;
                v92 = *(uint64_u *)&local_128[16];
                v93 = *(uint64_u *)&local_128[32];
                *(uint64_u *)&local_241[65] = v92;
                *(ptr_u *)&local_241[73] = (void *)sub_1408d04c0;
                *(uint64_u *)&local_241[81] = v93;
                if (v93 != 0) {
                    ((fn_t)v93)(v45, sub_1408d04c0, v92);
                }
            }
            v94 = v1->f0x23c_32;
            if (v94 == 0) {
                v95 = v89;
            } else {
                v96 = (struct s_144484d20_32 *)sub_142b39b60(v94);
                if (v96 == NULL) {
                    v95 = v89;
                } else {
                    v95 = v89 + v96->f0x100_32;
                    if (!v46) {
                        *(ptr_u *)v45 = v32;
                        *(ptr_u *)(v45 + 8) = v96;
                    }
                    v97 = *(uint32_u *)&local_258[4];
                    *(ptr_u *)&local_128[16] = (void *)sub_144485ab0;
                    *(ptr_u *)&local_128[24] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_128[32] = (void *)sub_140004380;
                    *(uint32_u *)&local_258[4] = v97 + 1;
                    v98 = (uint64_t)local_250 + (uint64_t)v97 * 104;
                    v99 = (v98 + 15) & 0xfffffffffffffff0;
                    if (v99 == 0) {
                        *(ptr_u *)(v98 + 80) = (void *)sub_144485ab0;
                        *(ptr_u *)(v98 + 88) = (void *)sub_1408d04c0;
                        *(ptr_u *)(v98 + 96) = (void *)sub_140004380;
                        v100 = (uint64_t)sub_140004380;
                        v101 = (uint64_t)sub_144485ab0;
                        ((fn_t)v100)(v45, v101, v98, v99);
                    } else {
                        *(uint128_t *)v99 = *(uint128_t *)v45;
                        v102 = *(uint64_u *)&local_128[16];
                        v103 = *(uint64_u *)&local_128[32];
                        *(uint64_u *)(v98 + 80) = v102;
                        *(ptr_u *)(v98 + 88) = (void *)sub_1408d04c0;
                        *(uint64_u *)(v98 + 96) = v103;
                        if (v103 != 0) {
                            ((fn_t)v103)(v45, v102, v98, v99);
                        }
                    }
                }
            }
            v104 = sub_140aeb590(0, v95, v32);
            *(uint64_u *)local_b0 = v104;
            v105 = *(uint32_u *)&local_258[4];
            if (v105 != 0) {
                v106 = 0;
                do {
                    if ((uint8_t)((fn_t)*(uint64_u *)(local_298 + v106 + 152))(((uint64_t)local_241 + v106) & 0xfffffffffffffff0, v104)   == 0) goto L_b147;
                    v106 = v106 + 104;
                } while ((uint64_t)v105 * 104 != v106);
            }
            v107 = (struct s_140e5eee0_0 *)sub_140aeb590(0, v1->f0x1a0_32, *(uint64_u *)&local_241[193]);
            if (v1->f0x1a0_32 != 0) {
                v108 = (void *)v1 + 32;
                v109 = 0;
                do {
                    sub_140e5eee0(v107, v108);
                    v109 = v109 + 1;
                    v108 = v108 + 48;
                } while (v109 < v1->f0x1a0_32);
            }
            sub_1407ff970(local_168);
            sub_1407bc5d0(local_128);
            v110 = *(ptr_u *)&local_241[201];
            *(uint64_u *)local_e0 = 0;
            *(uint64_u *)&local_e0[16] = 0;
            sub_1407cd3d0(&local_48, v110, local_b0);
            v111 = local_48;
            v112 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_e0 = v111;
            if (((v112 + 0x1fffff >= v111) & (v112 <= v111)) == 1) {
                v113 = *(uint64_u *)&g_14abce1e8;
                v114 = (uint64_t)local_e0 - v113;
                if (((v114 > 0xffffff) | ((uint64_t)local_e0 < v113)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v114 >> 9)) = 1;
                }
            }
            v115 = *(ptr_u *)&local_241[209];
            *(ptr_u *)&local_e0[8] = v107;
            v116 = *(v256_u *)((void *)v1 + 432);
            *(v256_u *)&local_168[32] = *(v256_u *)((void *)v1 + 464);
            *(v256_u *)local_168 = v116;
            v117 = *(v256_u *)((void *)v1 + 528);
            *(v256_u *)local_128 = *(v256_u *)((void *)v1 + 496);
            *(v256_u *)&local_128[32] = v117;
            *(uint64_u *)&local_128[64] = v1->f0x230_64;
            *(uint128_u *)&local_e0[16] = *(uint128_u *)&v1->f0x238_32;
            sub_1407cd3d0(a1, v115, local_168);
            goto L_b150;
        L_b147:
            v118 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)a1 = 0;
            if (v118 == 0) {
                v119 = *(uint64_u *)&g_14abce1e8;
                v120 = (uint64_t)a1 - v119;
                if (((v120 > 0xffffff) | ((uint64_t)a1 < v119)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v120 >> 9)) = 1;
                }
            }
        L_b150:
            v121 = *(uint32_u *)&local_258[4];
            if (v121 == 0) {
                return v121;
            }
            v122 = 0;
            for (;;) {
                v1 = *(ptr_u *)(local_298 + v122 + 168);
                if (v1 != NULL) {
                    v1 = (struct s_144484d20_32 *)((fn_t)v1)(((uint64_t)local_241 + v122) & 0xfffffffffffffff0);
                }
                v122 = v122 + 104;
                if ((uint64_t)v121 * 104 == v122) {
                    return (uint64_t)v1;
                }
            }
        }
    }
L_b106:
    v123 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v123 != 0) {
        return (uint64_t)v1;
    }
    v124 = *(uint64_u *)&g_14abce1e8;
    v125 = (uint64_t)a1 - v124;
    v126 = (uint64_t)a1 < v124;
    if (((v125 > 0xffffff) | v126) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v126;
    }
    v1 = *(ptr_u *)&g_14abce1f8;
    *(uint8_t *)((void *)v1 + (v125 >> 9)) = 1;
    return (uint64_t)v1;
}
