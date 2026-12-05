#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246e7c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/140325270.h"
#include "unsorted/140531240.h"
#include "unsorted/140576380.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/1410161a0.h"
#include "unsorted/14101b470.h"
#include "unsorted/14151d4c0.h"
#include "unsorted/141670470.h"
#include "unsorted/1432ee9e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecf830.h"
#include "unsorted/145220bc0.h"
#include "unsorted/1457294c0.h"

void sub_14246e7c0(struct s_14246e7c0_0 *a1, struct s_145220bc0_0 *a2)
{
    struct s_14246e7c0_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7, *v9;
    uint64_t v4, v8;
    struct s_14246e7c0_33 *v5;
    uint8_t local_148[16];
    uint8_t local_128[258];

    if (a2 == NULL) {
        return;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_148))->ctor_8();
    if ((uint8_t)sub_145220bc0(a2, ((struct class_146300e48 *)(local_148))) == 0) {
        return;
    }
    v1 = (struct s_14246e7c0_32 *)sub_1409672d0(((void *)(*(uint64_u *)&local_148[8])));
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        do {
            sub_14246e8f0(((struct s_141670470_0 *)(a1)), v3);
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, ((void *)(sub_14151d4c0(((struct s_14151d4c0_0 *)(a1->f0x120_64))))));
    v5 = (struct s_14246e7c0_33 *)sub_140d052f0(((void *)(*(uint64_u *)&local_148[8])));
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = (uint64_t)v6 << 4;
    do {
        v9 = (void *)sub_1432ee9e0(v7, ((struct s_1400704c0_1 *)(local_128)));
        if (v9 != NULL) {
            sub_14246e8f0(((struct s_141670470_0 *)(a1)), v9);
        }
        v7 = ((char *)(v7)) + 16;
        v8 = v8 - 16;
    } while (v8 != 0);
    return;
}

void sub_14246e8f0(struct s_14246e8f0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v20, v24, v27, v29, v30, v33, v34,
        v37, v38, v39, v40, v41, v42, v43, v49, v50, v53, v63, v64, v68, v69, v81, v87;
    void *v2, *v8, *v18, *v19, *v21, *v22, *v25, *v31, *v35, *v47, *v56, *v57, *v58, *v59, *v60, *v62,
        *v65, *v71, *v72, *v73, *v75, *v76, *v78, *v80, *v84, *v85;
    uint128_t v5, v9, v32, v36, v48, v67;
    uint64_t v17, v23, v44, v45, v46, v52, v54, v55, v61, v66, v70, v74, v77, v79, v82, v83, v86;
    uint8_t v26;
    struct s_14246e8f0_32 *v28;
    struct s_14246e8f0_33 *v51;
    uint64_t local_48;

    v1 = a1->f0x110_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x118_64;
        v3 = v1 << 4;
    } else {
        v4 = *(uint32_u *)a2;
        v2 = (void *)a1->f0x118_64;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v2)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != v4) goto continue_14246e96e;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v3 = v13;
                        goto L_b10;
                    }
                    v3 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b10;
                        v15 = v3 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            goto L_b10;
                        }
                        v3 = v15;
                    }
                continue_14246e96e:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v17 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v17 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v18 = ((char *)(v2)) + (v17 + 16);
    v19 = ((char *)(v18)) + 12;
    v20 = *(uint32_u *)v19;
    v21 = ((char *)(v18)) + 16;
    v22 = *(ptr_u *)v21;
    v23 = sub_14101a440(v20, v22, *(uint64_u *)a2);
    if ((uint32_t)v23 == -1) {
        return;
    }
    v24 = v20 - 1;
    v25 = ((char *)(v22)) + ((uint64_t)(uint32_t)v23 << 4);
    v26 = *(uint8_t *)(((char *)(v25)) + 12);
    if (v24 != (uint32_t)v23) {
        *(uint128_u *)v25 = *(uint128_u *)(((char *)(v22)) + ((uint64_t)v24 << 4));
        v23 = *(uint32_u *)v19 - 1;
    }
    *(uint32_u *)v19 = v23;
    if (v26 != 0) {
        sub_14101b470(((struct s_14101b470_0 *)(a1)), *(uint32_u *)a2);
        v27 = *(uint32_u *)v19;
        if (v27 == 0) goto L_b18;
        sub_1457294c0(v27, ((struct s_14036a660_0 *)(*(uint64_u *)v21)));
        v28 = ((struct s_140325270_35 *)(*(ptr_u *)v21));
        sub_14101a510(((struct s_14101a510_0 *)(a1)), v28->f0x0_32, v28->f0x4_32);
        v28->f0xc_8 = 1;
        v23 = *(uint32_u *)v19;
    }
    if ((uint32_t)v23 != 0) {
        return;
    }
