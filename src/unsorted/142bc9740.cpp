#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc9740.h"
#include "unsorted/140005a50.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400f2130.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140432f60.h"
#include "unsorted/140ac6800.h"
#include "unsorted/144793ad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452bc070.h"
#include "unsorted/1452bc090.h"

int8_t sub_142bc9740(struct s_142bc9740_0 *a1, uint32_t a2, struct s_142bc97e0_2 *a3)
{
    struct class_14633ceb0 *v1, *v2;
    uint64_t v3;

    v1 = (struct class_14633ceb0 *)a1->f0x1f0_64;
    if (v1 == NULL) {
        v2 = (struct class_14633ceb0 *)sub_144f97130(64);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v2))->ctor();
        v2->vt = ((struct class_14633ceb0_vtbl *)((void *)&g_14633ceb0));
        *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
        a1->f0x1f0_64 = (uint64_t)v2;
        sub_1452bc090(a1, ((struct class_14633ab10 *)(v2)));
        v1 = (struct class_14633ceb0 *)a1->f0x1f0_64;
    }
    v3 = sub_142bc97e0(v1, a2, a3);
    if ((uint8_t)v3 == 0) {
        sub_142bc99e0(v1, a2, a3);
        v3 = (uint32_t)v3;
    }
    return (uint8_t)v3 ^ 1;
}

