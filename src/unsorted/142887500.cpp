#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142887500.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/140005570.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140057650.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/140103600.h"
#include "unsorted/140103630.h"
#include "unsorted/140103740.h"
#include "unsorted/140129290.h"
#include "unsorted/140301860.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404dd080.h"
#include "unsorted/1404dd290.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/140531240.h"
#include "unsorted/14079e350.h"
#include "unsorted/1407bab10.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140c00c20.h"
#include "unsorted/140cee0b0.h"
#include "unsorted/140fbc780.h"
#include "unsorted/141046e70.h"
#include "unsorted/141046e90.h"
#include "unsorted/141046ed0.h"
#include "unsorted/1413f4540.h"
#include "unsorted/141b16390.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/142228210.h"
#include "unsorted/142882ef0.h"
#include "unsorted/1428874a0.h"
#include "unsorted/142ebaa30.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/142ee02c0.h"
#include "unsorted/142ee3e60.h"
#include "unsorted/142ee3f70.h"
#include "unsorted/142ee53b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144fa9440.h"
#include "unsorted/145416470.h"
#include "unsorted/145bf66b0.h"

struct class_1462fad40 *class_1462fad40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462fad40::vf1()
{
    uint32_t v1, v4;
    struct s_142887530_32 *v2;
    uint64_t v3;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140004ce0_1 *)(((char *)((void *)this)) + 16));
    v3 = (uint64_t)v1 * 1096;
    do {
        v4 = v2->f0x8_32;
        if ((uint8_t)sub_142887700(this->f0x5a04_8, v4) != 0) {
            VCALL(v2, 1)(v2, v4);
        }
        v2 = ((struct s_140004ce0_1 *)(((char *)((void *)v2)) + 1096));
        v3 = v3 - 1096;
    } while (v3 != 0);
    return;
}

void class_1462fad40::vf2()
{
    uint64_t v1, v5;
    struct s_142887580_32 *v2;
    uint32_t v3;
    void *v4;

    if (this->f0x5a04_8 != 1) {
        v1 = 0;
    } else {
        v2 = (struct s_142887580_32 *)sub_1428856e0();
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2->f0xc_32 == 25);
        }
    }
    sub_142ede390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), 0x781e7a31, v1);
    v3 = this->f0xc_32;
    if (v3 != 0) {
        v4 = ((char *)((void *)this)) + 16;
        v5 = (uint64_t)v3 * 1096;
        do {
            VCALL(v4, 2)(v4);
            v4 = ((char *)(v4)) + 1096;
            v5 = v5 - 1096;
        } while (v5 != 0);
    }
    return;
}

int8_t class_1462fad40::vf4()
{
    return this->f0x59f8_32 == 1;
}

int8_t class_1462fad40::vf6()
{
    this->f0x59fc_64 = 0;
    return 1;
}

int32_t class_1462fad40::vf7()
{
    uint32_t v1, v2, v3;
    uint8_t v4;
    void *v5;
    uint64_t v6;

    v1 = this->f0x59fc_32;
    if (v1 != 1) {
        if (v1 != 0) {
            return 1;
        }
        v2 = this->f0xc_32;
        v3 = this->f0x5a00_32;
        if (v3 >= v2) {
            return 0;
        }
        v4 = this->f0x5a04_8;
        v5 = ((char *)((void *)this)) + (uint64_t)v3 * 1096 + 24;
        v6 = v3;
        for (;;) {
            if ((uint8_t)sub_142887700(v4, *(uint32_u *)v5) != 0) break;
            v6 = v6 + 1;
            this->f0x5a00_32 = v6;
            if (v2 == v6) {
                return 0;
            }
            v5 = ((char *)(v5)) + 1096;
        }
        sub_142887720(((struct s_142887720_0 *)(((char *)((void *)this)) + 16 + v6 * 1096)));
        this->f0x59fc_32 = 1;
    }
    if ((uint32_t)sub_1428877e0(((struct s_1428877e0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x5a00_32 * 1096 + 16))) != 0) {
        return 1;
    }
    this->f0x5a00_32 = this->f0x5a00_32 + 1;
    this->f0x59fc_32 = 0;
    return 1;
}

struct class_14659e650 *class_1462fad40__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469329c8));
}

int8_t sub_142887700(uint8_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1 & 1) != 0) {
        v1 = 1;
    } else {
        v2 = sub_1413f4ab0(a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_142887720(struct s_142887720_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x440_32 = 0;
    a1->f0x400_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1008) = 0;
    v1 = a1->f0x398_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x398_64 = 0;
    a1->f0x3a0_32 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)a1)) + 1032)));
    v2 = a1->f0x418_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x418_64 = 0;
    a1->f0x420_32 = 0;
    v3 = a1->f0x430_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x430_64 = 0;
    a1->f0x438_32 = 0;
    a1->f0x428_8 = 1;
    return;
}

int32_t sub_1428877e0(struct s_1428877e0_0 *a1)
{
    uint32_t v1, v5, v8, v11, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v33, v37, v38, v39, v42,
        v43, v44, v45, v47, v48, v49, v50, v51, v66, v70, v74, v77, v78, v80, v81, v82, v84, v85, v86,
        v87, v88, v89, v94, v96, v97, v98, v107, v109, v110, v113, v119, v121, v125, v129, v131, v133,
        v155, v156;
    uint64_t v2, v4, v6, v9, v10, v12, v13, v18, v27, v28, v29, v30, v31, v32, v35, v40, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v71, v72, v75, v79, v83,
        v91, v93, v95, v99, v100, v101, v102, v103, v106, v120, v122, v127, v134, v136, v142, v146, v150,
        v152, v158, v160;
    uint16_t v3, v104, v111, v114, v123, v126, v137, v147, v157;
    struct s_1428877e0_32 *v7;
    uint128_t v15, v19, v41, v73;
    uint8_t v34, v90;
    bool v36;
    void *v46, *v76, *v117, *v128, *v132, *v138, *v139, *v140, *v141, *v143, *v144, *v153, *v159;
    int32_t v92, v135;
    struct s_1428877e0_33 *v105, *v108, *v112, *v115, *v116, *v118;
    struct s_1428877e0_34 *v124, *v130, *v148, *v151;
    struct s_1428877e0_35 *v145;
    int64_t v149, v154;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a1->f0x440_32;
    if (v1 > 6) {
        return 1;
    }
    switch ((uint64_t)v1) {
    case 0:
        a1->f0x400_64 = 0;
        *(uint128_u *)&a1->f0x3f0_32 = 0;
        v2 = a1->f0x398_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x398_64 = 0;
        a1->f0x3a0_32 = 0;
        sub_140005570(((struct s_140005570_0 *)(((char *)((void *)a1)) + 1032)));
        v3 = a1->f0x3e8_16;
        if (v3 == 0) {
            v4 = 0;
            v5 = a1->f0x404_32;
        } else {
            v4 = a1->f0x3e0_64;
            local_70 = (uint64_t)&a1->f0x3f0_32;
            v6 = v4 + ((uint64_t)v3 << 3);
            local_80 = v6;
            do {
                v7 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v4));
                v8 = a1->f0x408_32;
                v9 = a1->f0x410_64;
                local_88 = v4;
                v10 = v7->f0x10_64;
                local_a0 = v10;
                if (v8 == 0) {
                    v11 = v8 << 4;
                } else {
                    v12 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                    v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                    v14 = (v13 >> 33) ^ v13;
                    v15 = (uint8_t)v14 & 0x7f;
                    v16 = v14 >> 7;
                    for (;;) {
                        v17 = v16 & (v8 - 1);
                        v18 = v9 + (uint64_t)v17 * 400;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = (uint16_t)v20;
                            do {
                                v22 = ctz32(v21);
                                if (*(uint64_u *)(v18 + 16 + (uint64_t)v22 * 24) != v10) goto continue_142887960;
                                v23 = v22 | (v17 << 4);
                                if (v23 == -1) {
                                    v11 = v8 << 4;
                                    goto L_b20;
                                }
                                v24 = v8 << 4;
                                if (v23 == v24) {
                                    v11 = v23;
                                    goto L_b20;
                                }
                                v11 = v23;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v11 & 0xf) + ((uint64_t)(v11 >> 4) * 400 + v9)))) goto L_b20;
                                    v25 = v11 + 1;
                                    if (v24 == v25) {
                                        v11 = v24;
                                        goto L_b20;
                                    }
                                    v11 = v25;
                                }
                            continue_142887960:
                                v26 = (v21 - 1) & v21;
                                v21 = v26;
                            } while (v21 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                        v16 = v17 + 1;
                    }
                    v11 = v8 << 4;
                }
            L_b20:
                v27 = (uint64_t)(v8 & 0xfffffff) * 400;
                v28 = (v11 & 0xf) * 24;
                v29 = (uint64_t)(v11 >> 4) * 400 + v28;
                if (v29 != v27) {
                    v30 = v9 + (v29 + 16) + 16;
                    *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
                } else {
                    v31 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                    v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
                    v33 = (v32 >> 33) ^ v32;
                    v34 = (uint8_t)v33 & 0x7f;
                    *(uint64_u *)local_90 = v33 >> 7;
                    local_74 = ((uint64_t)v33 & 0xffffffffffffff00) | v34;
                    v35 = v8;
                    for (;;) {
                        local_98 = v9;
                        v36 = (uint32_t)v35 == 0;
                        if (v36) {
                            v37 = 0;
                        } else {
                            v38 = *(uint64_u *)local_90;
                            for (;;) {
                                v39 = v38 & (uint32_t)(v35 - 1);
                                v40 = v9 + (uint64_t)v39 * 400;
                                v41 = *(uint128_t *)v40;
                                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v42 != 0) {
                                    v27 = (uint16_t)v42;
                                    do {
                                        v43 = ctz32((uint32_t)v27);
                                        if (*(uint64_u *)(v40 + 16 + (uint64_t)v43 * 24) != v10) goto continue_142887a91;
                                        v44 = (uint32_t)v35 << 4;
                                        v45 = v43 | (v39 << 4);
                                        if (v45 == v44) {
                                            v29 = v45;
                                            v7 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v4));
                                            v28 = v9;
                                            goto L_b59;
                                        }
                                        v29 = v45;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v29 & 0xf) + ((uint64_t)((uint32_t)v29 >> 4) * 400 + v9)))) {
                                                v7 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v4));
                                                v28 = v9;
                                                goto L_b59;
                                            }
                                            v46 = (void *)(uint64_t)(uint32_t)(v29 + 1);
                                            if (v44 - 1 != (uint32_t)v29) {
                                                v29 = (uint64_t)v46;
                                            } else {
                                                break;
                                            }
                                        }
                                        v7 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v4));
                                        v28 = v9;
                                        v29 = (uint64_t)v46;
                                        goto L_b59;
                                    continue_142887a91:
                                        v47 = ((uint32_t)v27 - 1) & (uint32_t)v27;
                                        v27 = v47;
                                    } while (v47 != 0);
                                }
                                v48 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                if (v48 != 0) break;
                                v38 = v39 + 1;
                            }
                            v49 = a1->f0x40c_32;
                            v50 = (uint32_t)v35 * 1392 / 100;
                            if (v49 != v50) break;
                            v37 = v49;
                        }
                        v51 = v37 << 1;
                        v52 = mulhi_u64((uint64_t)(v51 < 17 ? 16 : v51) * 100 + 86, 0x2f149902f149903) - 1;
                        v53 = (v52 >> 1) | v52;
                        v54 = (v53 >> 2) | v53;
                        v55 = (v54 >> 4) | v54;
                        v56 = (v55 >> 8) | v55;
                        v57 = ((v56 >> 16) | v56) + 1;
                        v58 = (v57 >> 4) * 400;
                        v59 = sub_144d9c140(16, v58);
                        a1->f0x410_64 = v59;
                        a1->f0x408_32 = (uint32_t)(v57 >> 4);
                        v60 = 0;
                        do {
                            *(uint64_u *)(v59 + v60) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v59 + v60))) + 8) = 0x8080808080808080;
                            v60 = v60 + 400;
                        } while (v58 != v60);
                        if (!v36) {
                            v61 = v9;
                            do {
                                v62 = 0;
                                do {
                                    v63 = v61 + v62;
                                    if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b43;
                                    v64 = v61 + 16 + v62 * 24;
                                    v65 = *(uint64_u *)v64;
                                    v66 = a1->f0x408_32 - 1;
                                    v67 = ((v65 >> 33) ^ v65) * 0xff51afd7ed558ccd;
                                    v68 = a1->f0x410_64;
                                    v69 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
                                    v70 = (v69 >> 33) ^ v69;
                                    v71 = (v70 >> 7) & v66;
                                    for (;;) {
                                        v72 = v68 + v71 * 400;
                                        v73 = *(uint128_t *)v72;
                                        v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                                        if (v74 != 0) break;
                                        v71 = ((uint32_t)v71 + 1) & v66;
                                    }
                                    v75 = ctz32(v74);
                                    *(uint8_t *)(v72 + v75) = (uint8_t)v70 & 0x7f;
                                    v76 = (void *)(v72 + v75 * 24);
                                    *(uint64_u *)(((char *)(v76)) + 32) = *(uint64_u *)(v64 + 16);
                                    *(uint128_u *)(((char *)(v76)) + 16) = *(uint128_u *)v64;
                                    *(uint8_t *)v63 = 128;
                                continue_b43:
                                    v62 = v62 + 1;
                                } while (v62 != 16);
                                v61 = v61 + 400;
                            } while (v61 != (uint64_t)(uint32_t)v35 * 400 + v9);
                        }
                        if (v9 != 0) {
                            sub_144d9c130(v9);
                        }
                        v9 = a1->f0x410_64;
                        v35 = a1->f0x408_32;
                    }
                    v77 = ctz32(v48);
                    v78 = (v39 << 4) | v77;
                    *(uint8_t *)(v40 + v77) = v34;
                    a1->f0x40c_32 = a1->f0x40c_32 + 1;
                    v79 = a1->f0x410_64;
                    v80 = a1->f0x408_32 << 4;
                    if (v78 == v80) {
                        v81 = v78;
                        v27 = v50;
                    } else {
                        v81 = v78;
                        for (;;) {
                            v27 = (uint64_t)(v81 >> 4) * 400 + v79;
                            if (!sub_overflow_s8(0, *(uint8_t *)((v81 & 0xf) + v27))) break;
                            v82 = v81 + 1;
                            if (v80 == v82) {
                                v81 = v80;
                                break;
                            }
                            v81 = v82;
                        }
                    }
                    v28 = (uint64_t)(v81 >> 4) * 400;
                    v83 = v79 + v28 + (uint64_t)(v81 & 0xf) * 24;
                    *(uint64_u *)(v83 + 16) = v10;
                    *(uint64_u *)(v83 + 24) = v10;
                    *(uint32_u *)(v83 + 32) = 1;
                    v7 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v4));
                    v29 = v10;
                }
            L_b59:
                v84 = (uint32_t)VCALL(v7, 2)(v7, v28, v29, v27)   - 1;
                if (v84 > 4) goto continue_142887d94;
                switch ((uint64_t)v84) {
                case 0:
                    a1->f0x3f0_32 = a1->f0x3f0_32 + 1;
                    break;
                case 1:
                    a1->f0x3f4_32 = a1->f0x3f4_32 + 1;
                    break;
                case 2:
                    a1->f0x3f8_32 = a1->f0x3f8_32 + 1;
                    break;
                case 3:
                    a1->f0x3fc_32 = a1->f0x3fc_32 + 1;
                    break;
                case 4:
                    a1->f0x400_32 = a1->f0x400_32 + 1;
                    break;
                default:
                    __unreachable();
                }
            continue_142887d94:
                v4 = v4 + 8;
                v85 = a1->f0x404_32 + 1;
                a1->f0x404_32 = v85;
            } while (v4 != v6);
            v5 = v85;
        }
        a1->f0x440_32 = a1->f0x440_32 + 1;
        if (v5 > 9) {
            return 1;
        }
        v86 = (v4 & 0xffffffffffffff00) | 1;
        break;
    case 1:
        v86 = 0;
        break;
    case 2:
        v87 = v1;
        v86 = 0;
        goto L_b96;
    case 3:
        v86 = 0;
        v88 = v1;
        goto L_b99;
    case 4:
        v89 = 0;
        goto L_b107;
    case 5:
        v90 = 0;
        goto L_b121;
    case 6:
        goto L_b126;
    default:
        __unreachable();
    }
    v91 = a1->f0x418_64;
    if (v91 != 0) {
        sub_144d9c130(v91);
    }
    a1->f0x418_64 = 0;
    a1->f0x420_32 = 0;
    v92 = a1->f0x40c_32;
    if (v92 != 0) {
        v93 = sub_144d9c140(8, (int64_t)v92 << 4);
        a1->f0x422_16 = v92;
        a1->f0x418_64 = v93;
        *(uint32_u *)local_90 = v86;
        v94 = a1->f0x408_32;
        v95 = a1->f0x410_64;
        v96 = v94 << 4;
        if (v96 == 0) {
            v97 = 0;
        } else {
            v97 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)((v97 & 0xf) + ((uint64_t)(v97 >> 4) * 400 + v95)))) break;
                v98 = v97 + 1;
                if (v96 == v98) {
                    v97 = v96;
                    break;
                }
                v97 = v98;
            }
        }
        v99 = (uint64_t)(v94 & 0xfffffff) * 400;
        local_80 = (uint64_t)&a1->f0x408_32;
        v100 = (uint64_t)(v97 >> 4) * 400 + (v97 & 0xf) * 24;
        if (v100 != v99) {
            v101 = v99 + 16;
            v102 = v95 + 8;
            local_a0 = v95;
            local_98 = v101;
            local_88 = v102;
            v103 = v100 + 16;
            do {
                v104 = a1->f0x420_16;
                v105 = (struct s_1428877e0_33 *)a1->f0x418_64;
                if (v104 != a1->f0x422_16) {
                    v106 = v104;
                } else {
                    v107 = (uint32_t)v104 + 16;
                    v108 = (struct s_1428877e0_33 *)sub_144d9c140(8, v107 << 4);
                    memcpy(v108, v105, (uint32_t)v104 << 4);
                    if (v105 != NULL) {
                        sub_144d9c130(((uint64_t)(v105)));
                    }
                    a1->f0x422_16 = v107;
                    a1->f0x418_64 = (uint64_t)v108;
                    v106 = a1->f0x420_16;
                    v105 = v108;
                }
                a1->f0x420_16 = v106 + 1;
                *(uint128_u *)(((char *)((void *)v105)) + ((uint32_t)(uint16_t)v106 << 4)) = *(uint128_u *)(v103 + v102);
                if (v97 == v96) {
                    v109 = v96;
                    goto continue_b93;
                }
                v109 = v97 + 1;
                for (;;) {
                    if (v109 >= v96) {
                        if (v109 == v96) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v109 & 0xf) + ((uint64_t)(v109 >> 4) * 400 + v95)))) goto continue_b93;
                    v109 = v109 + 1;
                }
                v109 = v96;
            continue_b93:
                v103 = (uint64_t)(v109 >> 4) * 400 + (v109 & 0xf) * 24 + 16;
                v97 = v109;
            } while (v103 != v101);
        }
        sub_140005570(((struct s_140005570_0 *)(((char *)((void *)a1)) + 1032)));
        v86 = *(uint32_u *)local_90;
    }
    v110 = a1->f0x440_32 + 1;
    a1->f0x440_32 = v110;
    if ((uint8_t)v86 == 0) {
        return 1;
    }
    v87 = v110;