L_b18:
    v29 = a1->f0x110_32;
    if (v29 == 0) {
        return;
    }
    v30 = *(uint32_u *)v18;
    v31 = (void *)a1->f0x118_64;
    v32 = (uint8_t)v30 & 0x7f;
    v33 = v30 >> 7;
    for (;;) {
        v34 = v33 & (v29 - 1);
        v35 = ((char *)(v31)) + (uint64_t)v34 * 400;
        v36 = *(uint128_t *)v35;
        v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v37 != 0) {
            v38 = (uint16_t)v37;
            do {
                v39 = ctz32(v38);
                if (*(uint32_u *)(((char *)(v35)) + 16 + (uint64_t)v39 * 24) != v30) goto continue_14246eac2;
                v40 = (v34 << 4) | v39;
                if (v40 == -1) {
                    return;
                }
                v41 = v40 >> 4;
                local_48 = (uint64_t)a1;
                v42 = v41;
                v43 = v39 & 0xf;
                v44 = v29;
                for (;;) {
                    v45 = v41;
                    v46 = v45 * 400;
                    v47 = ((char *)(v31)) + v46;
                    v48 = *(uint128_t *)v47;
                    v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                    v50 = v49 == 0 ? 16 : ctz32(v49);
                    if (v41 != v42) {
                        if (v50 == 0) break;
                        v51 = ((struct s_140576380_34 *)(((char *)(v47)) + 16));
                        v52 = 0;
                        while ((v53 = (v51->f0x0_32 >> 7) & (uint32_t)(v44 + 0x1ffffff), v42 - v53 + (v42 < v53 ? (uint32_t)v44 : 0) > (v41 < v53 ? (uint32_t)v44 : 0) + (v41 - v53))) {
                            v52 = v52 + 1;
                            if (v50 == v52) {
                                v54 = v50;
                                goto L_b61;
                            }
                            v51 = ((struct s_140576380_34 *)(((char *)((void *)v51)) + 24));
                        }
                        v55 = v43;
                        v56 = ((char *)(v31)) + (uint64_t)v42 * 400;
                        *(uint8_t *)(((char *)(v56)) + v55) = *(uint8_t *)(((char *)(v47)) + v52);
                        v57 = ((char *)(v56)) + v55 * 24;
                        v58 = ((char *)(v57)) + 16;
                        *(uint32_u *)v58 = v51->f0x0_32;
                        if (v51 != v58) {
                            v59 = ((char *)(v57)) + 28;
                            *(uint32_u *)v59 = 0;
                            v60 = ((char *)(v57)) + 32;
                            v61 = *(uint64_u *)v60;
                            if (v61 != 0) {
                                sub_144d9c130(v61);
                            }
                            *(uint64_u *)v60 = 0;
                            v62 = ((char *)(v57)) + 24;
                            *(uint32_u *)v62 = 0;
                            v63 = v51->f0xc_32;
                            v64 = v51->f0x8_32;
                            if (((v64 != 0) | (v63 == 0)) != 1) {
                                v65 = (void *)sub_144d9c140(4, (uint64_t)v63 << 4);
                                *(ptr_u *)v60 = v65;
                                if (v65 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v62 = v63;
                                memcpy(v65, ((void *)(v51->f0x10_64)), (uint64_t)v51->f0xc_32 << 4);
                                v66 = *(uint64_u *)v60;
                                *(uint64_u *)v62 = v51->f0x8_64;
                                v51->f0x8_64 = 0;
                                if (v66 != 0) {
                                    sub_144d9c130(v66);
                                }
                            } else {
                                *(uint32_u *)v62 = v64;
                                *(uint32_u *)v59 = v63;
                                v51->f0xc_32 = 0;
                            }
                            *(uint64_u *)v60 = 0;
                            *(uint64_u *)v60 = v51->f0x10_64;
                            v51->f0x10_64 = 0;
                            v51->f0x8_32 = 0;
                        }
                        v31 = (void *)a1->f0x118_64;
                        v47 = ((char *)(v31)) + v46;
                        v67 = *(uint128_t *)v47;
                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        v54 = v68 == 0 ? 16 : ctz32(v68);
                    } else {
                        v54 = v50;
                        v52 = v43;
                    }
                    v69 = v54 - 1;
                    if (v69 != (uint32_t)v52) {
                        v70 = (uint32_t)v52;
                        *(uint8_t *)(((char *)(v47)) + v70) = *(uint8_t *)(((char *)(v47)) + v69);
                        v71 = ((char *)(v47)) + (uint64_t)v69 * 24;
                        v72 = ((char *)(v47)) + v70 * 24;
                        *(uint32_u *)(((char *)(v72)) + 16) = *(uint32_u *)(((char *)(v71)) + 16);
                        *(uint32_u *)(((char *)(v72)) + 28) = 0;
                        v73 = ((char *)(v72)) + 32;
                        v74 = *(uint64_u *)v73;
                        if (v74 != 0) {
                            sub_144d9c130(v74);
                        }
                        *(uint64_u *)v73 = 0;
                        v75 = ((char *)(v72)) + 24;
                        *(uint32_u *)v75 = 0;
                        v76 = ((char *)(v71)) + 24;
                        v77 = *(uint64_u *)v76;
                        if ((((uint32_t)v77 != 0) | ((uint32_t)(v77 >> 32) == 0)) != 1) {
                            *(uint64_u *)v73 = 0;
                            *(uint32_u *)v75 = 0;
                            v78 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)(v77 >> 32) << 4);
                            *(ptr_u *)v73 = v78;
                            if (v78 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v75 = (uint32_t)(v77 >> 32);
                            memcpy(v78, ((void *)(*(uint64_u *)(((char *)(v71)) + 32))), (uint64_t)*(uint32_u *)(((char *)(v71)) + 28) << 4);
                            v79 = *(uint64_u *)v73;
                            *(uint64_u *)v75 = *(uint64_u *)v76;
                            *(uint64_u *)v76 = 0;
                            if (v79 != 0) {
                                sub_144d9c130(v79);
                            }
                        } else {
                            *(uint64_u *)v75 = v77;
                            *(uint64_u *)v76 = 0;
                        }
                        *(uint64_u *)v73 = 0;
                        v80 = ((char *)(v71)) + 32;
                        *(uint64_u *)v73 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = 0;
                        *(uint32_u *)v76 = 0;
                        v31 = (void *)a1->f0x118_64;
                        v42 = v45;
                        v43 = v69;
                    } else {
                        v42 = v45;
                        v43 = v52;
                    }
                L_b61:
                    if ((uint32_t)v54 != 16) break;
                    v81 = a1->f0x110_32;
                    v41 = (v41 + 1) & (v81 - 1);
                    v44 = v81;
                }
                v82 = (uint64_t)v42 * 400 + (uint64_t)v31;
                v83 = v43;
                *(uint8_t *)(v83 + v82) = 128;
                v84 = (void *)(v82 + v83 * 24);
                *(uint32_u *)(((char *)(v84)) + 28) = 0;
                v85 = ((char *)(v84)) + 32;
                v86 = *(uint64_u *)v85;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                *(uint32_u *)(((char *)(v84)) + 24) = 0;
                *(uint64_u *)v85 = 0;
                a1->f0x114_32 = a1->f0x114_32 - 1;
                return;
            continue_14246eac2:
                v87 = (v38 - 1) & v38;
                v38 = v87;
            } while (v38 != 0);
        }
        if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
        v33 = v34 + 1;
    }
    return;
}