uint64_t sub_142bc97e0(struct class_14633ceb0 *a1, uint32_t a2, struct s_142bc97e0_2 *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v12, v13, v14, v17, v18, v19, v21, v23, v24, v26;
    void *v4, *v9, *v20;
    uint128_t v6, v10;
    uint64_t v15, v22, v25;
    struct s_142bc97e0_32 *v16;
    uint8_t local_24[12];

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    if (((v1 != 0) & (v2 != 0)) == 0) {
        v3 = a1->f0x20_32;
        if (v3 == 0) {
            v4 = (void *)a1->f0x28_64;
            v5 = v3 << 4;
        } else {
            v4 = (void *)a1->f0x28_64;
            v6 = (uint8_t)a2 & 0x7f;
            v7 = a2 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != a2) goto continue_142bc98a6;
                        v14 = v13 | (v8 << 4);
                        if (v14 == -1) {
                            v5 = v3 << 4;
                            v15 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
                            if (v15 == (uint64_t)(v3 & 0xfffffff) * 272) {
                                return 0;
                            }
                            v16 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v15 + 16) + 8)));
                            return sub_144793ad0(v16->f0x1c_32, ((void *)(v16->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
                        }
                        v17 = v3 << 4;
                        if (v14 == v17) {
                            v5 = v14;
                            v15 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
                            if (v15 == (uint64_t)(v3 & 0xfffffff) * 272) {
                                return 0;
                            }
                            v16 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v15 + 16) + 8)));
                            return sub_144793ad0(v16->f0x1c_32, ((void *)(v16->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
                        }
                        v5 = v14;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) goto continue_142bc99c9;
                            v15 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
                            if (v15 == (uint64_t)(v3 & 0xfffffff) * 272) {
                                return 0;
                            }
                            v16 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v15 + 16) + 8)));
                            return sub_144793ad0(v16->f0x1c_32, ((void *)(v16->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
                        continue_142bc99c9:
                            v18 = v5 + 1;
                            v5 = v18;
                        } while (v17 != v5);
                        v5 = v17;
                        v15 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
                        if (v15 == (uint64_t)(v3 & 0xfffffff) * 272) {
                            return 0;
                        }
                        v16 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v15 + 16) + 8)));
                        return sub_144793ad0(v16->f0x1c_32, ((void *)(v16->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
                    continue_142bc98a6:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v5 = v3 << 4;
                    break;
                }
                v7 = v8 + 1;
            }
        }
        v15 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
        if (v15 == (uint64_t)(v3 & 0xfffffff) * 272) {
            return 0;
        }
        v16 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v15 + 16) + 8)));
    } else {
        *(uint32_u *)&local_24[8] = a2;
        *(uint32_u *)local_24 = v1;
        *(uint32_u *)&local_24[4] = v2;
        v20 = (void *)a1->f0x38_64;
        v21 = a1->f0x30_32;
        v22 = sub_142bca420(v21, v20, ((struct s_140005a50_0 *)(local_24)));
        v23 = v21 << 4;
        if ((uint32_t)v22 == -1) {
            v24 = v23;
            v25 = (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf) * 24;
            if (v25 != (uint64_t)(v21 & 0xfffffff) * 400) {
                v16 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v20)) + (v25 + 16) + 16)));
                return sub_144793ad0(v16->f0x1c_32, ((void *)(v16->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
            }
            return 0;
        }
        if ((uint32_t)v22 != v23) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)((uint32_t)v22 >> 4) * 400 + ((uint32_t)v22 & 0xf)))) break;
                v26 = (uint32_t)v22 + 1;
                if (v23 == v26) {
                    v24 = v23;
                    v25 = (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf) * 24;
                    if (v25 != (uint64_t)(v21 & 0xfffffff) * 400) {
                        v16 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v20)) + (v25 + 16) + 16)));
                        return sub_144793ad0(v16->f0x1c_32, ((void *)(v16->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
                    }
                    return 0;
                }
                v22 = v26;
            }
        }
        v24 = v22;
        v25 = (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf) * 24;
        if (v25 == (uint64_t)(v21 & 0xfffffff) * 400) {
            return 0;
        }
        v16 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v20)) + (v25 + 16) + 16)));
    }
    return sub_144793ad0(v16->f0x1c_32, ((void *)(v16->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
}

uint64_t sub_142bc99e0(struct class_14633ceb0 *a1, uint32_t a2, struct s_142bc99e0_2 *a3)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v22, v24, v25, v26, v27, v28,
        v31, v32, v33, v34, v35, v36, v39, v43, v44, v45, v46, v47, v49, v50, v51, v52, v55, v70, v71,
        v75, v76, v79, v82, v83, v84, v92, v94, v95, v96, v97, v98, v101, v102, v103, v105, v106, v107,
        v108, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121, v125, v141, v150, v154, v160;
    uint64_t v3, v19, v37, v38, v40, v41, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v69,
        v72, v81, v85, v87, v88, v89, v90, v91, v99, v104, v109, v110, v122, v123, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v137, v139, v142, v143, v145, v146, v147, v148, v151, v155, v159;
    void *v5, *v10, *v23, *v29, *v48, *v54, *v65, *v67, *v68, *v73, *v77, *v78, *v80, *v116, *v124, *v135,
        *v136, *v138, *v140, *v144, *v149, *v152, *v156, *v157, *v158;
    uint128_t v7, v11, v30, v74, v100, v153;
    struct class_146675d38 *v20;
    uint8_t v21, v93;
    struct s_142bc99e0_32 *v42;
    struct class_146675d38 *v86;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint8_t local_80[24];

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a2;
    local_ac = a2;
    if (((v1 != 0) & (v2 != 0)) == 0) {
        v4 = a1->f0x20_32;
        if (v4 == 0) {
            v5 = (void *)a1->f0x28_64;
            v6 = v4 << 4;
        } else {
            v5 = (void *)a1->f0x28_64;
            v7 = (uint8_t)a2 & 0x7f;
            v8 = a2 >> 7;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + 16 + (v14 << 4)) != a2) goto continue_142bc9ac7;
                        v15 = v14 | (v9 << 4);
                        if (v15 == -1) {
                            v6 = v4 << 4;
                            goto L_b14;
                        }
                        v16 = v4 << 4;
                        if (v15 == v16) {
                            v6 = v15;
                            goto L_b14;
                        }
                        v6 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) goto L_b14;
                            v17 = v6 + 1;
                            if (v16 == v17) {
                                v6 = v16;
                                goto L_b14;
                            }
                            v6 = v17;
                        }
                    continue_142bc9ac7:
                        v18 = (v13 - 1) & v13;
                        v13 = v18;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
            v6 = v4 << 4;
        }
    L_b14:
        v19 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
        if (v19 != (uint64_t)(v4 & 0xfffffff) * 272) {
            return sub_140ac6850(((struct class_146675d38 *)(*(uint64_u *)(((char *)(v5)) + (v19 + 16) + 8))), a3);
        }
        v20 = (struct class_146675d38 *)sub_144f97130(200);
        if (v20 == NULL) {
            sub_140433170(local_80);
        } else {
            ((struct class_146675d38 *)(v20))->ctor(a3);
            sub_1400f2130(local_80, v20);
        }
        v21 = (uint8_t)a2 & 0x7f;
        *(uint32_u *)local_98 = (v3 & 0xffffffffffffff00) | v21;
        for (;;) {
            v22 = a1->f0x20_32;
            v23 = (void *)a1->f0x28_64;
            if (v22 == 0) {
                v24 = 0;
                v25 = 0;
            } else {
                v26 = v22 - 1;
                v27 = a2 >> 7;
                for (;;) {
                    v28 = v27 & v26;
                    v29 = ((char *)(v23)) + (uint64_t)v28 * 272;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint32_u *)(((char *)(v29)) + 16 + (v33 << 4)) != local_ac) goto continue_142bc9d09;
                            v34 = v22 << 4;
                            v35 = v33 | (v28 << 4);
                            if (v35 == v34) {
                                v36 = v34;
                                v37 = v26;
                                v38 = v35;
                            } else {
                                v38 = v35;
                                do {
                                    v37 = (uint64_t)((uint32_t)v38 >> 4) * 272 + (uint64_t)v23;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v38 & 0xf) + v37))) {
                                        v36 = v38;
                                        goto L_b94;
                                    }
                                    v39 = (uint32_t)v38 + 1;
                                    v38 = v39;
                                } while (v34 != v39);
                                v36 = v34;
                                v38 = v39;
                            }
                        L_b94:
                            v40 = *(uint64_u *)local_80;
                            v41 = ((v36 & 0xf) << 4) + ((uint64_t)v23 + (uint64_t)(v36 >> 4) * 272) + 24;
                            v42 = ((struct s_1400189b0_35 *)(*(ptr_u *)v41));
                            *(uint64_u *)v41 = v40;
                            goto break_b97;
                        continue_142bc9d09:
                            v43 = (v32 - 1) & v32;
                            v32 = v43;
                        } while (v32 != 0);
                    }
                    v44 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v44 != 0) break;
                    v27 = v28 + 1;
                }
                v45 = a1->f0x24_32;
                if (v45 != v22 * 1392 / 100) {
                    v46 = ctz32(v44);
                    v47 = (v28 << 4) | v46;
                    *(uint8_t *)(((char *)(v29)) + v46) = *(uint32_u *)local_98;
                    a1->f0x24_32 = a1->f0x24_32 + 1;
                    v48 = (void *)a1->f0x28_64;
                    v49 = a1->f0x20_32 << 4;
                    if (v47 != v49) {
                        v50 = local_ac;
                        v51 = v47;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)(v51 >> 4) * 272 + (v51 & 0xf)))) break;
                            v52 = v51 + 1;
                            if (v49 == v52) {
                                v51 = v49;
                                break;
                            }
                            v51 = v52;
                        }
                    } else {
                        v51 = v47;
                        v50 = local_ac;
                    }
                    v40 = (v51 & 0xf) << 4;
                    v53 = v40 + ((uint64_t)v48 + (uint64_t)(v51 >> 4) * 272);
                    *(uint32_u *)(v53 + 16) = v50;
                    v54 = (void *)(v53 + 24);
                    *(uint64_u *)v54 = 0;
                    *(uint64_u *)v54 = *(uint64_u *)local_80;
                    return v40;
                }
                v24 = v45;
                v25 = v22;
            }
            v55 = v24 << 1;
            v56 = mulhi_u64((uint64_t)(v55 < 17 ? 16 : v55) * 100 + 86, 0x2f149902f149903) - 1;
            v57 = (v56 >> 1) | v56;
            v58 = (v57 >> 2) | v57;
            v59 = (v58 >> 4) | v58;
            v60 = (v59 >> 8) | v59;
            v61 = ((v60 >> 16) | v60) + 1;
            v62 = (v61 >> 4) * 272;
            v63 = sub_144d9c140(16, v62);
            a1->f0x28_64 = v63;
            a1->f0x20_32 = (uint32_t)(v61 >> 4);
            v64 = 0;
            do {
                *(uint64_u *)(v63 + v64) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v63 + v64))) + 8) = 0x8080808080808080;
                v64 = v64 + 272;
            } while (v62 != v64);
            if (v25 != 0) {
                v65 = v23;
                do {
                    v66 = 0;
                    do {
                        v67 = ((char *)(v65)) + v66;
                        if (sub_overflow_s8(0, *(uint8_t *)v67)) goto continue_b52;
                        v68 = (void *)a1->f0x28_64;
                        v69 = (uint64_t)v65 + 16 + (v66 << 4);
                        v70 = *(uint32_u *)v69;
                        v71 = a1->f0x20_32 - 1;
                        v72 = (v70 >> 7) & v71;
                        for (;;) {
                            v73 = ((char *)(v68)) + v72 * 272;
                            v74 = *(uint128_t *)v73;
                            v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                            if (v75 != 0) break;
                            v72 = ((uint32_t)v72 + 1) & v71;
                        }
                        v76 = ctz32(v75);
                        *(uint8_t *)(((char *)(v73)) + v76) = (uint8_t)v70 & 0x7f;
                        v77 = ((char *)(v73)) + (v76 << 4);
                        *(uint32_u *)(((char *)(v77)) + 16) = *(uint32_u *)v69;
                        v78 = (void *)(v69 + 8);
                        *(uint64_u *)(((char *)(v77)) + 24) = *(uint64_u *)v78;
                        *(uint64_u *)v78 = 0;
                        *(uint8_t *)v67 = 128;
                    continue_b52:
                        v66 = v66 + 1;
                    } while (v66 != 16);
                    v65 = ((char *)(v65)) + 272;
                } while ((uint64_t)v65 != (uint64_t)v25 * 272 + (uint64_t)v23);
            }
            if (v23 != NULL) {
                sub_144d9c130(((uint64_t)(v23)));
            }
        }
    } else {
        *(uint32_u *)&local_80[8] = a2;
        *(uint32_u *)local_80 = v1;
        *(uint32_u *)&local_80[4] = v2;
        v79 = a1->f0x30_32;
        v80 = (void *)a1->f0x38_64;
        v81 = sub_142bca420(v79, v80, ((struct s_140005a50_0 *)(local_80)));
        v82 = v79 << 4;
        if ((uint32_t)v81 == -1) {
            v83 = v82;
        } else if ((uint32_t)v81 != v82) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v80)) + (uint64_t)((uint32_t)v81 >> 4) * 400 + ((uint32_t)v81 & 0xf)))) {
                    v83 = v81;
                    break;
                }
                v84 = (uint32_t)v81 + 1;
                if (v82 == v84) {
                    v83 = v82;
                    break;
                }
                v81 = v84;
            }
        } else {
            v83 = v81;
        }
        v85 = (uint64_t)(v83 >> 4) * 400 + (v83 & 0xf) * 24;
        if (v85 != (uint64_t)(v79 & 0xfffffff) * 400) {
            v40 = sub_140ac6850(((struct class_146675d38 *)(*(uint64_u *)(((char *)(v80)) + (v85 + 16) + 16))), a3);
            return v40;
        }
        v86 = (struct class_146675d38 *)sub_144f97130(200);
        local_9c = v2;
        if (v86 == NULL) {
            sub_140433170(local_90);
        } else {
            ((struct class_146675d38 *)(v86))->ctor(a3);
            sub_1400f2130(local_90, v86);
        }
        v87 = (uint64_t)v2 << 32;
        *(uint64_u *)local_98 = v1;
        v88 = (((uint64_t)v1 + 0x651e95c4d06fbfb1) ^ v87) * 0x9ddfea08eb382d69;
        v89 = (((v88 >> 47) | v87) ^ v88) * 0x9ddfea08eb382d69;
        v90 = ((((v89 >> 47) ^ v89) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v3) * 0x9ddfea08eb382d69;
        v91 = ((v90 >> 47) ^ (v3 ^ v90)) * 0x9ddfea08eb382d69;
        v92 = ((v91 >> 47) ^ v91) * 0x9ddfea08eb382d69;
        v93 = (uint8_t)v92 & 0x7f;
        *(uint64_u *)&local_80[16] = v92 >> 7;
        *(uint32_u *)&local_90[12] = ((uint64_t)v92 & 0xffffffffffffff00) | v93;
        for (;;) {
            v94 = a1->f0x30_32;
            local_a8 = a1->f0x38_64;
            if (v94 == 0) {
                v95 = 0;
                v96 = 0;
            } else {
                v97 = *(uint64_u *)&local_80[16];
                for (;;) {
                    v98 = v97 & (v94 - 1);
                    v99 = local_a8 + (uint64_t)v98 * 400;
                    v100 = *(uint128_t *)v99;
                    v101 = movemask8x16(v_eq8x16(v100, v_shuffle8x16((uint128_t)v93, (uint128_t)v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v101 != 0) {
                        v102 = (uint16_t)v101;
                        do {
                            v103 = ctz32(v102);
                            v104 = v99 + 16 + (uint64_t)v103 * 24;
                            if (*(uint32_u *)(v104 + 8) != (uint32_t)v3 || *(uint32_u *)v104 != (uint32_t)*(uint64_u *)local_98 || *(uint32_u *)(v104 + 4) != local_9c) goto continue_142bca007;
                            v105 = v94 << 4;
                            v106 = v103 | (v98 << 4);
                            if (v106 == v105) {
                                v107 = v105;
                                v38 = v106;
                            } else {
                                v38 = v106;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v38 & 0xf) + ((uint64_t)((uint32_t)v38 >> 4) * 400 + local_a8)))) {
                                        v107 = v38;
                                        goto L_b96;
                                    }
                                    v108 = (uint32_t)v38 + 1;
                                    v38 = v108;
                                } while (v105 != v108);
                                v107 = v105;
                                v38 = v108;
                            }
                        L_b96:
                            v109 = v107 & 0xf;
                            v37 = local_a8 + (uint64_t)(v107 >> 4) * 400;
                            v110 = v37 + v109 * 24 + 32;
                            v42 = ((struct s_1400189b0_35 *)(*(ptr_u *)v110));
                            *(uint64_u *)v110 = *(uint64_u *)local_90;
                            v40 = v109 * 3;
                            goto break_b97;
                        continue_142bca007:
                            v111 = (v102 - 1) & v102;
                            v102 = v111;
                        } while (v102 != 0);
                    }
                    v112 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
                    if (v112 != 0) break;
                    v97 = v98 + 1;
                }
                v113 = a1->f0x34_32;
                if (v113 != v94 * 1392 / 100) {
                    v114 = ctz32(v112);
                    v115 = (v98 << 4) | v114;
                    *(uint8_t *)(v99 + v114) = *(uint32_u *)&local_90[12];
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    v116 = (void *)a1->f0x38_64;
                    v117 = a1->f0x30_32 << 4;
                    if (v115 != v117) {
                        v118 = *(uint64_u *)local_98;
                        v119 = local_9c;
                        v120 = v115;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v116)) + (uint64_t)(v120 >> 4) * 400 + (v120 & 0xf)))) break;
                            v121 = v120 + 1;
                            if (v117 == v121) {
                                v120 = v117;
                                break;
                            }
                            v120 = v121;
                        }
                    } else {
                        v120 = v115;
                        v118 = *(uint64_u *)local_98;
                        v119 = local_9c;
                    }
                    v122 = v120 & 0xf;
                    v123 = (uint64_t)v116 + (uint64_t)(v120 >> 4) * 400 + v122 * 24;
                    *(uint32_u *)(v123 + 16) = v118;
                    *(uint32_u *)(v123 + 20) = v119;
                    *(uint32_u *)(v123 + 24) = v3;
                    v124 = (void *)(v123 + 32);
                    *(uint64_u *)v124 = 0;
                    *(uint64_u *)v124 = *(uint64_u *)local_90;
                    return v122 * 3;
                }
                v95 = v113;
                v96 = v94;
            }
            v125 = v95 << 1;
            v126 = mulhi_u64((uint64_t)(v125 < 17 ? 16 : v125) * 100 + 86, 0x2f149902f149903) - 1;
            v127 = (v126 >> 1) | v126;
            v128 = (v127 >> 2) | v127;
            v129 = (v128 >> 4) | v128;
            v130 = (v129 >> 8) | v129;
            v131 = ((v130 >> 16) | v130) + 1;
            v132 = (v131 >> 4) * 400;
            v133 = sub_144d9c140(16, v132);
            a1->f0x38_64 = v133;
            a1->f0x30_32 = (uint32_t)(v131 >> 4);
            v134 = 0;
            do {
                *(uint64_u *)(v133 + v134) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v133 + v134))) + 8) = 0x8080808080808080;
                v134 = v134 + 400;
            } while (v132 != v134);
            if (v96 != 0) {
                v135 = (void *)local_a8;
                v136 = v135;
                do {
                    v137 = 0;
                    do {
                        v138 = ((char *)(v136)) + v137;
                        if (sub_overflow_s8(0, *(uint8_t *)v138)) goto continue_b84;
                        v139 = (uint64_t)v136 + 16 + v137 * 24;
                        v140 = (void *)(v139 + 4);
                        v141 = a1->f0x30_32 - 1;
                        v142 = (uint64_t)*(uint32_u *)v140 << 32;
                        v143 = (((uint64_t)*(uint32_u *)v139 + 0x651e95c4d06fbfb1) ^ v142) * 0x9ddfea08eb382d69;
                        v144 = (void *)(v139 + 8);
                        v145 = *(uint32_u *)v144;
                        v146 = (((v143 >> 47) | v142) ^ v143) * 0x9ddfea08eb382d69;
                        v147 = ((((v146 >> 47) ^ v146) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v145) * 0x9ddfea08eb382d69;
                        v148 = ((v147 >> 47) ^ (v145 ^ v147)) * 0x9ddfea08eb382d69;
                        v149 = (void *)a1->f0x38_64;
                        v150 = ((v148 >> 47) ^ v148) * 0x9ddfea08eb382d69;
                        v151 = (v150 >> 7) & v141;
                        for (;;) {
                            v152 = ((char *)(v149)) + v151 * 400;
                            v153 = *(uint128_t *)v152;
                            v154 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                            if (v154 != 0) break;
                            v151 = ((uint32_t)v151 + 1) & v141;
                        }
                        v155 = ctz32(v154);
                        *(uint8_t *)(((char *)(v152)) + v155) = (uint8_t)v150 & 0x7f;
                        v156 = ((char *)(v152)) + v155 * 24;
                        v157 = ((char *)(v156)) + 16;
                        *(uint32_u *)v157 = 0;
                        *(uint32_u *)v157 = *(uint32_u *)v139;
                        *(uint32_u *)(((char *)(v156)) + 20) = *(uint32_u *)v140;
                        *(uint64_u *)v139 = 0;
                        *(uint32_u *)(((char *)(v156)) + 24) = *(uint32_u *)v144;
                        v158 = (void *)(v139 + 16);
                        *(uint64_u *)(((char *)(v156)) + 32) = *(uint64_u *)v158;
                        *(uint64_u *)v158 = 0;
                        *(uint8_t *)v138 = 128;
                    continue_b84:
                        v137 = v137 + 1;
                    } while (v137 != 16);
                    v136 = ((char *)(v136)) + 400;
                } while ((uint64_t)v136 != (uint64_t)v96 * 400 + (uint64_t)v135);
            }
            v159 = local_a8;
            v3 = local_ac;
            if (v159 != 0) {
                sub_144d9c130(v159);
            }
        }
    }