L_b96:
    v111 = a1->f0x420_16;
    if (v111 != 0) {
        v112 = (struct s_1428877e0_33 *)a1->f0x418_64;
        sub_14222c0a0(v112, ((struct s_140fbc780_37 *)(((char *)((void *)v112)) + ((uint32_t)v111 << 4))), v111);
        v87 = a1->f0x440_32;
    }
    v113 = v87 + 1;
    a1->f0x440_32 = v113;
    if ((uint8_t)v86 == 0) {
        return 1;
    }
    v88 = v113;
L_b99:
    v114 = a1->f0x420_16;
    if (v114 == 0) {
        v115 = (struct s_1428877e0_33 *)a1->f0x418_64;
        v89 = v86;
        if (v115 != NULL) {
            sub_144d9c130(((uint64_t)(v115)));
            v88 = a1->f0x440_32;
        }
    } else {
        if (a1->f0x3a2_16 < v114) {
            sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 920)), v114, a1->f0x3a0_16);
        }
        v116 = (struct s_1428877e0_33 *)a1->f0x418_64;
        v117 = (void *)a1->f0x398_64;
        v118 = v116;
        v119 = a1->f0x3a0_16;
        v120 = v114;
        do {
            v121 = v119 + 1;
            *(uint64_u *)(((char *)(v117)) + ((uint64_t)(uint16_t)v119 << 3)) = v118->f0x0_64;
            v118 = ((struct s_140fbc780_37 *)(((char *)((void *)v118)) + 16));
            v119 = v121;
            v120 = v120 - 1;
        } while (v120 != 0);
        a1->f0x3a0_16 = v121;
        v89 = v86;
        sub_144d9c130(((uint64_t)(v116)));
        v88 = a1->f0x440_32;
    }
    a1->f0x418_64 = 0;
    a1->f0x420_32 = 0;
    a1->f0x440_32 = v88 + 1;
    if ((uint8_t)v89 == 0) {
        return 1;
    }
L_b107:
    v122 = a1->f0x430_64;
    *(uint32_u *)local_90 = v89;
    if (v122 != 0) {
        sub_144d9c130(v122);
    }
    a1->f0x430_64 = 0;
    a1->f0x438_32 = 0;
    a1->f0x428_8 = 1;
    v123 = a1->f0x3a0_16;
    if (v123 != 0) {
        v124 = (struct s_1428877e0_34 *)sub_144d9c140(8, (uint32_t)v123 << 4);
        a1->f0x43a_16 = v123;
        a1->f0x430_64 = (uint64_t)v124;
        v125 = a1->f0x438_16;
        v126 = v123;
        v127 = 0;
        do {
            v128 = (void *)a1->f0x398_64;
            a1->f0x428_8 = 0;
            if ((uint16_t)v125 != v126) goto continue_b115;
            v129 = (uint64_t)v126 + 16;
            v130 = (struct s_1428877e0_34 *)sub_144d9c140(8, v129 << 4);
            memcpy(v130, v124, (uint32_t)v126 << 4);
            if (v124 != NULL) {
                sub_144d9c130(((uint64_t)(v124)));
            }
            a1->f0x43a_16 = v129;
            a1->f0x430_64 = (uint64_t)v130;
            v125 = a1->f0x438_16;
            v124 = v130;
            v126 = v129;
        continue_b115:
            v131 = v125 + 1;
            a1->f0x438_16 = v131;
            v132 = ((char *)((void *)v124)) + ((uint32_t)(uint16_t)v125 << 4);
            *(uint64_u *)v132 = *(uint64_u *)(((char *)(v128)) + (v127 << 3));
            *(uint32_u *)(((char *)(v132)) + 8) = v127;
            v127 = v127 + 1;
            v125 = v131;
        } while (v123 != v127);
        if (a1->f0x428_8 == 0) {
            if ((uint16_t)v131 != 0) {
                sub_1428884a0(v124, ((char *)((void *)v124)) + ((uint32_t)(uint16_t)v131 << 4), (uint16_t)v131);
            }
            a1->f0x428_8 = 1;
        }
    }
    a1->f0x440_32 = a1->f0x440_32 + 1;
    v133 = *(uint32_u *)local_90;
    if ((uint8_t)v133 == 0) {
        return 1;
    }
    v90 = v133;
L_b121:
    sub_142888c40(((struct s_142888c40_0 *)(((char *)((void *)a1)) + 16)), a1->f0x3f0_32);
    sub_142888df0(((struct s_142888df0_0 *)(((char *)((void *)a1)) + 120)), a1->f0x3f4_32);
    sub_142889450(((struct s_142889450_0 *)(((char *)((void *)a1)) + 432)), a1->f0x3f8_32);
    sub_1428897e0(((struct s_1428897e0_0 *)(((char *)((void *)a1)) + 664)), a1->f0x3fc_32);
    sub_142889860(((struct s_142889860_0 *)(((char *)((void *)a1)) + 784)), a1->f0x400_32);
    v134 = a1->f0x388_64;
    if (v134 != 0) {
        sub_144d9c130(v134);
    }
    a1->f0x388_64 = 0;
    a1->f0x390_32 = 0;
    v135 = a1->f0x404_32;
    if (v135 != 0) {
        v136 = sub_144d9c140(4, (int64_t)v135 << 2);
        a1->f0x392_16 = v135;
        a1->f0x388_64 = v136;
    }
    a1->f0x440_32 = a1->f0x440_32 + 1;
    if (v90 == 0) {
        return 1;
    }
