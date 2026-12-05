#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557a8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140057970.h"
#include "unsorted/14008fe30.h"
#include "unsorted/1400bade0.h"
#include "unsorted/1400bafa0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/14354f7d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fefc30.h"

void class_14646d060::vf5(struct s_1400cb830_32 *a2)
{
    uint8_t v1;
    struct s_14557a8a0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v20, v21, v27, v28, v31, v32,
        v33, v34, v43, v44, v52, v56, v57, v58, v59, v60, v63, v64, v67, v68, v69, v70, v71, v72, v73,
        v79, v80, v83, v84, v85, v86, v95, v96, v104, v108, v109;
    void *v9, *v13, *v25, *v37, *v39, *v46, *v47, *v48, *v50, *v61, *v65, *v77, *v89, *v91, *v98, *v99,
        *v100, *v102;
    uint128_t v10, v14, v26, v42, v62, v66, v78, v94;
    uint64_t v22, v23, v24, v30, v35, v36, v38, v40, v41, v45, v49, v51, v53, v54, v55, v74, v75, v76,
        v82, v87, v88, v90, v92, v93, v97, v101, v103, v105, v106, v107;
    struct s_14557a8a0_33 *v29;
    struct s_14557a8a0_34 *v81;
    uint8_t local_50[8];
    uint64_t local_48;

    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14876fc28)));
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        v5 = *(uint32_u *)&g_14876fc58;
        if (v5 != 0) {
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = *(ptr_u *)&g_14876fc60;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v5 - 1);
                v13 = ((char *)(v9)) + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + 16 + (v17 << 4)) != v4) goto continue_14557ab1d;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) goto break_b31;
                        v19 = v18 >> 4;
                        v20 = v19;
                        v21 = v17 & 0xf;
                        v22 = v5;
                        for (;;) {
                            v23 = v19;
                            v24 = v23 * 272;
                            v25 = ((char *)(v9)) + v24;
                            v26 = *(uint128_t *)v25;
                            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                            v28 = v27 == 0 ? 16 : ctz32(v27);
                            if (v19 != v20) {
                                if (v28 == 0) break;
                                *(uint32_u *)local_50 = v22 - 1;
                                local_48 = v28;
                                v29 = ((struct s_140057970_32 *)(((char *)(v25)) + 16));
                                v30 = 0;
                                while ((v31 = v29->f0x0_32, v32 = ((v31 >> 16) ^ v31) * 0x85ebca6b, v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35, v34 = ((v33 >> 7) ^ (v33 >> 23)) & *(uint32_u *)local_50, (v20 < v34 ? (uint32_t)v22 : 0) + (v20 - v34) > (v19 < v34 ? (uint32_t)v22 : 0) + (v19 - v34))) {
                                    v30 = v30 + 1;
                                    if (v28 == v30) {
                                        v35 = v28;
                                        goto L_b17;
                                    }
                                    v29 = ((struct s_140057970_32 *)(((char *)((void *)v29)) + 16));
                                }
                                v36 = v21;
                                v37 = ((char *)(v9)) + (uint64_t)v20 * 272;
                                *(uint8_t *)(((char *)(v37)) + v36) = *(uint8_t *)(((char *)(v25)) + v30);
                                v38 = (v36 << 4) + (uint64_t)v37;
                                *(uint32_u *)(v38 + 16) = v29->f0x0_32;
                                v39 = (void *)(v38 + 24);
                                v40 = *(uint64_u *)v39;
                                v41 = v29->f0x8_64;
                                if (v40 != v41) {
                                    v29->f0x8_64 = 0;
                                    *(uint64_u *)v39 = v41;
                                    if (v40 != 0) {
                                        sub_144d9c130(v40);
                                    }
                                }
                                v9 = *(ptr_u *)&g_14876fc60;
                                v25 = ((char *)(v9)) + v24;
                                v42 = *(uint128_t *)v25;
                                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                v35 = v43 == 0 ? 16 : ctz32(v43);
                            } else {
                                v35 = v28;
                                v30 = v21;
                            }
                            v44 = v35 - 1;
                            if (v44 == (uint32_t)v30) {
                                v20 = v23;
                                v21 = v30;
                            } else {
                                v45 = (uint32_t)v30;
                                *(uint8_t *)(((char *)(v25)) + v45) = *(uint8_t *)(((char *)(v25)) + v44);
                                v46 = ((char *)(v25)) + ((uint64_t)v44 << 4);
                                v47 = ((char *)(v25)) + (v45 << 4);
                                *(uint32_u *)(((char *)(v47)) + 16) = *(uint32_u *)(((char *)(v46)) + 16);
                                v48 = ((char *)(v47)) + 24;
                                v49 = *(uint64_u *)v48;
                                v50 = ((char *)(v46)) + 24;
                                v51 = *(uint64_u *)v50;
                                if (v49 != v51) {
                                    *(uint64_u *)v50 = 0;
                                    *(uint64_u *)v48 = v51;
                                    if (v49 != 0) {
                                        sub_144d9c130(v49);
                                        v9 = *(ptr_u *)&g_14876fc60;
                                    }
                                }
                                v20 = v23;
                                v21 = v44;
                            }
                        L_b17:
                            if ((uint32_t)v35 != 16) break;
                            v52 = *(uint32_u *)&g_14876fc58;
                            v19 = (v19 + 1) & (v52 - 1);
                            v22 = v52;
                        }
                        v53 = v21;
                        v54 = (uint64_t)v20 * 272 + *(uint64_u *)&g_14876fc60;
                        *(uint8_t *)(v53 + v54) = 128;
                        v55 = *(uint64_u *)((v53 << 4) + v54 + 24);
                        if (v55 != 0) {
                            sub_144d9c130(v55);
                        }
                        *(uint32_u *)&g_14876fc5c = *(uint32_u *)&g_14876fc5c - 1;
                        goto break_b31;
                    continue_14557ab1d:
                        v56 = (v16 - 1) & v16;
                        v16 = v56;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    break_b31:
        if ((this->f0x33d_8 & 4) != 0) {
            v57 = *(uint32_u *)&g_14876fc68;
            if (v57 != 0) {
                v58 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
                v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                v60 = (v59 >> 16) ^ v59;
                v61 = *(ptr_u *)&g_14876fc70;
                v62 = (uint8_t)v60 & 0x7f;
                v63 = v60 >> 7;
                for (;;) {
                    v64 = v63 & (v57 - 1);
                    v65 = ((char *)(v61)) + (uint64_t)v64 * 272;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v67 != 0) {
                        v68 = (uint16_t)v67;
                        do {
                            v69 = ctz32(v68);
                            if (*(uint32_u *)(((char *)(v65)) + 16 + (v69 << 4)) != v4) goto continue_14557ad7c;
                            v70 = (v64 << 4) | v69;
                            if (v70 == -1) goto break_b60;
                            v71 = v70 >> 4;
                            v72 = v71;
                            v73 = v69 & 0xf;
                            v74 = v57;
                            for (;;) {
                                v75 = v71;
                                v76 = v75 * 272;
                                v77 = ((char *)(v61)) + v76;
                                v78 = *(uint128_t *)v77;
                                v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                                v80 = v79 == 0 ? 16 : ctz32(v79);
                                if (v71 != v72) {
                                    if (v80 == 0) break;
                                    *(uint64_u *)local_50 = v80;
                                    v81 = ((struct s_140057970_32 *)(((char *)(v77)) + 16));
                                    v82 = 0;
                                    while ((v83 = v81->f0x0_32, v84 = ((v83 >> 16) ^ v83) * 0x85ebca6b, v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35, v86 = ((v85 >> 7) ^ (v85 >> 23)) & (uint32_t)(v74 - 1), (v72 < v86 ? (uint32_t)v74 : 0) + (v72 - v86) > (v71 < v86 ? (uint32_t)v74 : 0) + (v71 - v86))) {
                                        v82 = v82 + 1;
                                        if (*(uint64_u *)local_50 == v82) {
                                            v87 = v80;
                                            goto L_b46;
                                        }
                                        v81 = ((struct s_140057970_32 *)(((char *)((void *)v81)) + 16));
                                    }
                                    v88 = v73;
                                    v89 = ((char *)(v61)) + (uint64_t)v72 * 272;
                                    *(uint8_t *)(((char *)(v89)) + v88) = *(uint8_t *)(((char *)(v77)) + v82);
                                    v90 = (v88 << 4) + (uint64_t)v89;
                                    *(uint32_u *)(v90 + 16) = v81->f0x0_32;
                                    v91 = (void *)(v90 + 24);
                                    v92 = *(uint64_u *)v91;
                                    v93 = v81->f0x8_64;
                                    if (v92 != v93) {
                                        v81->f0x8_64 = 0;
                                        *(uint64_u *)v91 = v93;
                                        if (v92 != 0) {
                                            sub_144d9c130(v92);
                                        }
                                    }
                                    v61 = *(ptr_u *)&g_14876fc70;
                                    v77 = ((char *)(v61)) + v76;
                                    v94 = *(uint128_t *)v77;
                                    v95 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                                    v87 = v95 == 0 ? 16 : ctz32(v95);
                                } else {
                                    v87 = v80;
                                    v82 = v73;
                                }
                                v96 = v87 - 1;
                                if (v96 == (uint32_t)v82) {
                                    v72 = v75;
                                    v73 = v82;
                                } else {
                                    v97 = (uint32_t)v82;
                                    *(uint8_t *)(((char *)(v77)) + v97) = *(uint8_t *)(((char *)(v77)) + v96);
                                    v98 = ((char *)(v77)) + ((uint64_t)v96 << 4);
                                    v99 = ((char *)(v77)) + (v97 << 4);
                                    *(uint32_u *)(((char *)(v99)) + 16) = *(uint32_u *)(((char *)(v98)) + 16);
                                    v100 = ((char *)(v99)) + 24;
                                    v101 = *(uint64_u *)v100;
                                    v102 = ((char *)(v98)) + 24;
                                    v103 = *(uint64_u *)v102;
                                    if (v101 != v103) {
                                        *(uint64_u *)v102 = 0;
                                        *(uint64_u *)v100 = v103;
                                        if (v101 != 0) {
                                            sub_144d9c130(v101);
                                            v61 = *(ptr_u *)&g_14876fc70;
                                        }
                                    }
                                    v72 = v75;
                                    v73 = v96;
                                }
                            L_b46:
                                if ((uint32_t)v87 != 16) break;
                                v104 = *(uint32_u *)&g_14876fc68;
                                v71 = (v71 + 1) & (v104 - 1);
                                v74 = v104;
                            }
                            v105 = v73;
                            v106 = (uint64_t)v72 * 272 + *(uint64_u *)&g_14876fc70;
                            *(uint8_t *)(v105 + v106) = 128;
                            v107 = *(uint64_u *)((v105 << 4) + v106 + 24);
                            if (v107 != 0) {
                                sub_144d9c130(v107);
                            }
                            *(uint32_u *)&g_14876fc6c = *(uint32_u *)&g_14876fc6c - 1;
                            goto break_b60;
                        continue_14557ad7c:
                            v108 = (v68 - 1) & v68;
                            v68 = v108;
                        } while (v68 != 0);
                    }
                    if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                    v63 = v64 + 1;
                }
            }
        }
    break_b60:
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fc28)));
    }
    v109 = this->f0x348_32;
    this->f0x348_32 = v109 - 1;
    if (v109 == 1) {
        sub_144fefc30(((char *)((void *)this)) + 308); return;
    }
    return;
}