break_b97:
    if (v42 == NULL) {
        return v40;
    }
    v160 = v42->f0x10_32;
    v42->f0x10_32 = v160 - 1;
    if (v160 != 1) {
        return v40;
    }
    v40 = VCALL(v42, 0)(v42, 1, v37, v38);
    return v40;
}

int32_t sub_142bca420(uint32_t a1, void *a2, struct s_142bca420_2 *a3)
{
    uint32_t v1, v2, v3, v9, v11, v12, v15, v16, v17, v19, v20;
    uint64_t v4, v5, v6, v7, v8, v18;
    uint128_t v10, v14;
    void *v13;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    v4 = (uint64_t)v2 << 32;
    v5 = (((uint64_t)v1 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
    v6 = (((v5 >> 47) | v4) ^ v5) * 0x9ddfea08eb382d69;
    v7 = ((((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v3) * 0x9ddfea08eb382d69;
    v8 = ((v7 >> 47) ^ (v3 ^ v7)) * 0x9ddfea08eb382d69;
    v9 = ((v8 >> 47) ^ v8) * 0x9ddfea08eb382d69;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & (a1 - 1);
        v13 = ((char *)(a2)) + (uint64_t)v12 * 400;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                v18 = (uint64_t)v13 + 16 + (uint64_t)v17 * 24;
                if (*(uint32_u *)(v18 + 8) == v3 && *(uint32_u *)v18 == v1 && *(uint32_u *)(v18 + 4) == v2) {
                    return v17 | (v12 << 4);
                }
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v20 = 0xffffffff;
            break;
        }
        v11 = v12 + 1;
    }
    return v20;
}