L_b126:
    v137 = a1->f0x3e8_16;
    if (v137 != 0) {
        v138 = (void *)a1->f0x3e0_64;
        v139 = ((char *)((void *)a1)) + 784;
        v140 = ((char *)((void *)a1)) + 664;
        local_a0 = (uint64_t)v139;
        v141 = ((char *)((void *)a1)) + 432;
        local_98 = (uint64_t)v140;
        v142 = (uint64_t)a1 + 120;
        local_88 = (uint64_t)v141;
        v143 = ((char *)((void *)a1)) + 16;
        *(uint64_u *)local_90 = v142;
        local_80 = (uint64_t)v143;
        v144 = v138;
        do {
            v145 = ((struct s_140481920_32 *)(*(ptr_u *)v144));
            v146 = VCALL(v145, 2)(v145, v142);
            v147 = a1->f0x438_16;
            if (v147 == 0) {
                v142 = v147;
                goto continue_b141;
            }
            v148 = (struct s_1428877e0_34 *)a1->f0x430_64;
            v149 = v145->f0x10_64;
            v150 = v147;
            v151 = v148;
            do {
                v152 = v150 >> 1;
                v153 = ((char *)((void *)v151)) + (v152 << 4);
                v154 = *(uint64_u *)v153;
                v150 = v154 >= v149 ? v152 : ~v152 + v150;
                v151 = (struct s_1428877e0_34 *)(v154 < v149 ? (uint64_t)v153 + 16 : (uint64_t)v151);
            } while ((int64_t)v150 > 0);
            v142 = (uint32_t)v147 << 4;
            if ((uint64_t)v151 == (uint64_t)v148 + v142 || v151->f0x0_64 != (uint64_t)v149) goto continue_b141;
            v155 = (uint32_t)v146 - 1;
            if (v155 > 4) goto continue_b141;
            v156 = v151->f0x8_32;
            switch ((uint64_t)v155) {
            case 0:
                v157 = a1->f0x20_16;
                sub_142889930(((struct s_142888c40_0 *)(v143)), ((struct s_142889930_1 *)(v145)), v156);
                break;
            case 1:
                v157 = a1->f0x88_16;
                sub_1428899d0(((struct s_1428899d0_0 *)(*(uint64_u *)local_90)), ((struct s_1428899d0_1 *)(v145)), v156);
                break;
            case 2:
                v157 = a1->f0x1c0_16;
                sub_142889b80(((struct s_142889450_0 *)(v141)), ((struct s_142889b80_1 *)(v145)), v156);
                break;
            case 3:
                v157 = a1->f0x2a8_16;
                sub_142889ca0(((struct s_1428897e0_0 *)(v140)), ((struct s_140052c00_37 *)(v145)), v156);
                break;
            case 4:
                v157 = a1->f0x320_16;
                sub_142889cd0(((struct s_142889860_0 *)(v139)), ((struct s_142889930_1 *)(v145)), v156);
                break;
            default:
                __unreachable();
            }
            v158 = sub_142889d10((uint32_t)v146, v157);
            v142 = a1->f0x390_16;
            v159 = (void *)a1->f0x388_64;
            a1->f0x390_16 = v142 + 1;
            *(uint32_u *)(((char *)(v159)) + (v142 << 2)) = v158;
        continue_b141:
            v144 = ((char *)(v144)) + 8;
        } while ((uint64_t)v144 != (uint64_t)v138 + ((uint64_t)v137 << 3));
    }
    v160 = a1->f0x430_64;
    if (v160 != 0) {
        sub_144d9c130(v160);
    }
    a1->f0x430_64 = 0;
    a1->f0x438_32 = 0;
    a1->f0x428_8 = 1;
    sub_1428898b0(a1);
    return 0;
}

