#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554cd50.h"
#include "unsorted/140057970.h"
#include "unsorted/141cce0d0.h"
#include "unsorted/141cce7b0.h"
#include "unsorted/141ccf8b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14582ac50.h"
#include "unsorted/145851380.h"
#include "unsorted/145a22340.h"
#include "unsorted/145a22350.h"
#include "unsorted/145a22bc0.h"

void sub_14554cd50(struct s_14554cd50_0 *a1, struct s_14554cd50_1 *a2)
{
    uint128_t xmm7;
    uint16_t v1, v3, v9, v11;
    void *v2, *v7, *v10, *v15, *v18, *v20, *v31, *v34, *v40, *v53, *v80, *v83;
    uint64_t v4, v6, v12, v14, v19, v22, v24, v25, v29, v32, v39, v52, v56, v57, v60, v62, v63, v70, v74;
    uint32_t v5, v8, v13, v16, v17, v23, v26, v28, v30, v33, v37, v38, v41, v42, v43, v44, v45, v46, v67,
        v69, v73, v75, v76, v77, v78, v79, v81, v82;
    uint128_t v21, v50, v58;
    struct s_14554cd50_32 *v27, *v35, *v47, *v66, *v68, *v72;
    bool v36;
    v256_t v48, v49, v51, v54, v55, v59, v61, v64, v65;
    struct s_14554cd50_33 *v71;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = a2->f0x270_16;
    if (v1 == 0) {
        v2 = (void *)a2->f0x268_64;
    } else {
        sub_14582c260((void *)a1 + 616, a1->f0x272_16 + (uint32_t)v1, a1->f0x270_16);
        v3 = a2->f0x270_16;
        v2 = (void *)a2->f0x268_64;
        if (v3 != 0) {
            v4 = 0;
            v5 = a1->f0x270_16;
            do {
                v6 = *(uint64_u *)(v2 + v4);
                if ((uint16_t)v5 == a1->f0x272_16) {
                    sub_14582c260((void *)a1 + 616, (uint64_t)(uint16_t)v5 + 16, (uint16_t)v5);
                    v5 = a1->f0x270_16;
                }
                v7 = (void *)a1->f0x268_64;
                v8 = v5 + 1;
                v4 = v4 + 8;
                a1->f0x270_16 = v8;
                *(uint64_u *)(v7 + ((uint64_t)(uint16_t)v5 << 3)) = v6;
                v5 = v8;
            } while ((uint32_t)v3 << 3 != v4);
            v2 = (void *)a2->f0x268_64;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x268_64 = 0;
    a2->f0x270_32 = 0;
    v9 = a2->f0x280_16;
    if (v9 == 0) {
        v10 = (void *)a2->f0x278_64;
    } else {
        sub_14582c260((void *)a1 + 632, a1->f0x282_16 + (uint32_t)v9, a1->f0x280_16);
        v11 = a2->f0x280_16;
        v10 = (void *)a2->f0x278_64;
        if (v11 != 0) {
            v12 = 0;
            v13 = a1->f0x280_16;
            do {
                v14 = *(uint64_u *)(v10 + v12);
                if ((uint16_t)v13 == a1->f0x282_16) {
                    sub_14582c260((void *)a1 + 632, (uint64_t)(uint16_t)v13 + 16, (uint16_t)v13);
                    v13 = a1->f0x280_16;
                }
                v15 = (void *)a1->f0x278_64;
                v16 = v13 + 1;
                v12 = v12 + 8;
                a1->f0x280_16 = v16;
                *(uint64_u *)(v15 + ((uint64_t)(uint16_t)v13 << 3)) = v14;
                v13 = v16;
            } while ((uint32_t)v11 << 3 != v12);
            v10 = (void *)a2->f0x278_64;
        }
    }
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a2->f0x278_64 = 0;
    a2->f0x280_32 = 0;
    sub_145a22340((void *)a1 + 16, (void *)a2 + 16);
    sub_145a22350((void *)a1 + 32, (void *)a2 + 32);
    sub_145a22800((void *)a1 + 48, (void *)a2 + 48);
    sub_141cd0190((void *)a1 + 368, (void *)a2 + 368);
    sub_141ccfbf0((void *)a1 + 384, (void *)a2 + 384);
    sub_141ccf8b0((void *)a1 + 432, (void *)a2 + 432);
    sub_141cce7b0((void *)a1 + 456, (void *)a2 + 456);
    sub_141ccfa50((void *)a1 + 480, (void *)a2 + 480);
    sub_141ccfe40((void *)a1 + 504, (void *)a2 + 504);
    sub_145a22bc0((void *)a1 + 576, (void *)a2 + 576);
    sub_141cce0d0((void *)a1 + 544, (void *)a2 + 544);
    v17 = a2->f0x0_32;
    v18 = (void *)a2->f0x8_64;
    local_c0 = (uint64_t)a2;
    if (v17 == 0) {
        v19 = 0;
    } else {
        v20 = v18;
        v19 = 0;
        while (*(uint32_u *)v20 == 0) {
            v19 = v19 + 1;
            if (v17 == v19) goto L_b81;
            v20 = v20 + 16;
        }
    }
    if ((uint32_t)v19 != v17) {
        v21 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v22 = __clobbered_r10;
        for (;;) {
            v23 = a1->f0x0_32;
            v24 = ((uint64_t)(uint32_t)v19 << 4) + (uint64_t)v18;
            if (v23 == 0) {
                v25 = v23;
            } else {
                v26 = *(uint32_u *)v24;
                if (v26 == 0) {
                    v25 = v23;
                } else {
                    v27 = (struct s_14554cd50_32 *)a1->f0x8_64;
                    v28 = v23 - 1;
                    v29 = v26 & v28;
                    v30 = *(uint32_u *)((void *)v27 + (v29 << 4));
                    v22 = (v22 & 0xffffffffffffff00) | (uint8_t)(v30 != 0);
                    if (v30 == 0 || v30 == v26) {
                        v31 = (void *)(uint64_t)v30;
                    } else {
                        v31 = (void *)v27 + 16;
                        do {
                            v29 = (uint32_t)(((v29 << 4) + (uint64_t)v31 - (uint64_t)v27) >> 4) & v28;
                            v32 = v29 << 4;
                            v33 = *(uint32_u *)((void *)v27 + v32);
                            v22 = (v32 & 0xffffffffffffff00) | (uint8_t)(v33 != 0);
                        } while (v33 != 0 && v33 != v26);
                    }
                    if ((uint8_t)v22 != 0) {
                        v34 = *(ptr_u *)(v24 + 8);
                        if (v34 == NULL) goto L_b71;
                        VCALL(v34, 0)(v34, 1, v28, v31);
                        v22 = __clobbered_r10;
                        goto L_b71;
                    }
                    v25 = v23;
                }
            }
            for (;;) {
                v35 = (struct s_14554cd50_32 *)a1->f0x8_64;
                v36 = (uint32_t)v25 == 0;
                if (!v36) {
                    v37 = *(uint32_u *)v24;
                    v38 = v25 - 1;
                    v39 = v37 & v38;
                    v40 = (void *)v35 + (v39 << 4);
                    v41 = *(uint32_u *)v40;
                    if (v41 != v37) {
                        v22 = v41;
                        while ((uint32_t)v22 != 0) {
                            v39 = (uint32_t)(((uint64_t)v40 - (uint64_t)v35 + 16) >> 4) & v38;
                            v40 = (void *)v35 + (v39 << 4);
                            v42 = *(uint32_u *)v40;
                            if (v42 == v37) {
                                v22 = v42;
                                goto L_b68;
                            }
                            v22 = v42;
                        }
                        if (a1->f0x4_32 != (uint32_t)v25 * 75 / 100) break;
                        goto L_b36;
                    }
                    v22 = v41;
                L_b68:
                    v43 = v25;
                    v44 = v39;
                    for (;;) {
                        if (v43 == v44) goto L_b71;
                        if (*(uint32_u *)((void *)v35 + ((uint64_t)(uint32_t)v39 << 4)) != 0) goto L_b71;
                        v43 = v38;
                        v44 = v39;
                        v39 = (uint32_t)(v39 + 1);
                    }
                }
            L_b36:
                v45 = v25 << 1;
                v46 = v45 < 33 ? 32 : v45;
                v47 = (struct s_14554cd50_32 *)sub_144d9c140(8, (uint64_t)v46 << 4);
                a1->f0x8_64 = (uint64_t)v47;
                a1->f0x0_32 = v46;
                v48 = zext256_64((uint64_t)v46 - 1);
                v49 = v_shuffle64x4(v48, v48, 0, 0, 0, 0);
                v50 = trunc128_256(v49) ^ u128(0x8000000000000000, 0x8000000000000000);
                v51 = xor256(v49, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v52 = 0;
                v53 = (void *)v47 + 112;
                do {
                    v54 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
                    v55 = or256(v54, v256(0x3, 0x2, 0x1, 0x0));
                    v56 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v50));
                    v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v21);
                    if (((uint8_t)v57 & 1) != 0) {
                        *(uint32_u *)(v53 - 112) = 0;
                    }
                    if (((uint8_t)(v57 >> 16) & 1) != 0) {
                        *(uint32_u *)(v53 - 96) = 0;
                    }
                    v58 = v_truncsats32to16x8(zext256_128(v50));
                    v59 = concat256_128(v58, v_truncsats32to16x8(v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)));
                    v60 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v21);
                    if (((uint8_t)v60 & 1) != 0) {
                        *(uint32_u *)(v53 - 80) = 0;
                    }
                    if (((uint8_t)(v60 >> 16) & 1) != 0) {
                        *(uint32_u *)(v53 - 64) = 0;
                    }
                    v61 = or256(v54, v256(0x7, 0x6, 0x5, 0x4));
                    v62 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v61) ^ u128(0x8000000000000000, 0x8000000000000000), v50));
                    v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v21);
                    if (((uint8_t)(v63 >> 32) & 1) != 0) {
                        *(uint32_u *)(v53 - 48) = 0;
                    }
                    if (((uint8_t)(v63 >> 48) & 1) != 0) {
                        *(uint32_u *)(v53 - 32) = 0;
                    }
                    v64 = v_sgt64x4(xor256(v61, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51);
                    v65 = concat256_128(v_truncsats32to16x8(v64), v58);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128) ^ v21) >> 32) & 1) != 0) {
                        *(uint32_u *)(v53 - 16) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v21) >> 48) & 1) != 0) {
                        *(uint32_u *)v53 = 0;
                    }
                    v52 = v52 + 8;
                    v53 = v53 + 128;
                } while ((((uint64_t)v46 + 7) & 0xfffffffffffffff8) != v52);
                if (!v36) {
                    v66 = v35;
                    do {
                        v67 = v66->f0x0_32;
                        if (v67 == 0) goto continue_b62;
                        v68 = (struct s_14554cd50_32 *)a1->f0x8_64;
                        v69 = a1->f0x0_32 - 1;
                        v70 = v69 & v67;
                        v71 = (void *)v68 + (v70 << 4);
                        if (v71->f0x0_32 != 0) {
                            do {
                                v70 = (uint32_t)(((v70 << 4) + ((uint64_t)v68 + 16) - (uint64_t)v68) >> 4) & v69;
                                v71 = (void *)v68 + (v70 << 4);
                            } while (v71->f0x0_32 != 0);
                        }
                        v71->f0x0_32 = v67;
                        v71->f0x8_64 = v66->f0x8_64;
                        v66->f0x0_32 = 0;
                    continue_b62:
                        v66 = (void *)v66 + 16;
                    } while ((uint64_t)v66 != ((uint64_t)(uint32_t)v25 << 4) + (uint64_t)v35);
                }
                if (v35 != NULL) {
                    sub_144d9c130(v35);
                }
                v25 = a1->f0x0_32;
            }
            *(uint32_u *)v40 = v37;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v72 = (struct s_14554cd50_32 *)a1->f0x8_64;
            v73 = a1->f0x0_32;
            v74 = (uint64_t)v40 - (uint64_t)v72;
            v75 = v74 >> 4;
            if (v73 == (uint32_t)(v74 >> 4)) {
                *(uint64_u *)((void *)v72 + ((uint64_t)v75 << 4) + 8) = *(uint64_u *)(v24 + 8);
            } else {
                do {
                    if (*(uint32_u *)((void *)v72 + ((uint64_t)v75 << 4)) != 0) {
                        *(uint64_u *)((void *)v72 + ((uint64_t)v75 << 4) + 8) = *(uint64_u *)(v24 + 8);
                        goto L_b71;
                    }
                    v76 = v75 + 1;
                    v75 = v76;
                } while (v73 != v75);
                v77 = v73;
                *(uint64_u *)((void *)v72 + ((uint64_t)v77 << 4) + 8) = *(uint64_u *)(v24 + 8);
            }
            for (;;) {
            L_b71:
                v78 = (uint32_t)v19 + 1;
                if (v78 >= v17) {
                    if (v17 == v78) {
                        v18 = (void *)a2->f0x8_64;
                        goto L_b81;
                    }
                    v19 = v78;
                } else {
                    if (*(uint32_u *)(v18 + ((uint64_t)v78 << 4)) != 0) break;
                    v19 = v78;
                }
            }
            v19 = v78;
        }
    }
L_b81:
    v79 = a2->f0x4_32;
    v80 = v18;
    v81 = v79;
    while (v81 != 0) {
        if (*(uint32_u *)v80 != 0) {
            v82 = v81 - 1;
            *(uint32_u *)v80 = 0;
            a2->f0x4_32 = v82;
            v81 = v82;
        }
        v80 = v80 + 16;
    }
    if (a2->f0x0_32 != 0) {
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    v83 = (void *)a2->f0x288_64;
    sub_145a224e0((void *)a1 + 648, ((uint32_t)((uint64_t)a1->f0x290_16 * 3) << 3) + a1->f0x288_64, v83, v83 + (uint64_t)a2->f0x290_16 * 24);
    sub_145851c40(a2->f0x288_64, a2->f0x292_16);
    a2->f0x288_64 = 0;
    a2->f0x290_32 = 0;
    return;
}