void sub_1428884a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v11, v12, v16, v17, v23, v54, v57, v60, v63, v64, v70, v76, v78, v84;
    void *v2, *v3, *v5, *v8, *v13, *v21, *v26, *v28, *v36, *v37, *v38, *v39, *v43, *v46, *v50, *v58, *v66,
        *v67, *v68, *v80, *v81, *v82, *v83, *v86, *v87, *v88;
    int64_t v4, v6, v14, v20, v27, v32, v40, v41, v44, v45, v55, v56, v59, v61, v62, v65, v69, v71, v72,
        v73, v74, v75, v77, v79, v85;
    uint128_t v7, v9, v10, v15, v18, v19, v22, v24, v25, v29, v30, v31, v33, v34, v35, v42, v47, v48,
        v49, v51, v52, v53;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = ((char *)(a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (v4 < 41) {
                    v6 = *(uint64_u *)v5;
                    if (v6 < *(int64_u *)a1) {
                        v7 = *(uint128_u *)v5;
                        local_58 = v7;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v7;
                        v6 = *(uint64_u *)v5;
                    }
                    if (*(int64_u *)v3 >= v6) {
                        v8 = v5;
                    } else {
                        v9 = *(uint128_u *)v3;
                        local_58 = v9;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v9;
                        if (*(int64_u *)v5 >= *(int64_u *)a1) {
                            v8 = v5;
                        } else {
                            v10 = *(uint128_u *)v5;
                            local_58 = v10;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v10;
                            v8 = v5;
                        }
                    }
                } else {
                    v11 = (uint64_t)(v4 + 1) >> 3;
                    v12 = v11 << 4;
                    v13 = ((char *)(a1)) + v12;
                    v14 = *(uint64_u *)v13;
                    if (v14 < *(int64_u *)a1) {
                        v15 = *(uint128_u *)v13;
                        local_58 = v15;
                        *(uint128_u *)v13 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v15;
                        v14 = *(uint64_u *)v13;
                    }
                    v16 = v11 << 5;
                    v17 = v16 + (uint64_t)a1;
                    if (*(int64_u *)v17 < v14) {
                        v18 = *(uint128_u *)v17;
                        local_58 = v18;
                        *(uint128_u *)v17 = *(uint128_u *)v13;
                        *(uint128_u *)v13 = v18;
                        if (*(int64_u *)v13 < *(int64_u *)a1) {
                            v19 = *(uint128_u *)v13;
                            local_58 = v19;
                            *(uint128_u *)v13 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v19;
                        }
                    }
                    v20 = *(uint64_u *)v5;
                    v21 = ((char *)(v5)) - v12;
                    if (v20 < *(int64_u *)v21) {
                        v22 = *(uint128_u *)v5;
                        local_58 = v22;
                        *(uint128_u *)v5 = *(uint128_u *)v21;
                        *(uint128_u *)v21 = v22;
                        v20 = *(uint64_u *)v5;
                    }
                    v23 = v12 + (uint64_t)v5;
                    if (*(int64_u *)v23 < v20) {
                        v24 = *(uint128_u *)v23;
                        local_58 = v24;
                        *(uint128_u *)v23 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v24;
                        if (*(int64_u *)v5 < *(int64_u *)v21) {
                            v25 = *(uint128_u *)v5;
                            local_58 = v25;
                            *(uint128_u *)v5 = *(uint128_u *)v21;
                            *(uint128_u *)v21 = v25;
                        }
                    }
                    v26 = ((char *)(v3)) + (-v11 << 4);
                    v27 = *(uint64_u *)v26;
                    v28 = ((char *)(v3)) - v16;
                    if (v27 < *(int64_u *)v28) {
                        v29 = *(uint128_u *)v26;
                        local_58 = v29;
                        *(uint128_u *)v26 = *(uint128_u *)v28;
                        *(uint128_u *)v28 = v29;
                        v27 = *(uint64_u *)v26;
                    }
                    if (*(int64_u *)v3 < v27) {
                        v30 = *(uint128_u *)v3;
                        local_58 = v30;
                        *(uint128_u *)v3 = *(uint128_u *)v26;
                        *(uint128_u *)v26 = v30;
                        if (*(int64_u *)v26 < *(int64_u *)v28) {
                            v31 = *(uint128_u *)v26;
                            local_58 = v31;
                            *(uint128_u *)v26 = *(uint128_u *)v28;
                            *(uint128_u *)v28 = v31;
                        }
                    }
                    v32 = *(uint64_u *)v5;
                    if (v32 < *(int64_u *)v13) {
                        v33 = *(uint128_u *)v5;
                        local_58 = v33;
                        *(uint128_u *)v5 = *(uint128_u *)v13;
                        *(uint128_u *)v13 = v33;
                        v32 = *(uint64_u *)v5;
                    }
                    if (*(int64_u *)v26 >= v32) {
                        v8 = v5;
                    } else {
                        v34 = *(uint128_u *)v26;
                        local_58 = v34;
                        *(uint128_u *)v26 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v34;
                        if (*(int64_u *)v5 >= *(int64_u *)v13) {
                            v8 = v5;
                        } else {
                            v35 = *(uint128_u *)v5;
                            local_58 = v35;
                            *(uint128_u *)v5 = *(uint128_u *)v13;
                            *(uint128_u *)v13 = v35;
                            v8 = v5;
                        }
                    }
                }
                while ((uint64_t)v8 > (uint64_t)a1) {
                    v36 = ((char *)(v8)) - 16;
                    if (*(uint64_u *)v8 != *(uint64_u *)v36) break;
                    v8 = v36;
                }
                v37 = ((char *)(v5)) + 16;
                while ((uint64_t)v37 < (uint64_t)a2) {
                    if (*(uint64_u *)v8 != *(uint64_u *)v37) break;
                    v37 = ((char *)(v37)) + 16;
                }
                v38 = v37;
                v39 = v8;
                for (;;) {
                    if ((uint64_t)v37 < (uint64_t)a2) {
                        v40 = *(uint64_u *)v8;
                        v41 = *(uint64_u *)v37;
                        if (v40 >= v41) {
                            if (v40 > v41) goto L_142888877;
                            if (v37 != v38) {
                                v42 = *(uint128_u *)v38;
                                local_58 = v42;
                                *(uint128_u *)v38 = *(uint128_u *)v37;
                                *(uint128_u *)v37 = v42;
                            }
                            v38 = ((char *)(v38)) + 16;
                        }
                        v37 = ((char *)(v37)) + 16;
                        continue;
                    }
                L_142888877:
                    if ((uint64_t)v39 <= (uint64_t)a1) {
                        v43 = v39;
                    } else {
                        do {
                            v44 = *(uint64_u *)v8;
                            v43 = ((char *)(v39)) - 16;
                            v45 = *(uint64_u *)v43;
                            if (v45 >= v44) {
                                if (v45 > v44) {
                                    v43 = v39;
                                    goto L_b61;
                                }
                                v46 = ((char *)(v8)) - 16;
                                if (v39 == v8) {
                                    v8 = v46;
                                } else {
                                    v47 = *(uint128_u *)v46;
                                    local_58 = v47;
                                    *(uint128_u *)v46 = *(uint128_u *)v43;
                                    *(uint128_u *)v43 = v47;
                                    v8 = v46;
                                }
                            }
                            v39 = v43;
                        } while ((uint64_t)v39 > (uint64_t)a1);
                    }
                L_b61:
                    if (v37 == a2 && v43 == a1) break;
                    if (v43 == a1) {
                        if (v38 != v37) {
                            v48 = *(uint128_u *)v8;
                            *(uint128_u *)v8 = *(uint128_u *)v38;
                            *(uint128_u *)v38 = v48;
                        }
                        v49 = *(uint128_u *)v8;
                        local_58 = v49;
                        *(uint128_u *)v8 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = v49;
                        v37 = ((char *)(v37)) + 16;
                        v8 = ((char *)(v8)) + 16;
                        v38 = ((char *)(v38)) + 16;
                        v39 = a1;
                    } else {
                        v39 = ((char *)(v43)) - 16;
                        if (v37 == a2) {
                            v50 = ((char *)(v8)) - 16;
                            if (v43 != v8) {
                                v51 = *(uint128_u *)v39;
                                *(uint128_u *)v39 = *(uint128_u *)v50;
                                *(uint128_u *)v50 = v51;
                            }
                            v52 = *(uint128_u *)v50;
                            local_58 = v52;
                            v38 = ((char *)(v38)) - 16;
                            *(uint128_u *)v50 = *(uint128_u *)v38;
                            *(uint128_u *)v38 = v52;
                            v8 = v50;
                        } else {
                            v53 = *(uint128_u *)v37;
                            local_58 = v53;
                            *(uint128_u *)v37 = *(uint128_u *)v39;
                            *(uint128_u *)v39 = v53;
                            v37 = ((char *)(v37)) + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v8 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v38)) {
                    sub_1428884a0(v38, a2, a3);
                    v2 = v8;
                    a2 = v8;
                } else {
                    sub_1428884a0(a1, v8, a3);
                    v2 = a2;
                    a1 = v38;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v54 = (v1 >> 4) - 1;
        v55 = v54 >> 1;
        v56 = v1 >> 5;
        for (;;) {
            v57 = v56 - 1;
            v58 = ((char *)(a1)) + (v57 << 4);
            v59 = *(uint64_u *)v58;
            v60 = *(uint64_u *)(((char *)(v58)) + 8);
            if (v56 > v55) {
                v61 = v57;
            } else {
                v62 = v57;
                do {
                    v63 = v62 << 1;
                    v64 = v63 + 2;
                    v61 = v63 + 1;
                    if (*(int64_u *)(((char *)(a1)) + (v64 << 4)) >= *(int64_u *)(((char *)(a1)) + (v61 << 4))) {
                        v61 = v64;
                    }
                    *(uint128_u *)(((char *)(a1)) + (v62 << 4)) = *(uint128_u *)(((char *)(a1)) + (v61 << 4));
                    v62 = v61;
                } while (v62 < v55);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v61 == v55) {
                *(uint128_u *)(((char *)(a1)) + (v55 << 4)) = *(uint128_u *)(((char *)(a1)) + (v54 << 4));
                v61 = v54;
            }
            if (v61 >= v56) {
                for (;;) {
                    v65 = (v61 - 1) >> 1;
                    v66 = ((char *)(a1)) + (v65 << 4);
                    if (*(int64_u *)v66 >= v59) break;
                    *(uint128_u *)(((char *)(a1)) + (v61 << 4)) = *(uint128_u *)v66;
                    if (v65 < v56) {
                        v61 = v65;
                        break;
                    }
                    v61 = v65;
                }
            }
            v67 = ((char *)(a1)) + (v61 << 4);
            *(uint64_u *)v67 = v59;
            *(uint64_u *)(((char *)(v67)) + 8) = v60;
            if (v56 > 1) {
                v56 = v57;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v68 = ((char *)(a2)) - 16;
            v69 = *(uint64_u *)v68;
            v70 = *(uint64_u *)(((char *)(a2)) - 8);
            *(uint128_u *)v68 = *(uint128_u *)a1;
            v71 = (uint64_t)v68 - (uint64_t)a1;
            v72 = (v71 >> 4) - 1;
            v73 = v72 >> 1;
            if (v73 < 1) {
                v74 = 0;
            } else {
                v75 = 0;
                do {
                    v76 = v75 << 1;
                    v77 = v76 + 2;
                    v74 = v76 + 1;
                    if (*(int64_u *)(((char *)(a1)) + (v77 << 4)) >= *(int64_u *)(((char *)(a1)) + (v74 << 4))) {
                        v74 = v77;
                    }
                    *(uint128_u *)(((char *)(a1)) + (v75 << 4)) = *(uint128_u *)(((char *)(a1)) + (v74 << 4));
                    v75 = v74;
                } while (v75 < v73);
            }
            if (((uint8_t)v71 & 0x10) == 0 && v74 == v73) {
                *(uint128_u *)(((char *)(a1)) + (v73 << 4)) = *(uint128_u *)(((char *)(a1)) + (v72 << 4));
                v74 = v72;
            }
            if (v74 < 1) goto continue_b106;
            for (;;) {
                v78 = v74 - 1;
                v79 = v78 >> 1;
                v80 = ((char *)(a1)) + (v79 << 4);
                if (*(int64_u *)v80 >= v69) break;
                *(uint128_u *)(((char *)(a1)) + (v74 << 4)) = *(uint128_u *)v80;
                if (v78 <= 1) {
                    v74 = 0;
                    break;
                }
                v74 = v79;
            }
        continue_b106:
            v81 = ((char *)(a1)) + (v74 << 4);
            *(uint64_u *)v81 = v69;
            *(uint64_u *)(((char *)(v81)) + 8) = v70;
            if (v71 <= 16) {
                return;
            }
            a2 = v68;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v82 = ((char *)(a1)) + 16;
    if (v82 == a2) {
        return;
    }
    v83 = a1;
    do {
        v84 = *(uint64_u *)(((char *)(v82)) + 8);
        v85 = *(uint64_u *)(((char *)(v83)) + 16);
        if (v85 >= *(int64_u *)a1) {
            if (v85 >= *(int64_u *)(((char *)(v82)) - 16)) {
                v86 = v82;
            } else {
                v87 = v82;
                for (;;) {
                    v86 = ((char *)(v87)) - 16;
                    *(uint128_u *)v87 = *(uint128_u *)v86;
                    if (v85 < *(int64_u *)(((char *)(v87)) - 32)) {
                        v87 = v86;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v82, ((char *)(v83)) + 32);
            v86 = a1;
        }
        *(uint64_u *)v86 = v85;
        *(uint64_u *)(((char *)(v86)) + 8) = v84;
        v88 = ((char *)(v82)) + 16;
        v83 = v82;
        v82 = v88;
    } while (v82 != a2);
    return;
}

void sub_142888c40(struct s_142888c40_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13;

    sub_142889d80(a1);
    if (a1->f0x12_16 < a2) {
        sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 8)), a2, a1->f0x10_16);
    }
    v1 = (int32_t)a2;
    if (a1->f0x22_16 < a2) {
        v2 = a1->f0x20_16;
        v3 = (void *)a1->f0x18_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x22_16 = a2;
        a1->f0x18_64 = (uint64_t)v4;
    }
    if (a1->f0x32_16 < a2) {
        v5 = a1->f0x30_16;
        v6 = (void *)a1->f0x28_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x32_16 = a2;
        a1->f0x28_64 = (uint64_t)v7;
    }
    if (a1->f0x42_16 < a2) {
        v8 = a1->f0x40_16;
        v9 = (void *)a1->f0x38_64;
        v10 = (void *)sub_144d9c140(4, v1 << 2);
        if (v8 != 0) {
            memcpy(v10, v9, (uint32_t)v8 << 2);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x42_16 = a2;
        a1->f0x38_64 = (uint64_t)v10;
    }
    if (a1->f0x52_16 < a2) {
        sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 72)), a2, a1->f0x50_16);
    }
    if (a1->f0x62_16 >= a2) {
        return;
    }
    v11 = a1->f0x60_16;
    v12 = (void *)a1->f0x58_64;
    v13 = (void *)sub_144d9c140(1, v1);
    if (v11 != 0) {
        memcpy(v13, v12, v11);
    }
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x62_16 = a2;
    a1->f0x58_64 = (uint64_t)v13;
    return;
}

void sub_142888df0(struct s_142888df0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25, *v27,
        *v28, *v30, *v31, *v33, *v34, *v36, *v37, *v39, *v40;

    sub_142889fb0(a1);
    sub_142888c40(((struct s_142888c40_0 *)(a1)), a2);
    v1 = (int32_t)a2;
    if (a1->f0x72_16 < a2) {
        v2 = a1->f0x70_16;
        v3 = (void *)a1->f0x68_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x72_16 = a2;
        a1->f0x68_64 = (uint64_t)v4;
    }
    if (a1->f0x82_16 < a2) {
        v5 = a1->f0x80_16;
        v6 = (void *)a1->f0x78_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x82_16 = a2;
        a1->f0x78_64 = (uint64_t)v7;
    }
    if (a1->f0x92_16 < a2) {
        v8 = a1->f0x90_16;
        v9 = (void *)a1->f0x88_64;
        v10 = (void *)sub_144d9c140(4, v1 << 2);
        if (v8 != 0) {
            memcpy(v10, v9, (uint32_t)v8 << 2);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x92_16 = a2;
        a1->f0x88_64 = (uint64_t)v10;
    }
    if (a1->f0xa2_16 < a2) {
        v11 = a1->f0xa0_16;
        v12 = (void *)a1->f0x98_64;
        v13 = (void *)sub_144d9c140(4, v1 << 2);
        if (v11 != 0) {
            memcpy(v13, v12, (uint32_t)v11 << 2);
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0xa2_16 = a2;
        a1->f0x98_64 = (uint64_t)v13;
    }
    if (a1->f0xb2_16 < a2) {
        v14 = a1->f0xb0_16;
        v15 = (void *)a1->f0xa8_64;
        v16 = (void *)sub_144d9c140(4, v1 << 2);
        if (v14 != 0) {
            memcpy(v16, v15, (uint32_t)v14 << 2);
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0xb2_16 = a2;
        a1->f0xa8_64 = (uint64_t)v16;
    }
    if (a1->f0xc2_16 < a2) {
        v17 = a1->f0xc0_16;
        v18 = (void *)a1->f0xb8_64;
        v19 = (void *)sub_144d9c140(4, v1 << 2);
        if (v17 != 0) {
            memcpy(v19, v18, (uint32_t)v17 << 2);
        }
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        a1->f0xc2_16 = a2;
        a1->f0xb8_64 = (uint64_t)v19;
    }
    if (a1->f0xd2_16 < a2) {
        v20 = a1->f0xd0_16;
        v21 = (void *)a1->f0xc8_64;
        v22 = (void *)sub_144d9c140(4, v1 << 2);
        if (v20 != 0) {
            memcpy(v22, v21, (uint32_t)v20 << 2);
        }
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        a1->f0xd2_16 = a2;
        a1->f0xc8_64 = (uint64_t)v22;
    }
    if (a1->f0xe2_16 < a2) {
        v23 = a1->f0xe0_16;
        v24 = (void *)a1->f0xd8_64;
        v25 = (void *)sub_144d9c140(4, v1 << 2);
        if (v23 != 0) {
            memcpy(v25, v24, (uint32_t)v23 << 2);
        }
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
        a1->f0xe2_16 = a2;
        a1->f0xd8_64 = (uint64_t)v25;
    }
    if (a1->f0xf2_16 < a2) {
        v26 = a1->f0xf0_16;
        v27 = (void *)a1->f0xe8_64;
        v28 = (void *)sub_144d9c140(4, v1 << 2);
        if (v26 != 0) {
            memcpy(v28, v27, (uint32_t)v26 << 2);
        }
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
        a1->f0xf2_16 = a2;
        a1->f0xe8_64 = (uint64_t)v28;
    }
    if (a1->f0x102_16 < a2) {
        v29 = a1->f0x100_16;
        v30 = (void *)a1->f0xf8_64;
        v31 = (void *)sub_144d9c140(4, v1 << 2);
        if (v29 != 0) {
            memcpy(v31, v30, (uint32_t)v29 << 2);
        }
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
        a1->f0x102_16 = a2;
        a1->f0xf8_64 = (uint64_t)v31;
    }
    if (a1->f0x112_16 < a2) {
        v32 = a1->f0x110_16;
        v33 = (void *)a1->f0x108_64;
        v34 = (void *)sub_144d9c140(4, v1 << 2);
        if (v32 != 0) {
            memcpy(v34, v33, (uint32_t)v32 << 2);
        }
        if (v33 != NULL) {
            sub_144d9c130(((uint64_t)(v33)));
        }
        a1->f0x112_16 = a2;
        a1->f0x108_64 = (uint64_t)v34;
    }
    if (a1->f0x122_16 < a2) {
        v35 = a1->f0x120_16;
        v36 = (void *)a1->f0x118_64;
        v37 = (void *)sub_144d9c140(1, v1);
        if (v35 != 0) {
            memcpy(v37, v36, v35);
        }
        if (v36 != NULL) {
            sub_144d9c130(((uint64_t)(v36)));
        }
        a1->f0x122_16 = a2;
        a1->f0x118_64 = (uint64_t)v37;
    }
    if (a1->f0x132_16 >= a2) {
        return;
    }
    v38 = a1->f0x130_16;
    v39 = (void *)a1->f0x128_64;
    v40 = (void *)sub_144d9c140(4, v1 << 2);
    if (v38 != 0) {
        memcpy(v40, v39, (uint32_t)v38 << 2);
    }
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    a1->f0x132_16 = a2;
    a1->f0x128_64 = (uint64_t)v40;
    return;
}

void sub_142889450(struct s_142889450_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11, v14, v17, v20, v23;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25;

    sub_142889e70(a1);
    sub_142888c40(((struct s_142888c40_0 *)(a1)), a2);
    v1 = (int32_t)a2;
    if (a1->f0x72_16 < a2) {
        v2 = a1->f0x70_16;
        v3 = (void *)a1->f0x68_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x72_16 = a2;
        a1->f0x68_64 = (uint64_t)v4;
    }
    if (a1->f0x82_16 < a2) {
        v5 = a1->f0x80_16;
        v6 = (void *)a1->f0x78_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x82_16 = a2;
        a1->f0x78_64 = (uint64_t)v7;
    }
    if (a1->f0x92_16 < a2) {
        v8 = a1->f0x90_16;
        v9 = (void *)a1->f0x88_64;
        v10 = (void *)sub_144d9c140(1, v1);
        if (v8 != 0) {
            if (v8 == 16) {
                *(uint128_u *)v10 = *(uint128_u *)v9;
                goto L_b45;
            }
            if (v8 == 32) {
                *(v256_u *)v10 = *(v256_u *)v9;
                goto L_b45;
            }
            memcpy(v10, v9, v8);
        }
        if (v9 != NULL) {
        L_b45:
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x92_16 = a2;
        a1->f0x88_64 = (uint64_t)v10;
    }
    if (a1->f0xa2_16 < a2) {
        v11 = a1->f0xa0_16;
        v12 = (void *)a1->f0x98_64;
        v13 = (void *)sub_144d9c140(4, v1 << 2);
        if (v11 != 0) {
            memcpy(v13, v12, (uint32_t)v11 << 2);
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0xa2_16 = a2;
        a1->f0x98_64 = (uint64_t)v13;
    }
    if (a1->f0xb2_16 < a2) {
        v14 = a1->f0xb0_16;
        v15 = (void *)a1->f0xa8_64;
        v16 = (void *)sub_144d9c140(4, v1 << 2);
        if (v14 != 0) {
            memcpy(v16, v15, (uint32_t)v14 << 2);
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0xb2_16 = a2;
        a1->f0xa8_64 = (uint64_t)v16;
    }
    if (a1->f0xc2_16 < a2) {
        v17 = a1->f0xc0_16;
        v18 = (void *)a1->f0xb8_64;
        v19 = (void *)sub_144d9c140(1, v1);
        if (v17 != 0) {
            memcpy(v19, v18, v17);
        }
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        a1->f0xc2_16 = a2;
        a1->f0xb8_64 = (uint64_t)v19;
    }
    if (a1->f0xd2_16 < a2) {
        v20 = a1->f0xd0_16;
        v21 = (void *)a1->f0xc8_64;
        v22 = (void *)sub_144d9c140(1, v1);
        if (v20 != 0) {
            memcpy(v22, v21, v20);
        }
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        a1->f0xd2_16 = a2;
        a1->f0xc8_64 = (uint64_t)v22;
    }
    if (a1->f0xe2_16 >= a2) {
        return;
    }
    v23 = a1->f0xe0_16;
    v24 = (void *)a1->f0xd8_64;
    v25 = (void *)sub_144d9c140(1, v1);
    if (v23 != 0) {
        memcpy(v25, v24, v23);
    }
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    a1->f0xe2_16 = a2;
    a1->f0xd8_64 = (uint64_t)v25;
    return;
}

void sub_1428897e0(struct s_1428897e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3;

    sub_142889e40(a1);
    sub_142888c40(((struct s_142888c40_0 *)(a1)), a2);
    if (a1->f0x72_16 >= a2) {
        return;
    }
    v1 = a1->f0x70_16;
    v2 = (void *)a1->f0x68_64;
    v3 = (void *)sub_144d9c140(4, (int64_t)(int32_t)a2 << 2);
    if (v1 != 0) {
        memcpy(v3, v2, (uint32_t)v1 << 2);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x72_16 = a2;
    a1->f0x68_64 = (uint64_t)v3;
    return;
}

void sub_142889860(struct s_142889860_0 *a1, uint32_t a2)
{
    sub_142889d20(a1);
    sub_142888c40(((struct s_142888c40_0 *)(a1)), a2);
    if (a1->f0x72_16 >= a2) {
        return;
    }
    sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)a1)) + 104)), a2, a1->f0x70_16); return;
}

void sub_1428898b0(struct s_1428898b0_0 *a1)
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x3e0_64;
    v2 = a1->f0x3e8_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x3e0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x3e0_64 = 0;
    a1->f0x3e8_32 = 0;
    return;
}

int8_t sub_142889930(struct s_142889930_0 *a1, struct s_142889930_1 *a2, uint32_t a3)
{
    uint16_t v1, v4, v6, v9, v12, v15;
    uint64_t v2, v13;
    void *v3, *v5, *v8, *v11, *v14, *v17;
    uint32_t v7, v10;
    uint8_t v16;

    v1 = a1->f0x10_16;
    v2 = a2->f0x8_64;
    v3 = (void *)a1->f0x8_64;
    a1->f0x10_16 = v1 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)v1 << 3)) = v2;
    v4 = a1->f0x20_16;
    v5 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2)) = a3;
    v6 = a1->f0x30_16;
    v7 = a2->f0x18_32;
    v8 = (void *)a1->f0x28_64;
    a1->f0x30_16 = v6 + 1;
    *(uint32_u *)(((char *)(v8)) + ((uint64_t)v6 << 2)) = v7;
    v9 = a1->f0x40_16;
    v10 = a2->f0x1c_32;
    v11 = (void *)a1->f0x38_64;
    a1->f0x40_16 = v9 + 1;
    *(uint32_u *)(((char *)(v11)) + ((uint64_t)v9 << 2)) = v10;
    v12 = a1->f0x50_16;
    v13 = a2->f0x20_64;
    v14 = (void *)a1->f0x48_64;
    a1->f0x50_16 = v12 + 1;
    *(uint64_u *)(((char *)(v14)) + ((uint64_t)v12 << 3)) = v13;
    v15 = a1->f0x60_16;
    v16 = a2->f0x28_8;
    v17 = (void *)a1->f0x58_64;
    a1->f0x60_16 = v15 + 1;
    *(uint8_t *)(((char *)(v17)) + v15) = v16;
    return v16;
}

void sub_1428899d0(struct s_1428899d0_0 *a1, struct s_1428899d0_1 *a2, uint32_t a3)
{
    uint16_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37;
    uint32_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v38;
    void *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39;
    uint8_t v35;

    sub_142889930(((struct s_142888c40_0 *)(a1)), ((struct s_142889930_1 *)(a2)), a3);
    v1 = a1->f0x70_16;
    v2 = a2->f0x30_32;
    v3 = (void *)a1->f0x68_64;
    a1->f0x70_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    v4 = a1->f0x80_16;
    v5 = a2->f0x34_32;
    v6 = (void *)a1->f0x78_64;
    a1->f0x80_16 = v4 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)v4 << 2)) = v5;
    v7 = a1->f0x90_16;
    v8 = a2->f0x38_32;
    v9 = (void *)a1->f0x88_64;
    a1->f0x90_16 = v7 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)v7 << 2)) = v8;
    v10 = a1->f0xa0_16;
    v11 = a2->f0x3c_32;
    v12 = (void *)a1->f0x98_64;
    a1->f0xa0_16 = v10 + 1;
    *(uint32_u *)(((char *)(v12)) + ((uint64_t)v10 << 2)) = v11;
    v13 = a1->f0xb0_16;
    v14 = a2->f0x40_32;
    v15 = (void *)a1->f0xa8_64;
    a1->f0xb0_16 = v13 + 1;
    *(uint32_u *)(((char *)(v15)) + ((uint64_t)v13 << 2)) = v14;
    v16 = a1->f0xc0_16;
    v17 = a2->f0x44_32;
    v18 = (void *)a1->f0xb8_64;
    a1->f0xc0_16 = v16 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)v16 << 2)) = v17;
    v19 = a1->f0xd0_16;
    v20 = a2->f0x48_32;
    v21 = (void *)a1->f0xc8_64;
    a1->f0xd0_16 = v19 + 1;
    *(uint32_u *)(((char *)(v21)) + ((uint64_t)v19 << 2)) = v20;
    v22 = a1->f0xe0_16;
    v23 = a2->f0x4c_32;
    v24 = (void *)a1->f0xd8_64;
    a1->f0xe0_16 = v22 + 1;
    *(uint32_u *)(((char *)(v24)) + ((uint64_t)v22 << 2)) = v23;
    v25 = a1->f0xf0_16;
    v26 = a2->f0x50_32;
    v27 = (void *)a1->f0xe8_64;
    a1->f0xf0_16 = v25 + 1;
    *(uint32_u *)(((char *)(v27)) + ((uint64_t)v25 << 2)) = v26;
    v28 = a1->f0x100_16;
    v29 = a2->f0x54_32;
    v30 = (void *)a1->f0xf8_64;
    a1->f0x100_16 = v28 + 1;
    *(uint32_u *)(((char *)(v30)) + ((uint64_t)v28 << 2)) = v29;
    v31 = a1->f0x110_16;
    v32 = a2->f0x58_32;
    v33 = (void *)a1->f0x108_64;
    a1->f0x110_16 = v31 + 1;
    *(uint32_u *)(((char *)(v33)) + ((uint64_t)v31 << 2)) = v32;
    v34 = a1->f0x120_16;
    v35 = a2->f0x5c_8;
    v36 = (void *)a1->f0x118_64;
    a1->f0x120_16 = v34 + 1;
    *(uint8_t *)(((char *)(v36)) + v34) = v35;
    v37 = a1->f0x130_16;
    v38 = a2->f0x60_32;
    v39 = (void *)a1->f0x128_64;
    a1->f0x130_16 = v37 + 1;
    *(uint32_u *)(((char *)(v39)) + ((uint64_t)v37 << 2)) = v38;
    return;
}

float sub_142889b80(struct s_142889b80_0 *a1, struct s_142889b80_1 *a2, uint32_t a3)
{
    uint16_t v1, v4, v7, v10, v13, v16, v19, v22;
    uint32_t v2, v5, v11, v14;
    void *v3, *v6, *v8, *v12, *v15, *v18, *v21, *v24;
    float v9;
    uint8_t v17, v20, v23;

    sub_142889930(((struct s_142888c40_0 *)(a1)), ((struct s_142889930_1 *)(a2)), a3);
    v1 = a1->f0x70_16;
    v2 = a2->f0x30_32;
    v3 = (void *)a1->f0x68_64;
    a1->f0x70_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    v4 = a1->f0x80_16;
    v5 = a2->f0x34_32;
    v6 = (void *)a1->f0x78_64;
    a1->f0x80_16 = v4 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)v4 << 2)) = v5;
    v7 = a1->f0x90_16;
    v8 = (void *)a1->f0x88_64;
    v9 = a2->f0x3c_f32 * 255.0f;
    a1->f0x90_16 = v7 + 1;
    *(uint8_t *)(((char *)(v8)) + v7) = f32_to_i32_trunc(v9);
    v10 = a1->f0xa0_16;
    v11 = a2->f0x44_32;
    v12 = (void *)a1->f0x98_64;
    a1->f0xa0_16 = v10 + 1;
    *(uint32_u *)(((char *)(v12)) + ((uint64_t)v10 << 2)) = v11;
    v13 = a1->f0xb0_16;
    v14 = a2->f0x48_32;
    v15 = (void *)a1->f0xa8_64;
    a1->f0xb0_16 = v13 + 1;
    *(uint32_u *)(((char *)(v15)) + ((uint64_t)v13 << 2)) = v14;
    v16 = a1->f0xc0_16;
    v17 = a2->f0x4c_8;
    v18 = (void *)a1->f0xb8_64;
    a1->f0xc0_16 = v16 + 1;
    *(uint8_t *)(((char *)(v18)) + v16) = v17;
    v19 = a1->f0xd0_16;
    v20 = a2->f0x4d_8;
    v21 = (void *)a1->f0xc8_64;
    a1->f0xd0_16 = v19 + 1;
    *(uint8_t *)(((char *)(v21)) + v19) = v20;
    v22 = a1->f0xe0_16;
    v23 = a2->f0x4e_8;
    v24 = (void *)a1->f0xd8_64;
    a1->f0xe0_16 = v22 + 1;
    *(uint8_t *)(((char *)(v24)) + v22) = v23;
    return v9;
}

void sub_142889ca0(struct s_142889ca0_0 *a1, struct s_142889ca0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;

    sub_142889930(((struct s_142888c40_0 *)(a1)), ((struct s_142889930_1 *)(a2)), a3);
    v1 = a1->f0x70_16;
    v2 = a2->f0x30_32;
    v3 = (void *)a1->f0x68_64;
    a1->f0x70_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    return;
}

void sub_142889cd0(struct s_142889cd0_0 *a1, struct s_142889930_1 *a2, uint32_t a3)
{
    uint16_t v1;

    sub_142889930(((struct s_142888c40_0 *)(a1)), a2, a3);
    v1 = a1->f0x70_16;
    a1->f0x70_16 = v1 + 1;
    sub_14079e350(((struct s_140008d40_0 *)(((uint32_t)v1 << 4) + a1->f0x68_64)), ((char *)((void *)a2)) + 48); return;
}

int32_t sub_142889d10(uint32_t a1, uint32_t a2)
{
    return (a2 << 4) + (a1 & 0xf);
}

void sub_142889d20(struct s_142889d20_0 *a1)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4;

    sub_142889d80(((struct s_142888c40_0 *)(a1)));
    v1 = a1->f0x72_16;
    v2 = (struct s_1403c9020_0 *)a1->f0x68_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint32_t)v1 << 4;
        do {
            sub_1403c9020(v3);
            v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 16));
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    return;
}

void sub_142889d80(struct s_142889d80_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v4 = a1->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    v5 = a1->f0x48_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    v6 = a1->f0x58_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    return;
}

void sub_142889e40(struct s_142889e40_0 *a1)
{
    uint64_t v1;

    sub_142889d80(((struct s_142888c40_0 *)(a1)));
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    return;
}

void sub_142889e70(struct s_142889e70_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    sub_142889d80(((struct s_142888c40_0 *)(a1)));
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    v2 = a1->f0x78_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    v3 = a1->f0x88_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    v4 = a1->f0x98_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    v5 = a1->f0xa8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    v6 = a1->f0xb8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    v7 = a1->f0xc8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    v8 = a1->f0xd8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    return;
}

void sub_142889fb0(struct s_142889fb0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    sub_142889d80(((struct s_142888c40_0 *)(a1)));
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    v2 = a1->f0x78_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    v3 = a1->f0x88_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    v4 = a1->f0x98_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    v5 = a1->f0xa8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    v6 = a1->f0xb8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    v7 = a1->f0xc8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    v8 = a1->f0xd8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    v9 = a1->f0xe8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    v10 = a1->f0xf8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    v11 = a1->f0x108_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x108_64 = 0;
    a1->f0x110_32 = 0;
    v12 = a1->f0x118_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    v13 = a1->f0x128_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    return;
}

void class_1462fad40::dtor()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1462fad40_vtbl *)((void *)&g_1462fad40));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 16;
        v3 = (uint64_t)v1 * 1096;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 1096;
            v3 = v3 - 1096;
        } while (v3 != 0);
    }
    this->f0x8_64 = 21;
    return;
}

void sub_14288a210(void)
{
    struct class_1462fad90 *v1;

    v1 = (struct class_1462fad90 *)sub_144d9c160(1096);
    if (v1 != NULL) {
        ((struct class_1462fad90 *)(v1))->ctor();
    }
    return;
}

void sub_14288a240(uint64_t a1, struct class_1462fad90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fad90 *)(a2))->ctor(); return;
}

struct class_1462fad90 *class_1462fad90::ctor()
{
    this->vt = ((struct class_1462fad90_vtbl *)((void *)&g_1462fad90));
    this->f0x8_32 = 0xffffffff;
    this->f0x10_64 = (uint64_t)&g_1462fbfb0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    this->f0x78_64 = (uint64_t)&g_1462fbfd0;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    this->f0x158_32 = 0;
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_32 = 0;
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    this->f0x1b0_64 = (uint64_t)&g_1462fbff0;
    this->f0x218_64 = 0;
    this->f0x220_32 = 0;
    this->f0x228_64 = 0;
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    this->f0x240_32 = 0;
    this->f0x248_64 = 0;
    this->f0x250_32 = 0;
    this->f0x258_64 = 0;
    this->f0x260_32 = 0;
    this->f0x268_64 = 0;
    this->f0x270_32 = 0;
    this->f0x278_64 = 0;
    this->f0x280_32 = 0;
    this->f0x288_64 = 0;
    this->f0x290_32 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_32 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_32 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_32 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_32 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_32 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_32 = 0;
    this->f0x298_64 = (uint64_t)&g_1462fc010;
    this->f0x300_64 = 0;
    this->f0x308_32 = 0;
    this->f0x318_64 = 0;
    this->f0x320_32 = 0;
    this->f0x328_64 = 0;
    this->f0x330_32 = 0;
    this->f0x338_64 = 0;
    this->f0x340_32 = 0;
    this->f0x348_64 = 0;
    this->f0x350_32 = 0;
    this->f0x358_64 = 0;
    this->f0x360_32 = 0;
    this->f0x368_64 = 0;
    this->f0x370_32 = 0;
    this->f0x310_64 = (uint64_t)&g_1462fc030;
    this->f0x378_64 = 0;
    this->f0x380_32 = 0;
    this->f0x388_64 = 0;
    this->f0x390_32 = 0;
    this->f0x398_64 = 0;
    this->f0x3a0_32 = 0;
    this->f0x3a8_64 = (uint64_t)&g_1462fc048;
    this->f0x3b0_64 = 0;
    this->f0x3b8_32 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3c8_32 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = 0;
    this->f0x3e8_32 = 0;
    this->f0x430_64 = 0;
    this->f0x438_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1028) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1008) = v256(0, 0, 0, 0);
    this->f0x428_8 = 1;
    return this;
}

struct class_1462fc048 *class_1462fc048::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1462fc048_vtbl *)((void *)&g_1462fc048));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1462fc048__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146930ca0));
}

struct class_1462fc030 *class_1462fc030::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1462fc030_vtbl *)((void *)&g_1462fc030));
    v1 = this->f0x72_16;
    if (v1 != 0) {
        v2 = this->f0x68_64;
        v3 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v3)));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462fc030::vf1(uint32_t a2, struct s_1408f87b0_35 *a3)
{
    uint64_t v1, v2;
    uint64_t local_68;

    local_68 = (uint64_t)&g_14655d070;
    sub_1408fa010(&local_68, ((void *)("UNNAMED_CHARACTER")));
    v1 = this->f0x68_64 + ((uint64_t)a2 << 4);
    v2 = *(uint64_u *)v1;
    sub_1408fa010(&local_68, ((void *)(*(int8_t *)(v1 + 15) < 0 ? v1 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb))));
    sub_142ee3f70(a3, ((uint64_t)(&local_68)));
    return 1;
}

struct class_14659e650 *class_1462fc030__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469324c0));
}

void class_1462fbfb0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_1462fbfb0_vtbl *)((void *)&g_1462fbfb0));
    if (this->f0x62_16 != 0) {
        v1 = this->f0x58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x52_16 != 0) {
        v2 = this->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x42_16 != 0) {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x32_16 != 0) {
        v4 = this->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x22_16 != 0) {
        v5 = this->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x12_16 != 0) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_1462fc010 *class_1462fc010::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1462fc010_vtbl *)((void *)&g_1462fc010));
    if (this->f0x72_16 != 0) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462fc010::vf1(uint32_t a2, struct s_1408f87b0_35 *a3)
{
    uint8_t local_30[16];

    ((struct class_146396800 *)((struct class_146396800 *)local_30))->ctor();
    *(uint32_u *)&local_30[12] = *(uint32_u *)(this->f0x68_64 + ((uint64_t)a2 << 2));
    sub_142ee3f70(a3, ((uint64_t)(local_30)));
    return 1;
}

struct class_14659e650 *class_1462fc010__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146932188));
}

struct class_1462fbff0 *class_1462fbff0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462fbff0::vf1(uint32_t a2, struct s_1408f87b0_35 *a3)
{
    uint64_t v1, v2;
    uint8_t v3, v4;
    uint8_t local_40[30];

    ((struct class_146396a20 *)((struct class_146396a20 *)local_40))->ctor();
    v1 = a2;
    v2 = v1 << 2;
    *(uint32_u *)&local_40[8] = *(uint32_u *)(this->f0x78_64 + v2);
    *(uint32_u *)&local_40[12] = *(uint32_u *)(this->f0x68_64 + v2);
    *(uint32_u *)&local_40[16] = *(uint32_u *)(this->f0x98_64 + v2);
    *(uint32_u *)&local_40[20] = *(uint32_u *)(this->f0xa8_64 + v2);
    *(uint8_t *)&local_40[28] = *(uint8_t *)(this->f0x88_64 + v1);
    v3 = (*(uint8_t *)&local_40[29] & 0xfe) | *(uint8_t *)(this->f0xb8_64 + v1);
    *(uint8_t *)&local_40[29] = v3;
    v4 = (v3 & 0xfb) | (*(uint8_t *)(this->f0xc8_64 + v1) << 2);
    *(uint8_t *)&local_40[29] = v4;
    *(uint8_t *)&local_40[29] = (v4 & 0xfd) | (*(uint8_t *)(this->f0xd8_64 + v1) << 1);
    sub_142ee3f70(a3, ((uint64_t)(local_40)));
    return 1;
}

struct class_14659e650 *class_1462fbff0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146931e30));
}

void class_1462fbff0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = ((struct class_1462fbff0_vtbl *)((void *)&g_1462fbff0));
    if (this->f0xe2_16 != 0) {
        v1 = this->f0xd8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0xd2_16 != 0) {
        v2 = this->f0xc8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0xc2_16 != 0) {
        v3 = this->f0xb8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0xb2_16 != 0) {
        v4 = this->f0xa8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0xa2_16 != 0) {
        v5 = this->f0x98_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x92_16 != 0) {
        v6 = this->f0x88_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x82_16 != 0) {
        v7 = this->f0x78_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x72_16 != 0) {
        v8 = this->f0x68_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)this))->dtor(); return;
}

struct class_1462fbfd0 *class_1462fbfd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462fbfd0::vf1(uint32_t a2, struct s_1408f87b0_35 *a3)
{
    uint64_t v1, v2;
    uint8_t local_40[57];

    *(ptr_u *)local_40 = (void *)&g_14655d0b0;
    v1 = a2;
    v2 = v1 << 2;
    *(uint32_u *)&local_40[8] = *(uint32_u *)(this->f0x68_64 + v2);
    *(uint32_u *)&local_40[12] = *(uint32_u *)(this->f0x78_64 + v2);
    *(uint32_u *)&local_40[20] = *(uint32_u *)(this->f0x88_64 + v2);
    *(uint32_u *)&local_40[24] = *(uint32_u *)(this->f0x98_64 + v2);
    *(uint32_u *)&local_40[28] = *(uint32_u *)(this->f0xa8_64 + v2);
    *(uint32_u *)&local_40[32] = *(uint32_u *)(this->f0xb8_64 + v2);
    *(uint32_u *)&local_40[36] = *(uint32_u *)(this->f0xc8_64 + v2);
    *(uint32_u *)&local_40[16] = *(uint32_u *)(this->f0xd8_64 + v2);
    *(uint32_u *)&local_40[40] = *(uint32_u *)(this->f0xe8_64 + v2);
    *(uint32_u *)&local_40[44] = *(uint32_u *)(this->f0xf8_64 + v2);
    *(uint32_u *)&local_40[48] = *(uint32_u *)(this->f0x108_64 + v2);
    *(uint8_t *)&local_40[56] = *(uint8_t *)(this->f0x118_64 + v1);
    *(uint32_u *)&local_40[52] = *(uint32_u *)(this->f0x128_64 + v2);
    sub_142ee3f70(a3, ((uint64_t)(local_40)));
    return 1;
}

struct class_14659e650 *class_1462fbfd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469317c0));
}

void class_1462fbfd0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    this->vt = ((struct class_1462fbfd0_vtbl *)((void *)&g_1462fbfd0));
    if (this->f0x132_16 != 0) {
        v1 = this->f0x128_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x122_16 != 0) {
        v2 = this->f0x118_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x112_16 != 0) {
        v3 = this->f0x108_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x102_16 != 0) {
        v4 = this->f0xf8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0xf2_16 != 0) {
        v5 = this->f0xe8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0xe2_16 != 0) {
        v6 = this->f0xd8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0xd2_16 != 0) {
        v7 = this->f0xc8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0xc2_16 != 0) {
        v8 = this->f0xb8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0xb2_16 != 0) {
        v9 = this->f0xa8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0xa2_16 != 0) {
        v10 = this->f0x98_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x92_16 != 0) {
        v11 = this->f0x88_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x82_16 != 0) {
        v12 = this->f0x78_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (this->f0x72_16 != 0) {
        v13 = this->f0x68_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)this))->dtor(); return;
}

struct class_1462fbfb0 *class_1462fbfb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1462fbfb0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146930f60));
}

struct class_1462fad90 *class_1462fad90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462fad90::vf1()
{
    struct class_1462fad90 *self = this;
    uint32_t v1, v46, v47, v48, v51, v56;
    struct s_14288ad90_32 *v2;
    uint64_t v3, v6, v9, v10, v12, v13, v14, v29, v30, v32, v33, v43, v49, v52, v53, v54, v55, v59, v64;
    uint16_t v4, v22, v23, v24, v25, v60;
    bool v5;
    v256_t v7, v8, v11, v15, v16, v17, v18, v19, v21, v27, v28, v31, v35, v36, v37, v38, v39, v41;
    uint128_t v20, v40;
    void *v26, *v34, *v42, *v44, *v45, *v61, *v62;
    struct s_14288ad90_33 *v50;
    struct s_14288ad90_34 *v57;
    uint8_t v58;
    struct s_14288bb70_2 *v63;
    uint64_t local_a8;
    uint64_t local_a0;

    v1 = self->f0x8_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14288ad90_32 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1);
    v3 = self->f0x3d0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x3d0_64 = 0;
    self->f0x3d8_32 = 0;
    v4 = v2->f0x3a8_16;
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else {
        local_a8 = (uint64_t)&self->f0x3d0_64;
        local_a0 = (uint64_t)&v2->f0x3a0_64;
        v6 = sub_144d9c140(4, (uint64_t)v4 << 2);
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = v_eq32x8(v7, v7);
        v9 = (uint64_t)v4 + 0x3fffffffffffffff;
        v10 = v9 & 0x3fffffffffffffff;
        v11 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        do {
            v14 = v6 + v12;
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v14 + 24), (uint128_t)(v14 + 28), 0, 2), v_shuffle64x2((uint128_t)(v14 + 16), (uint128_t)(v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v14 + 8), (uint128_t)(v14 + 12), 0, 2), v_shuffle64x2((uint128_t)v14, (uint128_t)(v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v8);
            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v8);
            v20 = (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)));
            v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v13,   0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
            v13 = v13 + 8;
            v12 = v12 + 32;
        } while (v10 - ((uint32_t)v9 & 7) + 8 != v13);
        self->f0x3da_16 = v4;
        self->f0x3d0_64 = v6;
    }
    if ((void *)&self->f0x3d0_64 != &v2->f0x3a0_64) {
        v22 = self->f0x3d8_16;
        v23 = v2->f0x3a8_16;
        if (((v6 == 0) | v5 | (v22 == v23)) != 0) {
            v24 = v22;
            v25 = v23;
        } else {
            sub_144d9c130(v6);
            v24 = self->f0x3d8_16;
            v25 = v2->f0x3a8_16;
        }
        if (v24 != v25) {
            self->f0x3d8_16 = v25;
            self->f0x3da_16 = v25;
            if (v25 == 0) {
                self->f0x3d0_64 = 0;
                goto L_b22;
            }
            v26 = (void *)sub_144d9c140(4, (uint32_t)v25 << 2);
            v27 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v28 = v_eq32x8(v27, v27);
            v29 = (uint64_t)v25 + 0x3fffffffffffffff;
            v30 = v29 & 0x3fffffffffffffff;
            v31 = or256(v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v32 = 0;
            v33 = 0;
            do {
                v34 = ((char *)(v26)) + v32;
                v35 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
                v36 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 24), (uint128_t)((uint64_t)v34 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v34 + 16), (uint128_t)((uint64_t)v34 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 8), (uint128_t)((uint64_t)v34 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)((uint64_t)v34 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v28);
                v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
                v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v28);
                v40 = (((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37)));
                v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v26,   v33,   0,   trunc128_256(v41),   0,   extract128_256(v41, 128));
                v33 = v33 + 8;
                v32 = v32 + 32;
            } while (v30 - ((uint32_t)v29 & 7) + 8 != v33);
            self->f0x3d0_64 = (uint64_t)v26;
            v25 = self->f0x3d8_16;
        } else {
            v26 = (void *)self->f0x3d0_64;
        }
        if (v25 != 0) {
            v42 = (void *)v2->f0x3a0_64;
            v43 = 0;
            do {
                *(uint32_u *)(((char *)(v26)) + v43) = *(uint32_u *)(((char *)(v42)) + v43);
                v43 = v43 + 4;
            } while ((uint32_t)v25 << 2 != v43);
        }
    }
L_b22:
    v44 = ((char *)((void *)self)) + 936;
    sub_14288ba20(((struct s_14288ba20_0 *)(v44)));
    sub_14288ba70(((struct s_14288ba20_0 *)(v44)), v2->f0x504_32);
    v45 = (void *)v2->f0x508_64;
    v46 = v2->f0x500_32 << 4;
    if (v46 == 0) {
        v47 = 0;
    } else {
        v47 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + (uint64_t)(v47 >> 4) * 144 + (v47 & 0xf)))) break;
            v48 = v47 + 1;
            if (v46 == v48) {
                v47 = v46;
                break;
            }
            v47 = v48;
        }
    }
    v49 = (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v47 & 0xf) << 3);
    if (v49 != (uint64_t)v46 * 9) {
        v50 = ((struct s_140005030_32 *)(((char *)(v45)) + (v49 + 16)));
        do {
            sub_14288bb40(((struct s_14288ba20_0 *)(v44)), v50->f0x0_32, v50->f0x4_32);
            if (v47 == v46) {
                v51 = v46;
                goto continue_b38;
            }
            v51 = v47 + 1;
            for (;;) {
                if (v51 >= v46) {
                    if (v51 == v46) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + (uint64_t)(v51 >> 4) * 144 + (v51 & 0xf)))) goto continue_b38;
                v51 = v51 + 1;
            }
            v51 = v46;
        continue_b38:
            v52 = (uint64_t)(v51 >> 4) * 144 + (uint64_t)v45 + ((uint64_t)(v51 & 0xf) << 3);
            v50 = (struct s_14288ad90_33 *)(v52 + 16);
            v47 = v51;
        } while (v52 != (uint64_t)(v2->f0x500_32 & 0xfffffff) * 144 + v2->f0x508_64);
    }
    v53 = self->f0x3e0_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    self->f0x3e0_64 = 0;
    self->f0x3e8_32 = 0;
    v54 = VCALL(v2, 1)(v2);
    v55 = sub_1413f4a10((uint32_t)v54);
    v56 = v2->f0xc_32;
    v57 = (struct s_14288ad90_34 *)v2->f0x10_64;
    v58 = (v56 != 0xdea71bfa) & (uint8_t)v55;
    v59 = sub_140129290(v57, v58 != 0 ? v56 : 0xa1212100);
    if ((uint32_t)v59 > self->f0x3ea_16) {
        v60 = self->f0x3e8_16;
        v61 = (void *)self->f0x3e0_64;
        v62 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v59 << 3);
        memcpy(v62, v61, (uint32_t)v60 << 3);
        if (v61 != NULL) {
            sub_144d9c130(((uint64_t)(v61)));
        }
        self->f0x3ea_16 = v59;
        self->f0x3e0_64 = (uint64_t)v62;
        v57 = (struct s_14288ad90_34 *)v2->f0x10_64;
    }
    v63 = (struct s_14288bb70_2 *)v57->f0x70_64;
    if (v63 != NULL) {
        self->sub_14288bb70(v2, v63, 1, v58);
    }
    if (self->f0x3e8_16 == 0) {
        v64 = self->f0x3e0_64;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
        self->f0x3e0_64 = 0;
        self->f0x3e8_32 = 0;
    }
    return;
}

void class_1462fad90::vf2()
{
    uint32_t v1, v10, v14, v17;
    struct s_14288b410_32 *v2;
    uint16_t v3, v7, v18;
    void *v4, *v5;
    struct s_14288b410_33 *v6;
    int64_t v8, v9, v13, v15;
    struct s_14288b410_34 *v11;
    uint64_t v12, v19, v20, v21, v22;
    struct s_14288b410_35 *v16;
    uint32_t local_110;
    uint8_t local_10c[36];
    uint8_t local_e8[41];
    uint8_t local_b8[16];
    uint8_t local_a8[104];

    v1 = this->f0x8_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14288b410_32 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1);
    v3 = this->f0x390_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x388_64;
        *(ptr_u *)&local_10c[28] = ((char *)((void *)this)) + 784;
        *(ptr_u *)&local_10c[20] = ((char *)((void *)this)) + 664;
        *(ptr_u *)&local_10c[12] = ((char *)((void *)this)) + 432;
        *(ptr_u *)&local_10c[4] = ((char *)((void *)this)) + 120;
        v5 = v4;
        do {
            *(ptr_u *)local_e8 = (void *)&g_146397240;
            *(uint8_t *)&local_e8[40] = 0;
            *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
            if ((uint8_t)this->sub_14288b730(*(uint32_u *)v5, ((struct class_146397240 *)(local_e8))) == 0) goto continue_b26;
            sub_142ee02c0(((struct s_1405f0ff0_0 *)(local_b8)), *(uint64_u *)&local_e8[8]);
            v6 = (struct s_14288b410_33 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), *(uint32_u *)&local_e8[24]);
            if (v6 == NULL) goto continue_b26;
            v7 = v6->f0x48_16;
            if (v7 == 0) {
                v8 = *(uint64_u *)&local_e8[32];
                v9 = (v8 >> 63) & v8;
            } else {
                v10 = *(uint32_u *)&local_e8[28];
                v11 = (struct s_14288b410_34 *)v6->f0x40_64;
                v12 = v7;
                v13 = 0;
                for (;;) {
                    v14 = v11->f0x8_32;
                    if (v14 == 0xd7e2d44a) {
                        v13 = v11->f0x0_64;
                    }
                    if (v14 == v10) {
                        v13 = v11->f0x0_64;
                        break;
                    }
                    if (v12 == 1) break;
                    v11 = ((struct s_14001b020_1 *)(((char *)((void *)v11)) + 16));
                    v12 = v12 - 1;
                }
                v15 = *(uint64_u *)&local_e8[32];
                v9 = v13 == -1 ? v15 : (v15 < v13 ? v15 : v13);
            }
            *(uint64_u *)&local_e8[32] = v9;
            v16 = (struct s_14288b410_35 *)v6->f0x0_64;
            if (v16 != NULL && v16->f0x30_16 == 0) {
                if (sub_145416470(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((struct s_1401eb240_34 *)(local_b8))) != 0) goto continue_b26;
            }
            if (sub_145416470(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((struct s_1401eb240_34 *)(local_b8))) != 0) goto continue_b26;
            sub_142ee3e60(((struct s_142ee3e60_0 *)(local_a8)), ((struct s_14288ce20_33 *)(local_e8)));
            *(uint32_u *)local_10c = 1;
            local_110 = 0;
            sub_14288b980(*(uint32_u *)v5, local_10c, &local_110);
            v17 = *(uint32_u *)local_10c - 1;
            if (v17 > 4) {
                sub_144fa9910(((struct s_1408fa190_0 *)(local_a8)));
            } else {
                switch ((uint64_t)v17) {
                case 0:
                    break;
                case 1:
                    ((struct class_1462fbfd0 *)((struct class_1462fbfd0 *)*(uint64_u *)&local_10c[4]))->vf1(local_110, ((struct s_1408f87b0_35 *)(local_a8)));
                    break;
                case 2:
                    ((struct class_1462fbff0 *)((struct class_1462fbff0 *)*(uint64_u *)&local_10c[12]))->vf1(local_110, ((struct s_1408f87b0_35 *)(local_a8)));
                    break;
                case 3:
                    ((struct class_1462fc010 *)((struct class_1462fc010 *)*(uint64_u *)&local_10c[20]))->vf1(local_110, ((struct s_1408f87b0_35 *)(local_a8)));
                    break;
                case 4:
                    ((struct class_1462fc030 *)((struct class_1462fc030 *)*(uint64_u *)&local_10c[28]))->vf1(local_110, ((struct s_1408f87b0_35 *)(local_a8)));
                    break;
                default:
                    __unreachable();
                }
                sub_140cee0b0(((struct s_1404dd080_0 *)(v2->f0x10_64)), v2, &g_14ab3cd80, ((struct s_140cee0b0_3 *)(local_a8)));
                sub_144fa9910(((struct s_1408fa190_0 *)(local_a8)));
            }
        continue_b26:
            v5 = ((char *)(v5)) + 4;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 2));
    }
    v18 = this->f0x3b8_16;
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = v19 << 2;
            sub_142ebaa30(((struct class_146396ba0 *)(((char *)((void *)v2)) + 1248)), *(uint32_u *)(this->f0x3b0_64 + v20), *(uint32_u *)(this->f0x3c0_64 + v20));
            v19 = v19 + 1;
        } while (v18 != v19);
    }
    if (this->f0x3d8_16 != 0) {
        v21 = 0;
        v22 = 0;
        do {
            sub_142ee53b0(((struct s_142ee53b0_0 *)(((char *)((void *)v2)) + 400)), ((void *)(this->f0x3d0_64 + v21)));
            v22 = v22 + 1;
            v21 = v21 + 4;
        } while (v22 < this->f0x3d8_16);
    }
    sub_142ed7580(((struct s_142ed7580_0 *)(v2)));
    return;
}

struct class_14659e650 *class_1462fad90__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469328b0));
}

int8_t class_1462fad90::sub_14288b730(uint32_t a2, struct class_146397240 *a3)
{
    uint32_t v1, v2, v9, v10, v11, v12;
    uint64_t v3, v4, v5, v6, v7, v8, v13, v14, v15;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 1;
    local_20 = 0;
    sub_14288b980(a2, &local_1c, &local_20);
    v1 = local_1c - 1;
    if (v1 > 4) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = local_20;
        if (v2 < this->f0x20_16) {
            if ((uint8_t)sub_14288b990(((void *)(this->f0x398_64)), this->f0x3a0_16, *(uint32_u *)(this->f0x28_64 + ((uint64_t)v2 << 2)), ((char *)((void *)a3)) + 16) != 0) {
                v3 = 24;
                v4 = v2;
                v5 = 56;
                v6 = 72;
                v7 = 88;
                v8 = 104;
                goto L_b17;
            }
        }
        break;
    case 1:
        v9 = local_20;
        if (v9 < this->f0x88_16) {
            if ((uint8_t)sub_14288b990(((void *)(this->f0x398_64)), this->f0x3a0_16, *(uint32_u *)(this->f0x90_64 + ((uint64_t)v9 << 2)), ((char *)((void *)a3)) + 16) != 0) {
                v3 = 128;
                v4 = v9;
                v5 = 160;
                v6 = 176;
                v7 = 192;
                v8 = 208;
                goto L_b17;
            }
        }
        break;
    case 2:
        v10 = local_20;
        if (v10 < this->f0x1c0_16) {
            if ((uint8_t)sub_14288b990(((void *)(this->f0x398_64)), this->f0x3a0_16, *(uint32_u *)(this->f0x1c8_64 + ((uint64_t)v10 << 2)), ((char *)((void *)a3)) + 16) != 0) {
                v3 = 440;
                v4 = v10;
                v5 = 472;
                v6 = 488;
                v7 = 504;
                v8 = 520;
                goto L_b17;
            }
        }
        break;
    case 3:
        v11 = local_20;
        if (v11 < this->f0x2a8_16) {
            if ((uint8_t)sub_14288b990(((void *)(this->f0x398_64)), this->f0x3a0_16, *(uint32_u *)(this->f0x2b0_64 + ((uint64_t)v11 << 2)), ((char *)((void *)a3)) + 16) != 0) {
                v3 = 672;
                v4 = v11;
                v5 = 704;
                v6 = 720;
                v7 = 736;
                v8 = 752;
                goto L_b17;
            }
        }
        break;
    case 4:
        v12 = local_20;
        if (v12 < this->f0x320_16) {
            if ((uint8_t)sub_14288b990(((void *)(this->f0x398_64)), this->f0x3a0_16, *(uint32_u *)(this->f0x328_64 + ((uint64_t)v12 << 2)), ((char *)((void *)a3)) + 16) != 0) {
                v3 = 792;
                v4 = v12;
                v5 = 824;
                v6 = 840;
                v7 = 856;
                v8 = 872;
                goto L_b17;
            }
        }
        break;
    default:
        __unreachable();
    }
    return 0;
L_b17:
    v13 = v4 << 3;
    a3->f0x8_64 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + v3) + v13);
    v14 = v4 << 2;
    a3->f0x18_32 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)this)) + v5) + v14);
    a3->f0x1c_32 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)this)) + v6) + v14);
    a3->f0x20_64 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + v7) + v13);
    v15 = *(uint64_u *)(((char *)((void *)this)) + v8);
    a3->f0x28_8 = *(uint8_t *)(v15 + v4);
    return 1;
}

void sub_14288b980(uint32_t a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = a1 & 0xf;
    *(uint32_u *)a3 = a1 >> 4;
    return;
}

int8_t sub_14288b990(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2;
    if (v1 <= a3) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)a3 << 3));
    }
    *(uint64_u *)a4 = v2;
    return v1 > a3;
}

int8_t sub_14288b9b0(struct s_14288b9b0_0 *a1, struct s_14288b9b0_1 *a2)
{
    uint64_t v1;
    void *v2;
    struct s_14288b9b0_32 *v3;

    if (a2 != NULL) {
        v1 = a2->f0x28_64;
        a1->f0x8_64 = v1;
        v2 = (void *)a2->f0x38_64;
        a1->f0x18_32 = *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0);
        v3 = (struct s_14288b9b0_32 *)a2->f0x30_64;
        if (v3 != NULL) {
            v1 = v3->f0x28_64;
        }
        a1->f0x10_64 = v1;
        a1->f0x1c_32 = a2->f0x40_32;
        a1->f0x20_64 = a2->f0x18_64;
        a1->f0x28_8 = (uint8_t)sub_144da4370(((uint64_t)v3 & 0xffffffffffffff00) | a2->f0x44_8);
    }
    return a2 != NULL;
}

void sub_14288ba20(struct s_14288ba20_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return;
}

void sub_14288ba70(struct s_14288ba70_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5;
    void *v3, *v4, *v6, *v7;

    sub_14288ba20(a1);
    v1 = (int32_t)a2;
    if (a1->f0x12_16 < a2) {
        v2 = a1->f0x10_16;
        v3 = (void *)a1->f0x8_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x12_16 = a2;
        a1->f0x8_64 = (uint64_t)v4;
    }
    if (a1->f0x22_16 >= a2) {
        return;
    }
    v5 = a1->f0x20_16;
    v6 = (void *)a1->f0x18_64;
    v7 = (void *)sub_144d9c140(4, v1 << 2);
    if (v5 != 0) {
        memcpy(v7, v6, (uint32_t)v5 << 2);
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x22_16 = a2;
    a1->f0x18_64 = (uint64_t)v7;
    return;
}

void sub_14288bb40(struct s_14288bb40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v3;
    void *v2, *v4;

    v1 = a1->f0x10_16;
    v2 = (void *)a1->f0x8_64;
    a1->f0x10_16 = v1 + 1;
    *(uint32_u *)(((char *)(v2)) + ((uint64_t)v1 << 2)) = a2;
    v3 = a1->f0x20_16;
    v4 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v3 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2)) = a3;
    return;
}

void class_1462fad90::sub_14288bb70(struct s_14288ad90_32 *a2, struct s_1407bab10_1 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v10;
    uint32_t v2;
    struct s_141046e90_0 *v3;
    void *v4, *v6, *v8;
    uint16_t v5, v7;
    uint64_t v9;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (a3 == NULL) {
        return;
    }
    v1 = a5;
    if (v1 != 0) {
        sub_1408fa480(a3, &local_44);
        if (local_44 != a2->f0xc_32) {
            if ((uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) == 0) {
                return;
            }
        }
    }
    if (this->f0x3e8_16 >= this->f0x3ea_16) {
        return;
    }
    if (a4 == 0) {
        if ((uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) == 0) {
            v2 = a2->f0xc_32;
            if (v2 != 0xa1212100 && v2 != 0) {
                v3 = (struct s_141046e90_0 *)a2->f0x10_64;
                sub_1408fa480(a3, &local_48);
                if ((uint8_t)sub_141046e90(v3, local_48) != 0) {
                    sub_1408fa480(a3, &local_4c);
                    if (local_4c != v2) {
                        if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a3->f0x40_32) != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    v4 = (void *)VCALL(a3, 14)(a3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v4, 1)(v4, a3)   != 0) {
        v5 = this->f0x3e8_16;
        v6 = (void *)this->f0x3e0_64;
        this->f0x3e8_16 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)v5 << 3)) = v4;
        v7 = a3->f0x10_16;
        if (v7 != 0) {
            v8 = (void *)a3->f0x8_64;
            v9 = 0;
            do {
                v10 = (uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) ^ 1;
                this->sub_14288bb70(a2, ((struct s_1407bab10_1 *)(*(uint64_u *)(((char *)(v8)) + v9))), v10, v1);
                v9 = v9 + 8;
            } while ((uint32_t)v7 << 3 != v9);
        }
    }
    return;
}

void class_1462fad90::dtor()
{
    struct class_1462fad90 *self = this;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13;
    uint16_t v10;

    self->vt = ((struct class_1462fad90_vtbl *)((void *)&g_1462fad90));
    sub_1428898b0(((struct s_1428877e0_0 *)(self)));
    if (self->f0x43a_16 != 0) {
        v1 = self->f0x430_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (self->f0x422_16 != 0) {
        v2 = self->f0x418_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)self)) + 1032)));
    v3 = self->f0x410_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x410_64 = 0;
    if (self->f0x3ea_16 != 0) {
        v4 = self->f0x3e0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (self->f0x3da_16 != 0) {
        v5 = self->f0x3d0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    self->f0x3a8_64 = (uint64_t)&g_1462fc048;
    if (self->f0x3ca_16 != 0) {
        v6 = self->f0x3c0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (self->f0x3ba_16 != 0) {
        v7 = self->f0x3b0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (self->f0x3a2_16 != 0) {
        v8 = self->f0x398_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (self->f0x392_16 != 0) {
        v9 = self->f0x388_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    self->f0x310_64 = (uint64_t)&g_1462fc030;
    v10 = self->f0x382_16;
    if (v10 != 0) {
        v11 = self->f0x378_64;
        v12 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v11 + v12)));
            v12 = v12 + 16;
        } while ((uint32_t)v10 << 4 != v12);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)&self->f0x310_64))->dtor();
    self->f0x298_64 = (uint64_t)&g_1462fc010;
    if (self->f0x30a_16 != 0) {
        v13 = self->f0x300_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)&self->f0x298_64))->dtor();
    ((struct class_1462fbff0 *)((struct class_1462fbff0 *)((uint64_t)self + 432)))->dtor();
    ((struct class_1462fbfd0 *)((struct class_1462fbfd0 *)((uint64_t)self + 120)))->dtor();
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)((uint64_t)self + 16)))->dtor(); return;
}
