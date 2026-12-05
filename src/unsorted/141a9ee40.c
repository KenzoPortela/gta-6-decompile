#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a9ee40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14011cb40.h"
#include "unsorted/140300830.h"
#include "unsorted/140307190.h"
#include "unsorted/14030b630.h"
#include "unsorted/140803420.h"
#include "unsorted/140a03670.h"
#include "unsorted/141fd1ee0.h"
#include "unsorted/142cb1410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"

void sub_141a9ee40(struct s_141a9ee40_0 *a1)
{
    uint16_t v1, v5, v8, v10, v13, v14, v17, v33, v46;
    bool v2;
    uint64_t v3, v6, v15, v25, v28, v31, v42, v44, v53, v55, v61;
    struct s_141a9ee40_32 *v4;
    void *v7, *v12, *v18, *v27, *v47, *v56, *v60;
    struct s_141a9ee40_33 *v9, *v19, *v24, *v37, *v41, *v52, *v54;
    struct s_141aa0010_0 *v11;
    struct s_141a9ee40_36 *v16;
    uint32_t v20, v22, v23, v26, v29, v30, v34, v36, v38, v40, v43, v48, v50, v51, v57, v58, v59, v62;
    struct s_141a9ee40_37 *v21;
    struct s_141a9ee40_38 *v32;
    struct s_141a9ee40_40 *v35;
    struct s_141a9ee40_39 *v39;
    struct s_141a9ee40_34 *v45;
    struct s_141a9ee40_35 *v49;

    v1 = a1->f0x20_16;
    v2 = v1 == 0;
    if (!v2) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x18_64 + (v3 << 4) + 8);
            v5 = v4->f0x28_16;
            if (v5 == 0) goto continue_b5;
            v6 = 0;
            do {
                v7 = (void *)(v4->f0x20_64 + v6 + 8);
                sub_141a9f3e0(a1, v7);
                sub_141a9f1c0(a1, v7);
                v6 = v6 + 48;
            } while ((uint64_t)((uint32_t)v5 << 4) * 3 != v6);
        continue_b5:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    if (a1->f0x38_8 == 0) {
        v8 = a1->f0x48_16;
        if (v8 != 0) {
            v9 = (struct s_141a9ee40_33 *)a1->f0x40_64;
            sub_140a03670(v9, (void *)v9 + ((uint32_t)v8 << 4), v8);
        }
        a1->f0x38_8 = 1;
    }
    if (a1->f0x50_8 == 0) {
        v10 = a1->f0x60_16;
        if (v10 != 0) {
            v11 = (struct s_141aa0010_0 *)a1->f0x58_64;
            sub_141aa0010(v11, (void *)v11 + ((uint32_t)v10 << 5), v10);
        }
        a1->f0x50_8 = 1;
    }
    if (v2) {
        return;
    }
    v12 = (void *)a1->f0x18_64;
    v13 = a1->f0x48_16;
    v14 = a1->f0x30_16;
    if ((a1->f0x38_8 & 1) == 0) {
        if (v14 != 0) {
            v15 = 0;
            for (;;) {
                v16 = *(ptr_u *)(v12 + (v15 << 4) + 8);
                v17 = v16->f0x28_16;
                if (v17 == 0) goto continue_b50;
                v18 = (void *)a1->f0x28_64;
                v19 = (struct s_141a9ee40_33 *)a1->f0x40_64;
                v20 = 0;
                do {
                    v21 = (struct s_141a9ee40_37 *)sub_141a9f1b0(v16->f0x20_64, v16->f0x28_16, v20);
                    if (v13 == 0) {
                        v22 = 0xffffffff;
                    } else {
                        v23 = v21->f0x0_32;
                        v24 = v19;
                        v25 = 0;
                        while (v24->f0x0_32 != v23) {
                            v25 = v25 + 1;
                            if (v13 == v25) {
                                v22 = 0xffffffff;
                                goto L_b44;
                            }
                            v24 = (void *)v24 + 16;
                        }
                        v22 = v25;
                    }
                L_b44:
                    v26 = v21->f0x4_32;
                    v21->f0xc_32 = v22;
                    v27 = v18;
                    v28 = (uint32_t)v14 << 2;
                    for (;;) {
                        if (*(uint32_u *)v27 == v26) {
                            v29 = ((uint64_t)v27 - (uint64_t)v18) >> 2;
                            break;
                        }
                        if (v28 == 4) {
                            v29 = 0xffffffff;
                            break;
                        }
                        v27 = v27 + 4;
                        v28 = v28 - 4;
                    }
                    v30 = v20 + 1;
                    v21->f0x8_32 = v29;
                    v20 = v30;
                } while (v20 != v17);
            continue_b50:
                v15 = v15 + 1;
                if (v15 == v1) {
                    return;
                }
            }
        }
        v31 = 0;
        do {
            v32 = *(ptr_u *)(v12 + (v31 << 4) + 8);
            v33 = v32->f0x28_16;
            if (v33 == 0) goto continue_b61;
            if (v13 == 0) {
                v34 = 0;
                for (;;) {
                    v35 = (struct s_141a9ee40_40 *)sub_141a9f1b0(v32->f0x20_64, v32->f0x28_16, v34);
                    v36 = v34 + 1;
                    v35->f0x8_64 = 0xffffffffffffffff;
                    if (v33 == v36) break;
                    v34 = v36;
                }
            } else {
                v37 = (struct s_141a9ee40_33 *)a1->f0x40_64;
                v38 = 0;
                do {
                    v39 = (struct s_141a9ee40_39 *)sub_141a9f1b0(v32->f0x20_64, v32->f0x28_16, v38);
                    v40 = v39->f0x0_32;
                    v41 = v37;
                    v42 = 0;
                    while (v41->f0x0_32 != v40) {
                        v42 = v42 + 1;
                        if (v13 == v42) {
                            v42 = 0xffffffff;
                            break;
                        }
                        v41 = (void *)v41 + 16;
                    }
                    v43 = v38 + 1;
                    v39->f0xc_32 = v42;
                    v39->f0x8_32 = 0xffffffff;
                    v38 = v43;
                } while (v38 != v33);
            }
        continue_b61:
            v31 = v31 + 1;
        } while (v31 != v1);
    } else {
        v44 = 0;
        do {
            v45 = *(ptr_u *)(v12 + (v44 << 4) + 8);
            v46 = v45->f0x28_16;
            if (v46 == 0) goto continue_b32;
            v47 = (void *)a1->f0x28_64;
            v48 = 0;
            do {
                v49 = (struct s_141a9ee40_35 *)sub_141a9f1b0(v45->f0x20_64, v45->f0x28_16, v48);
                if (v13 == 0) {
                    v50 = 0xffffffff;
                } else {
                    v51 = v49->f0x0_32;
                    v52 = (struct s_141a9ee40_33 *)a1->f0x40_64;
                    v53 = v13;
                    v54 = v52;
                    do {
                        v55 = v53 >> 1;
                        v56 = (void *)v54 + (v55 << 4);
                        v57 = *(uint32_u *)v56;
                        v53 = v57 >= v51 ? v55 : ~v55 + v53;
                        v54 = (struct s_141a9ee40_33 *)(v57 < v51 ? (uint64_t)v56 + 16 : (uint64_t)v54);
                    } while ((int64_t)v53 > 0);
                    if ((uint64_t)v54 == ((uint32_t)v13 << 4) + (uint64_t)v52 || v54->f0x0_32 != v51) {
                        v50 = 0xffffffff;
                    } else {
                        v50 = (uint32_t)(((uint64_t)v54 - (uint64_t)v52) >> 4);
                    }
                }
                v58 = v49->f0x4_32;
                v49->f0xc_32 = v50;
                if (v14 == 0) {
                    v59 = 0xffffffff;
                    goto continue_b31;
                }
                v60 = v47;
                v61 = (uint64_t)v14 << 2;
                while (*(uint32_u *)v60 != v58) {
                    if (v61 == 4) {
                        v59 = 0xffffffff;
                        goto continue_b31;
                    }
                    v60 = v60 + 4;
                    v61 = v61 - 4;
                }
                v59 = (uint32_t)(((uint64_t)v60 - (uint64_t)v47) >> 2);
            continue_b31:
                v62 = v48 + 1;
                v49->f0x8_32 = v59;
                v48 = v62;
            } while (v48 != v46);
        continue_b32:
            v44 = v44 + 1;
        } while (v44 != v1);
    }
    return;
}

uint64_t sub_141a9f1b0(void *a1, uint16_t a2, uint32_t a3)
{
    return sub_1403010a0(a1, a2, a3);
}

void sub_141a9f1c0(struct s_141a9f1c0_0 *a1, struct s_141a9f1c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v9, *v10, *v11;
    uint16_t v3;
    uint64_t v4, v5, v7, v8;
    v256_t v12, v13, v14, v15, v17, v18, v19, v21;
    uint128_t v16, v20;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = a1->f0x30_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            if (*(uint32_u *)(v2 + v4) == v1) {
                return;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v3 << 2 != v4);
    }
    if (v3 != a1->f0x32_16) {
        v5 = v3;
        v6 = v2;
        v7 = v3;
    } else {
        v8 = (uint64_t)v3 << 2;
        v6 = (void *)sub_144d9c140(4, v8 + 64);
        memcpy(v6, v2, v8);
        v9 = v6 + v8;
        v10 = v9 + 28;
        v11 = v9 + 60;
        v12 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 8), (uint128_t)((uint64_t)v9 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)((uint64_t)v9 + 4), 0, 2)), v256(0, 0, 0, 0));
        v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 24), (uint128_t)(uint64_t)v10, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 16), (uint128_t)((uint64_t)v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v12));
        v14 = v_eq32x8(v12, v12);
        v15 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v14);
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
        v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   0.0,   trunc128_256(v17),   0,   extract128_256(v17, 128));
        v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 56), (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 48), (uint128_t)((uint64_t)v9 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 40), (uint128_t)((uint64_t)v9 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 32), (uint128_t)((uint64_t)v9 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v14);
        v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
        v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   0.0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x32_16 = v3 + 16;
        a1->f0x28_64 = (uint64_t)v6;
        v5 = a1->f0x30_16;
        v7 = v5;
    }
    a1->f0x30_16 = (uint32_t)v5 + 1;
    *(uint32_u *)(v6 + (v7 << 2)) = v1;
    return;
}

void sub_141a9f3e0(struct s_141a9f3e0_0 *a1, struct s_141a9f3e0_1 *a2)
{
    uint16_t v1, v72, v92;
    uint64_t v2, v5, v7, v8, v9, v13, v16, v27, v29, v37, v38, v54, v56, v64, v65, v74, v76, v77, v78,
        v82, v85, v91, v93, v95;
    uint32_t v3, v11, v15, v80, v84;
    void *v4, *v6, *v10, *v12, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v44, *v45, *v46,
        *v47, *v48, *v49, *v50, *v51, *v71, *v73, *v75, *v79, *v81, *v83, *v86, *v87, *v88, *v89, *v90,
        *v94;
    uint128_t v25, v26, v28, v30, v32, v36, v40, v43, v52, v53, v55, v57, v59, v63, v67, v70;
    v256_t v31, v33, v34, v35, v39, v41, v42, v58, v60, v61, v62, v66, v68, v69;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x48_16;
    v2 = a2->f0x10_64;
    v3 = a2->f0x0_32;
    if (a1->f0x38_8 == 0) {
        if (v1 != 0) {
            v4 = (void *)a1->f0x40_64;
            v5 = 0;
            do {
                if (*(uint32_u *)(v4 + v5) == v3) goto L_b50;
                v5 = v5 + 16;
            } while ((uint32_t)v1 << 4 != v5);
        }
    } else if (v1 != 0) {
        v6 = (void *)a1->f0x40_64;
        v7 = v1;
        v8 = (uint64_t)v6;
        do {
            v9 = v7 >> 1;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v3 ? v9 : ~v9 + v7;
            v8 = v11 < v3 ? (uint64_t)v10 + 16 : v8;
        } while ((int64_t)v7 > 0);
        if (v8 != (uint64_t)v6 + ((uint32_t)v1 << 4) && *(uint32_u *)v8 == v3) goto L_b50;
    }
    a1->f0x38_8 = 0;
    v12 = (void *)a1->f0x40_64;
    if (v1 != a1->f0x4a_16) {
        v13 = v1;
        v14 = v12;
    } else {
        v15 = (uint64_t)v1 + 16;
        v14 = (void *)sub_144d9c140(8, v15 << 4);
        v16 = (uint32_t)v1 << 4;
        memcpy(v14, v12, v16);
        v17 = v14 + v16;
        v18 = v17 + 32;
        v19 = v17 + 48;
        v20 = v17 + 16;
        v21 = v17 + 64;
        v22 = v17 + 80;
        v23 = v17 + 96;
        v24 = v17 + 112;
        v25 = v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v20, 0, 2);
        v26 = v_eq64x2(v25, 0);
        v27 = v_truncsats32to16x4(v26);
        v28 = v_eq32x4(v26, v26);
        v29 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v28);
        if (((uint8_t)v29 & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v30 = v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2);
        if (((uint8_t)(v29 >> 16) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        v31 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2), v25);
        v32 = v_truncsats32to16x8(v_eq64x4(v31, v256(0, 0, 0, 0)));
        v33 = concat256_128(v_truncsats32to16x8(v31), v32);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v28) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v34 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2), v30);
        v35 = concat256_128(v_truncsats32to16x8(v34), v32);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v28) >> 16) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v36 = v_eq64x2(v30, 0);
        v37 = v_truncsats32to16x4(v36);
        v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v_eq32x4(v36, v36));
        if (((uint8_t)(v38 >> 32) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        if (((uint8_t)(v38 >> 48) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        v39 = v_eq64x4(v34, v256(0, 0, 0, 0));
        v40 = v_truncsats32to16x8(v39);
        v41 = concat256_128(v40, v40);
        v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
        v43 = v_eq32x4(trunc128_256(v42), trunc128_256(v42));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v42, 128) ^ v43) >> 32) & 1) != 0) {
            *(uint32_u *)v23 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v43) >> 48) & 1) != 0) {
            *(uint32_u *)v24 = 0;
        }
        v44 = v17 + 160;
        v45 = v17 + 176;
        v46 = v17 + 128;
        v47 = v17 + 144;
        v48 = v17 + 192;
        v49 = v17 + 208;
        v50 = v17 + 224;
        v51 = v17 + 240;
        v52 = v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2);
        v53 = v_eq64x2(v52, 0);
        v54 = v_truncsats32to16x4(v53);
        v55 = v_eq32x4(v53, v53);
        v56 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v55);
        if (((uint8_t)v56 & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v57 = v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2);
        if (((uint8_t)(v56 >> 16) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        v58 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2), v52);
        v59 = v_truncsats32to16x8(v_eq64x4(v58, v256(0, 0, 0, 0)));
        v60 = concat256_128(v_truncsats32to16x8(v58), v59);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v55) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v61 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v51, 0, 2), v57);
        v62 = concat256_128(v_truncsats32to16x8(v61), v59);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v55) >> 16) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v63 = v_eq64x2(v57, 0);
        v64 = v_truncsats32to16x4(v63);
        v65 = v_truncsats32to16x4((((uint128_t)v64 << 64) | v64) ^ v_eq32x4(v63, v63));
        if (((uint8_t)(v65 >> 32) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        if (((uint8_t)(v65 >> 48) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        v66 = v_eq64x4(v61, v256(0, 0, 0, 0));
        v67 = v_truncsats32to16x8(v66);
        v68 = concat256_128(v67, v67);
        v69 = v_shuffle64x4(v68, v68, 0, 2, 1, 3);
        v70 = v_eq32x4(trunc128_256(v69), trunc128_256(v69));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v69, 128) ^ v70) >> 32) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v70) >> 48) & 1) != 0) {
            *(uint32_u *)v51 = 0;
        }
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        a1->f0x4a_16 = v15;
        a1->f0x40_64 = (uint64_t)v14;
        v13 = a1->f0x48_16;
    }
    a1->f0x48_16 = v13 + 1;
    v71 = v14 + ((uint32_t)(uint16_t)v13 << 4);
    *(uint32_u *)v71 = v3;
    *(uint64_u *)(v71 + 8) = v2;
L_b50:
    v72 = a1->f0x60_16;
    if (a1->f0x50_8 == 0) {
        if (v72 != 0) {
            v73 = (void *)a1->f0x58_64;
            v74 = 0;
            do {
                if (*(uint32_u *)(v73 + v74) == v3) {
                    return;
                }
                v74 = v74 + 32;
            } while ((uint32_t)v72 << 5 != v74);
        }
    } else if (v72 != 0) {
        v75 = (void *)a1->f0x58_64;
        v76 = v72;
        v77 = (uint64_t)v75;
        do {
            v78 = v76 >> 1;
            v79 = (void *)(v77 + (v78 << 5));
            v80 = *(uint32_u *)v79;
            v76 = v80 >= v3 ? v78 : ~v78 + v76;
            v77 = v80 < v3 ? (uint64_t)v79 + 32 : v77;
        } while ((int64_t)v76 > 0);
        if (v77 != (uint64_t)v75 + ((uint32_t)v72 << 5) && *(uint32_u *)v77 == v3) {
            return;
        }
    }
    a1->f0x50_8 = 0;
    v81 = (void *)a1->f0x58_64;
    if (v72 != a1->f0x62_16) {
        v82 = v72;
        v83 = v81;
    } else {
        v84 = (uint64_t)v72 + 16;
        v83 = (void *)sub_144d9c140(8, v84 << 5);
        if (v72 != 0) {
            v85 = 0;
            do {
                v86 = v83 + v85;
                if (v86 != NULL) {
                    v87 = v81 + v85;
                    *(uint32_u *)v86 = *(uint32_u *)v87;
                    v88 = v87 + 8;
                    *(uint8_t *)(v86 + 8) = *(uint8_t *)v88;
                    v89 = v87 + 16;
                    *(uint64_u *)(v86 + 16) = *(uint64_u *)v89;
                    v90 = v87 + 24;
                    *(uint32_u *)(v86 + 24) = *(uint32_u *)v90;
                    *(uint64_u *)v89 = 0;
                    *(uint32_u *)v90 = 0;
                    *(uint8_t *)v88 = 1;
                }
                v85 = v85 + 32;
            } while ((uint32_t)v72 << 5 != v85);
        }
        v91 = ((uint32_t)v72 << 5) + (uint64_t)v83;
        if (v83 != NULL) {
            *(uint32_u *)v91 = 0;
            *(uint64_u *)(v91 + 16) = 0;
            *(uint32_u *)(v91 + 24) = 0;
            *(uint8_t *)(v91 + 8) = 1;
        }
        *(uint32_u *)(v91 + 32) = 0;
        *(uint64_u *)(v91 + 48) = 0;
        *(uint32_u *)(v91 + 56) = 0;
        *(uint8_t *)(v91 + 40) = 1;
        *(uint32_u *)(v91 + 64) = 0;
        *(uint64_u *)(v91 + 80) = 0;
        *(uint32_u *)(v91 + 88) = 0;
        *(uint8_t *)(v91 + 72) = 1;
        *(uint32_u *)(v91 + 96) = 0;
        *(uint64_u *)(v91 + 112) = 0;
        *(uint32_u *)(v91 + 120) = 0;
        *(uint8_t *)(v91 + 104) = 1;
        *(uint32_u *)(v91 + 128) = 0;
        *(uint64_u *)(v91 + 144) = 0;
        *(uint32_u *)(v91 + 152) = 0;
        *(uint8_t *)(v91 + 136) = 1;
        *(uint32_u *)(v91 + 160) = 0;
        *(uint64_u *)(v91 + 176) = 0;
        *(uint32_u *)(v91 + 184) = 0;
        *(uint8_t *)(v91 + 168) = 1;
        *(uint32_u *)(v91 + 192) = 0;
        *(uint64_u *)(v91 + 208) = 0;
        *(uint32_u *)(v91 + 216) = 0;
        *(uint8_t *)(v91 + 200) = 1;
        *(uint32_u *)(v91 + 224) = 0;
        *(uint64_u *)(v91 + 240) = 0;
        *(uint32_u *)(v91 + 248) = 0;
        *(uint8_t *)(v91 + 232) = 1;
        *(uint32_u *)(v91 + 256) = 0;
        *(uint64_u *)(v91 + 272) = 0;
        *(uint32_u *)(v91 + 280) = 0;
        *(uint8_t *)(v91 + 264) = 1;
        *(uint32_u *)(v91 + 288) = 0;
        *(uint64_u *)(v91 + 304) = 0;
        *(uint32_u *)(v91 + 312) = 0;
        *(uint8_t *)(v91 + 296) = 1;
        *(uint32_u *)(v91 + 320) = 0;
        *(uint64_u *)(v91 + 336) = 0;
        *(uint32_u *)(v91 + 344) = 0;
        *(uint8_t *)(v91 + 328) = 1;
        *(uint32_u *)(v91 + 352) = 0;
        *(uint64_u *)(v91 + 368) = 0;
        *(uint32_u *)(v91 + 376) = 0;
        *(uint8_t *)(v91 + 360) = 1;
        *(uint32_u *)(v91 + 384) = 0;
        *(uint64_u *)(v91 + 400) = 0;
        *(uint32_u *)(v91 + 408) = 0;
        *(uint8_t *)(v91 + 392) = 1;
        *(uint32_u *)(v91 + 416) = 0;
        *(uint64_u *)(v91 + 432) = 0;
        *(uint32_u *)(v91 + 440) = 0;
        *(uint8_t *)(v91 + 424) = 1;
        *(uint32_u *)(v91 + 448) = 0;
        *(uint64_u *)(v91 + 464) = 0;
        *(uint32_u *)(v91 + 472) = 0;
        *(uint8_t *)(v91 + 456) = 1;
        *(uint32_u *)(v91 + 480) = 0;
        *(uint64_u *)(v91 + 496) = 0;
        *(uint32_u *)(v91 + 504) = 0;
        *(uint8_t *)(v91 + 488) = 1;
        v92 = a1->f0x62_16;
        if (v92 != 0) {
            v93 = 0;
            do {
                v94 = v81 + v93;
                if (*(uint16_u *)(v94 + 26) == 0) goto continue_b74;
                v95 = *(uint64_u *)(v94 + 16);
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
            continue_b74:
                v93 = v93 + 32;
            } while ((uint32_t)v92 << 5 != v93);
        }
        if (v81 != NULL) {
            sub_144d9c130(v81);
        }
        a1->f0x62_16 = v84;
        a1->f0x58_64 = (uint64_t)v83;
        v82 = a1->f0x60_16;
    }
    a1->f0x60_16 = v82 + 1;
    *(uint32_u *)(v83 + ((uint32_t)(uint16_t)v82 << 5)) = v3;
    return;
}

void sub_141a9fbb0(struct s_141a9fbb0_0 *a1)
{
    struct s_141a9fbb0_32 *v1;
    uint32_t v2, v7, v12, v13, v17, v18, v25;
    uint64_t v3, v8, v10, v14, v21, v23, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47;
    struct s_141a9fbb0_33 *v4;
    uint16_t v5, v19, v49;
    struct s_141a9fbb0_34 *v6, *v9;
    void *v11, *v24, *v48;
    struct s_141a9fbb0_35 *v15;
    struct s_141a9fbb0_36 *v16;
    struct s_141a9fbb0_37 *v20, *v22, *v29, *v50;
    int32_t v51, v53;
    bool v52;
    uint64_t local_80;

    if (a1->f0x48_16 == 0) {
        return;
    }
    v1 = (void *)a1 + 56;
    v2 = 0;
    do {
        v3 = v1->f0x8_64 + ((uint64_t)v2 << 4);
        v4 = *(ptr_u *)(v3 + 8);
        local_80 = (uint64_t)v4;
        if (v4 == NULL) goto continue_b37;
        v5 = a1->f0x60_16;
        if (v5 == 0) goto continue_b37;
        v6 = (struct s_141a9fbb0_34 *)a1->f0x58_64;
        v7 = *(uint32_u *)v3;
        v8 = v5;
        v9 = v6;
        do {
            v10 = v8 >> 1;
            v11 = (void *)v9 + (v10 << 5);
            v12 = *(uint32_u *)v11;
            v8 = v12 >= v7 ? v10 : ~v10 + v8;
            v9 = (struct s_141a9fbb0_34 *)(v12 < v7 ? (uint64_t)v11 + 32 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if ((uint64_t)v9 == (uint64_t)v6 + ((uint32_t)v5 << 5) || v9->f0x0_32 != v7) goto continue_b37;
        v13 = v4->f0xbc_32;
        if (v13 != 0) {
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v4->f0xc0_64 + (v14 << 3));
                if (v15 == NULL) goto continue_b25;
                v16 = (struct s_141a9fbb0_36 *)sub_141fd1ee0(v15->f0x3c_32, v15->f0x40_64);
                if (v16 == NULL) goto continue_b25;
                v17 = (v16->f0x18_32 >> 20) & 1;
                v18 = v16->f0x8_32;
                v19 = v9->f0x18_16;
                v20 = (struct s_141a9fbb0_37 *)v9->f0x10_64;
                if (v9->f0x8_8 != 0) {
                    if (v19 != 0) {
                        v21 = v19;
                        v22 = v20;
                        do {
                            v23 = v21 >> 1;
                            v24 = (void *)v22 + ((v23 + (v21 & 0xfffffffffffffffe)) << 2);
                            v25 = *(uint32_u *)v24;
                            v21 = v25 >= v18 ? v23 : ~v23 + v21;
                            v22 = (struct s_141a9fbb0_37 *)(v25 < v18 ? (uint64_t)v24 + 12 : (uint64_t)v22);
                        } while ((int64_t)v21 > 0);
                        if ((uint64_t)v22 != (uint64_t)v20 + (uint64_t)v19 * 12 && v22->f0x0_32 == v18) goto continue_b25;
                    }
                } else if (v19 != 0) {
                    v26 = 0;
                    do {
                        if (*(uint32_u *)((void *)v20 + v26) == v18) goto continue_b25;
                        v26 = v26 + 12;
                    } while (((uint64_t)v19 << 2) + ((uint64_t)v19 << 3) != v26);
                }
                v9->f0x8_8 = 0;
                if (v19 != v9->f0x1a_16) {
                    v27 = v19;
                } else {
                    v28 = (uint64_t)v19 << 2;
                    v29 = (struct s_141a9fbb0_37 *)sub_144d9c140(4, (v28 + 64) * 3);
                    v30 = v28 + ((uint64_t)v19 << 3);
                    memcpy(v29, v20, v30);
                    v31 = v30 + (uint64_t)v29;
                    if (v29 != NULL) {
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v32);
                        *(uint32_u *)(v31 + 4) = v32;
                        *(uint8_t *)(v31 + 8) = 0;
                    }
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v33);
                    *(uint32_u *)(v31 + 16) = v33;
                    *(uint8_t *)(v31 + 20) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v34);
                    *(uint32_u *)(v31 + 28) = v34;
                    *(uint8_t *)(v31 + 32) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v35);
                    *(uint32_u *)(v31 + 40) = v35;
                    *(uint8_t *)(v31 + 44) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v36);
                    *(uint32_u *)(v31 + 52) = v36;
                    *(uint8_t *)(v31 + 56) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v37);
                    *(uint32_u *)(v31 + 64) = v37;
                    *(uint8_t *)(v31 + 68) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v38);
                    *(uint32_u *)(v31 + 76) = v38;
                    *(uint8_t *)(v31 + 80) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v39);
                    *(uint32_u *)(v31 + 88) = v39;
                    *(uint8_t *)(v31 + 92) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v40);
                    *(uint32_u *)(v31 + 100) = v40;
                    *(uint8_t *)(v31 + 104) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v41);
                    *(uint32_u *)(v31 + 112) = v41;
                    *(uint8_t *)(v31 + 116) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v42);
                    *(uint32_u *)(v31 + 124) = v42;
                    *(uint8_t *)(v31 + 128) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v43);
                    *(uint32_u *)(v31 + 136) = v43;
                    *(uint8_t *)(v31 + 140) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v44);
                    *(uint32_u *)(v31 + 148) = v44;
                    *(uint8_t *)(v31 + 152) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v45);
                    *(uint32_u *)(v31 + 160) = v45;
                    *(uint8_t *)(v31 + 164) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v46);
                    *(uint32_u *)(v31 + 172) = v46;
                    *(uint8_t *)(v31 + 176) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v47);
                    *(uint32_u *)(v31 + 184) = v47;
                    *(uint8_t *)(v31 + 188) = 0;
                    if (v20 != NULL) {
                        sub_144d9c130(v20);
                    }
                    v9->f0x1a_16 = v19 + 16;
                    v9->f0x10_64 = (uint64_t)v29;
                    v27 = v9->f0x18_16;
                    v20 = v29;
                }
                v9->f0x18_16 = v27 + 1;
                v48 = (void *)v20 + (uint64_t)(uint16_t)v27 * 12;
                *(uint32_u *)v48 = v18;
                *(uint32_u *)(v48 + 4) = v18;
                *(uint32_u *)(v48 + 8) = v17;
            continue_b25:
                v14 = v14 + 1;
            } while (v14 != v13);
        }
        if (v9->f0x8_8 != 0) goto continue_b37;
        v49 = v9->f0x18_16;
        if (v49 != 0) {
            v50 = (struct s_141a9fbb0_37 *)v9->f0x10_64;
            sub_142cb3710(v50, (void *)v50 + (uint64_t)v49 * 12, v49);
        }
        v9->f0x8_8 = 1;
    continue_b37:
        v51 = v2 + 1;
        v52 = v51 >= v1->f0x10_16;
        v53 = v52 ? 0 : v51;
        v1 = v52 ? NULL : v1;
        v2 = v53;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

uint64_t sub_141aa0010(struct s_141aa0010_0 *a1, struct s_141aa0010_0 *a2, uint64_t a3)
{
    void *r11;
    int64_t v1, v3, v5, v17, v18, v30, v48, v49, v50, v51, v53, v66, v80;
    uint64_t v2, v4, v6, v7, v8, v16, v19, v20, v27, v35, v39, v45, v52, v62, v65, v71, v76, v77, v90,
        v95, v96, v103, v106, v107, v112, v124, v129, v134, v148, v158, v172, v212, v215, v219, v241,
        v245, v249, v252, v254, v257, v260;
    void *v9, *v10, *v13, *v15, *v21, *v22, *v23, *v24, *v25, *v26, *v28, *v29, *v31, *v33, *v34, *v36,
        *v37, *v38, *v42, *v44, *v46, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v63, *v64, *v67,
        *v69, *v70, *v72, *v73, *v75, *v78, *v87, *v89, *v91, *v97, *v100, *v102, *v104, *v109, *v111,
        *v113, *v115, *v116, *v117, *v120, *v126, *v127, *v128, *v131, *v133, *v135, *v138, *v139, *v140,
        *v141, *v145, *v147, *v149, *v151, *v152, *v153, *v155, *v157, *v159, *v161, *v162, *v163, *v165,
        *v166, *v167, *v174, *v175, *v176, *v178, *v180, *v181, *v184, *v185, *v186, *v201, *v203, *v204,
        *v206, *v207, *v208, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v230, *v231, *v232, *v236,
        *v237, *v238, *v248, *v250, *v251, *v253, *v255, *v256, *v258, *v259;
    uint32_t v11, v12, v32, v41, v47, v68, v81, v82, v83, v85, v86, v92, v93, v94, v98, v99, v105, v108,
        v114, v118, v119, v121, v122, v125, v130, v136, v137, v142, v143, v144, v150, v154, v160, v164,
        v168, v169, v170, v173, v177, v182, v183, v191, v192, v193, v195, v197, v198, v200, v205, v209,
        v210, v213, v216, v217, v218, v220, v221, v233, v235, v242, v243, v246;
    uint8_t v14, v43, v74, v84, v88, v101, v110, v123, v132, v146, v156, v171, v179, v194, v202, v211,
        v214, v234, v244;
    struct s_141aa0010_0 *v40, *v79, *v187, *v188, *v189, *v190, *v196, *v199, *v229, *v239, *v240, *v247;
    uint8_t local_89;
    uint8_t local_88[8];
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (v1 >= 1025) {
        v1 = (uint64_t)a2;
        do {
            v2 = (uint64_t)a2 - (uint64_t)a1;
            v3 = (int64_t)v2 >> 6;
            if ((int64_t)a3 < 1) {
                if (v3 >= 1) {
                    v4 = (v2 >> 5) - 1;
                    local_68 = v4;
                    v5 = v4 >> 1;
                    v6 = (v4 << 5) + (uint64_t)a1;
                    local_70 = v6;
                    v7 = (v5 << 5) + (uint64_t)a1;
                    local_78 = v7;
                    for (;;) {
                        v8 = v3 - 1;
                        v9 = (void *)a1 + (v8 << 5);
                        v10 = v9 + 24;
                        v11 = *(uint64_u *)v10;
                        v12 = *(uint32_u *)v9;
                        v13 = v9 + 8;
                        v14 = *(uint8_t *)v13;
                        v15 = v9 + 16;
                        v16 = *(uint64_u *)v15;
                        *(uint64_u *)v15 = 0;
                        *(uint32_u *)v10 = 0;
                        *(uint8_t *)v13 = 1;
                        local_7c = v12;
                        local_89 = v14;
                        local_60 = v16;
                        if (v3 > v5) {
                            v17 = v8;
                        } else {
                            v18 = v8;
                            do {
                                v19 = v18 << 1;
                                v20 = v19 + 2;
                                v17 = v19 + 1;
                                if (*(uint32_u *)((void *)a1 + (v20 << 5)) >= *(uint32_u *)((void *)a1 + (v17 << 5))) {
                                    v17 = v20;
                                }
                                v21 = (void *)a1 + (v17 << 5);
                                v22 = (void *)a1 + (v18 << 5);
                                *(uint32_u *)v22 = *(uint32_u *)v21;
                                v23 = v21 + 8;
                                *(uint8_t *)(v22 + 8) = *(uint8_t *)v23;
                                v24 = v21 + 16;
                                *(uint64_u *)(v22 + 16) = *(uint64_u *)v24;
                                v25 = v21 + 24;
                                *(uint32_u *)(v22 + 24) = *(uint32_u *)v25;
                                *(uint64_u *)v24 = 0;
                                *(uint32_u *)v25 = 0;
                                *(uint8_t *)v23 = 1;
                                v18 = v17;
                            } while (v18 < v5);
                        }
                        if (((uint8_t)v2 & 0x20) == 0 && v17 == v5) {
                            *(uint32_u *)v7 = *(uint32_u *)v6;
                            v26 = (void *)(v6 + 8);
                            *(uint8_t *)(v7 + 8) = *(uint8_t *)v26;
                            if (*(uint16_u *)(v7 + 26) != 0) {
                                v27 = *(uint64_u *)(v7 + 16);
                                if (v27 != 0) {
                                    sub_144d9c130(v27);
                                }
                            }
                            v28 = (void *)(v6 + 16);
                            *(uint64_u *)(v7 + 16) = *(uint64_u *)v28;
                            v29 = (void *)(v6 + 24);
                            *(uint32_u *)(v7 + 24) = *(uint32_u *)v29;
                            *(uint64_u *)v28 = 0;
                            *(uint32_u *)v29 = 0;
                            *(uint8_t *)v26 = 1;
                            v17 = v4;
                        }
                        if (v17 >= v3) {
                            for (;;) {
                                v30 = (v17 - 1) >> 1;
                                v31 = (void *)a1 + (v30 << 5);
                                v32 = *(uint32_u *)v31;
                                if (v32 >= v12) break;
                                v33 = (void *)a1 + (v17 << 5);
                                *(uint32_u *)v33 = v32;
                                v34 = v31 + 8;
                                *(uint8_t *)(v33 + 8) = *(uint8_t *)v34;
                                if (*(uint16_u *)(v33 + 26) == 0) goto continue_b108;
                                v35 = *(uint64_u *)(v33 + 16);
                                if (v35 != 0) {
                                    *(uint64_u *)local_88 = v8;
                                    sub_144d9c130(v35);
                                    v8 = *(uint64_u *)local_88;
                                }
                            continue_b108:
                                v36 = v31 + 16;
                                *(uint64_u *)(v33 + 16) = *(uint64_u *)v36;
                                v37 = v31 + 24;
                                *(uint32_u *)(v33 + 24) = *(uint32_u *)v37;
                                *(uint64_u *)v36 = 0;
                                *(uint32_u *)v37 = 0;
                                *(uint8_t *)v34 = 1;
                                if (v30 < v3) {
                                    v17 = v30;
                                    goto L_b113;
                                }
                                v17 = v30;
                            }
                        }
                    L_b113:
                        v38 = (void *)a1 + (v17 << 5);
                        *(uint32_u *)v38 = v12;
                        *(uint8_t *)(v38 + 8) = v14;
                        if (*(uint16_u *)(v38 + 26) == 0) goto continue_b116;
                        v39 = *(uint64_u *)(v38 + 16);
                        if (v39 != 0) {
                            sub_144d9c130(v39);
                        }
                    continue_b116:
                        *(uint64_u *)(v38 + 16) = v16;
                        *(uint32_u *)(v38 + 24) = v11;
                        if (v3 > 1) {
                            v3 = v8;
                        } else {
                            break;
                        }
                    }
                }
                if ((int64_t)v2 < 33) {
                    return v2;
                }
                do {
                    v40 = (void *)a2 - 32;
                    v41 = v40->f0x0_32;
                    v42 = (void *)a2 - 24;
                    v43 = *(uint8_t *)v42;
                    v44 = (void *)a2 - 16;
                    v45 = *(uint64_u *)v44;
                    v46 = (void *)a2 - 8;
                    v47 = *(uint64_u *)v46;
                    *(uint64_u *)v44 = 0;
                    *(uint32_u *)v46 = 0;
                    *(uint8_t *)v42 = 1;
                    v40->f0x0_32 = a1->f0x0_32;
                    *(uint8_t *)v42 = a1->f0x8_8;
                    *(uint64_u *)v44 = a1->f0x10_64;
                    *(uint32_u *)v46 = a1->f0x18_32;
                    a1->f0x10_64 = 0;
                    a1->f0x18_32 = 0;
                    a1->f0x8_8 = 1;
                    v1 = (uint64_t)v40 - (uint64_t)a1;
                    v48 = (v1 >> 5) - 1;
                    v49 = v48 >> 1;
                    if (v49 < 1) {
                        v50 = 0;
                    } else {
                        v51 = 0;
                        do {
                            v52 = v51 << 1;
                            v53 = v52 + 2;
                            v50 = v52 + 1;
                            if (*(uint32_u *)((void *)a1 + (v53 << 5)) >= *(uint32_u *)((void *)a1 + (v50 << 5))) {
                                v50 = v53;
                            }
                            v54 = (void *)a1 + (v50 << 5);
                            v55 = (void *)a1 + (v51 << 5);
                            *(uint32_u *)v55 = *(uint32_u *)v54;
                            v56 = v54 + 8;
                            *(uint8_t *)(v55 + 8) = *(uint8_t *)v56;
                            v57 = v54 + 16;
                            *(uint64_u *)(v55 + 16) = *(uint64_u *)v57;
                            v58 = v54 + 24;
                            *(uint32_u *)(v55 + 24) = *(uint32_u *)v58;
                            *(uint64_u *)v57 = 0;
                            *(uint32_u *)v58 = 0;
                            *(uint8_t *)v56 = 1;
                            v51 = v50;
                        } while (v51 < v49);
                    }
                    *(uint8_t *)local_88 = v43;
                    if (((uint8_t)v1 & 0x20) == 0 && v50 == v49) {
                        v59 = (void *)a1 + (v49 << 5);
                        v60 = (void *)a1 + (v48 << 5);
                        *(uint32_u *)v59 = *(uint32_u *)v60;
                        v61 = v60 + 8;
                        *(uint8_t *)(v59 + 8) = *(uint8_t *)v61;
                        if (*(uint16_u *)(v59 + 26) != 0) {
                            v62 = *(uint64_u *)(v59 + 16);
                            if (v62 != 0) {
                                sub_144d9c130(v62);
                            }
                        }
                        v63 = v60 + 16;
                        *(uint64_u *)(v59 + 16) = *(uint64_u *)v63;
                        v64 = v60 + 24;
                        *(uint32_u *)(v59 + 24) = *(uint32_u *)v64;
                        *(uint64_u *)v63 = 0;
                        *(uint32_u *)v64 = 0;
                        *(uint8_t *)v61 = 1;
                        v50 = v48;
                    }
                    if (v50 >= 1) {
                        for (;;) {
                            v65 = v50 - 1;
                            v66 = v65 >> 1;
                            v67 = (void *)a1 + (v66 << 5);
                            v68 = *(uint32_u *)v67;
                            if (v68 >= v41) break;
                            v69 = (void *)a1 + (v50 << 5);
                            *(uint32_u *)v69 = v68;
                            v70 = v67 + 8;
                            *(uint8_t *)(v69 + 8) = *(uint8_t *)v70;
                            if (*(uint16_u *)(v69 + 26) == 0) goto continue_b134;
                            v71 = *(uint64_u *)(v69 + 16);
                            if (v71 != 0) {
                                sub_144d9c130(v71);
                            }
                        continue_b134:
                            v72 = v67 + 16;
                            *(uint64_u *)(v69 + 16) = *(uint64_u *)v72;
                            v73 = v67 + 24;
                            *(uint32_u *)(v69 + 24) = *(uint32_u *)v73;
                            *(uint64_u *)v72 = 0;
                            *(uint32_u *)v73 = 0;
                            *(uint8_t *)v70 = 1;
                            if (v65 <= 1) {
                                v50 = 0;
                                goto L_b139;
                            }
                            v50 = v66;
                        }
                    }
                L_b139:
                    v74 = *(uint8_t *)local_88;
                    v75 = (void *)a1 + (v50 << 5);
                    *(uint32_u *)v75 = v41;
                    *(uint8_t *)(v75 + 8) = v74;
                    if (*(uint16_u *)(v75 + 26) == 0) goto continue_b140;
                    v76 = *(uint64_u *)(v75 + 16);
                    if (v76 != 0) {
                        sub_144d9c130(v76);
                    }
                continue_b140:
                    *(uint64_u *)(v75 + 16) = v45;
                    *(uint32_u *)(v75 + 24) = v47;
                    a2 = v40;
                } while (v1 > 32);
                return v1;
            }
            v77 = v3 << 5;
            v78 = (void *)a2 - 32;
            *(uint64_u *)local_88 = v77;
            v79 = (void *)a1 + v77;
            v80 = (int64_t)((uint64_t)v78 - (uint64_t)a1) >> 5;
            if (v80 < 41) {
                v81 = v79->f0x0_32;
                v82 = a1->f0x0_32;
                if (v81 >= v82) {
                    v83 = v81;
                } else {
                    v84 = v79->f0x8_8;
                    r11 = (void *)v79->f0x10_64;
                    v79->f0x10_64 = 0;
                    v79->f0x8_8 = 1;
                    v85 = v79->f0x18_32;
                    v79->f0x18_32 = 0;
                    v79->f0x0_32 = v82;
                    v79->f0x8_8 = a1->f0x8_8;
                    v79->f0x10_64 = a1->f0x10_64;
                    v79->f0x18_32 = a1->f0x18_32;
                    a1->f0x0_32 = v81;
                    a1->f0x8_8 = v84;
                    a1->f0x10_64 = (uint64_t)r11;
                    a1->f0x18_32 = v85;
                    v83 = v79->f0x0_32;
                }
                v86 = *(uint32_u *)v78;
                if (v86 < v83) {
                    v87 = (void *)a2 - 24;
                    v88 = *(uint8_t *)v87;
                    v89 = (void *)a2 - 16;
                    v90 = *(uint64_u *)v89;
                    *(uint64_u *)v89 = 0;
                    *(uint8_t *)v87 = 1;
                    v91 = (void *)a2 - 8;
                    v92 = *(uint64_u *)v91;
                    *(uint32_u *)v91 = 0;
                    *(uint32_u *)v78 = v79->f0x0_32;
                    *(uint8_t *)v87 = v79->f0x8_8;
                    *(uint64_u *)v89 = v79->f0x10_64;
                    *(uint32_u *)v91 = v79->f0x18_32;
                    v79->f0x0_32 = v86;
                    v79->f0x8_8 = v88;
                    v79->f0x10_64 = v90;
                    v79->f0x18_32 = v92;
                    v93 = a1->f0x0_32;
                    if (v86 >= v93) {
                        r11 = (void *)(uint64_t)v93;
                    } else {
                        v79->f0x10_64 = 0;
                        v79->f0x8_8 = 1;
                        v79->f0x18_32 = 0;
                        v79->f0x0_32 = v93;
                        v79->f0x8_8 = a1->f0x8_8;
                        v79->f0x10_64 = a1->f0x10_64;
                        v79->f0x18_32 = a1->f0x18_32;
                        a1->f0x0_32 = v86;
                        a1->f0x8_8 = v88;
                        a1->f0x10_64 = v90;
                        a1->f0x18_32 = v92;
                        r11 = (void *)(uint64_t)v93;
                    }
                }
            } else {
                v94 = a1->f0x0_32;
                v95 = (uint64_t)(v80 + 1) >> 3;
                v96 = v95 << 5;
                v97 = (void *)a1 + v96;
                v98 = *(uint32_u *)v97;
                if (v98 >= v94) {
                    v99 = v98;
                } else {
                    v100 = v97 + 8;
                    v101 = *(uint8_t *)v100;
                    v102 = v97 + 16;
                    v103 = *(uint64_u *)v102;
                    *(uint64_u *)v102 = 0;
                    *(uint8_t *)v100 = 1;
                    v104 = v97 + 24;
                    v105 = *(uint32_u *)v104;
                    *(uint32_u *)v104 = 0;
                    *(uint32_u *)v97 = v94;
                    *(uint8_t *)v100 = a1->f0x8_8;
                    *(uint64_u *)v102 = a1->f0x10_64;
                    *(uint32_u *)v104 = a1->f0x18_32;
                    a1->f0x0_32 = v98;
                    a1->f0x8_8 = v101;
                    a1->f0x10_64 = v103;
                    a1->f0x18_32 = v105;
                    v99 = *(uint32_u *)v97;
                }
                v106 = v95 << 6;
                v107 = v106 + (uint64_t)a1;
                v108 = *(uint32_u *)v107;
                if (v108 < v99) {
                    v109 = (void *)(v107 + 8);
                    v110 = *(uint8_t *)v109;
                    v111 = (void *)(v107 + 16);
                    v112 = *(uint64_u *)v111;
                    *(uint64_u *)v111 = 0;
                    *(uint8_t *)v109 = 1;
                    v113 = (void *)(v107 + 24);
                    v114 = *(uint64_u *)v113;
                    *(uint32_u *)v113 = 0;
                    *(uint32_u *)v107 = v99;
                    v115 = v97 + 8;
                    *(uint8_t *)v109 = *(uint8_t *)v115;
                    v116 = v97 + 16;
                    *(uint64_u *)v111 = *(uint64_u *)v116;
                    v117 = v97 + 24;
                    *(uint32_u *)v113 = *(uint32_u *)v117;
                    *(uint32_u *)v97 = v108;
                    *(uint8_t *)v115 = v110;
                    *(uint64_u *)v116 = v112;
                    *(uint32_u *)v117 = v114;
                    v118 = a1->f0x0_32;
                    if (v108 < v118) {
                        *(uint64_u *)v116 = 0;
                        *(uint8_t *)v115 = 1;
                        *(uint32_u *)v117 = 0;
                        *(uint32_u *)v97 = v118;
                        *(uint8_t *)v115 = a1->f0x8_8;
                        *(uint64_u *)v116 = a1->f0x10_64;
                        *(uint32_u *)v117 = a1->f0x18_32;
                        a1->f0x0_32 = v108;
                        a1->f0x8_8 = v110;
                        a1->f0x10_64 = v112;
                        a1->f0x18_32 = v114;
                    }
                }
                v119 = v79->f0x0_32;
                v120 = (void *)v79 - v96;
                v121 = *(uint32_u *)v120;
                if (v119 >= v121) {
                    v122 = v119;
                } else {
                    v123 = v79->f0x8_8;
                    v124 = v79->f0x10_64;
                    v79->f0x10_64 = 0;
                    v79->f0x8_8 = 1;
                    v125 = v79->f0x18_32;
                    v79->f0x18_32 = 0;
                    v79->f0x0_32 = v121;
                    v126 = v120 + 8;
                    v79->f0x8_8 = *(uint8_t *)v126;
                    v127 = v120 + 16;
                    v79->f0x10_64 = *(uint64_u *)v127;
                    v128 = v120 + 24;
                    v79->f0x18_32 = *(uint32_u *)v128;
                    *(uint32_u *)v120 = v119;
                    *(uint8_t *)v126 = v123;
                    *(uint64_u *)v127 = v124;
                    *(uint32_u *)v128 = v125;
                    v122 = v79->f0x0_32;
                }
                v129 = v96 + (uint64_t)v79;
                v130 = *(uint32_u *)v129;
                if (v130 < v122) {
                    v131 = (void *)(v129 + 8);
                    v132 = *(uint8_t *)v131;
                    v133 = (void *)(v129 + 16);
                    v134 = *(uint64_u *)v133;
                    *(uint64_u *)v133 = 0;
                    *(uint8_t *)v131 = 1;
                    v135 = (void *)(v129 + 24);
                    v136 = *(uint64_u *)v135;
                    *(uint32_u *)v135 = 0;
                    *(uint32_u *)v129 = v122;
                    *(uint8_t *)v131 = v79->f0x8_8;
                    *(uint64_u *)v133 = v79->f0x10_64;
                    *(uint32_u *)v135 = v79->f0x18_32;
                    v79->f0x0_32 = v130;
                    v79->f0x8_8 = v132;
                    v79->f0x10_64 = v134;
                    v79->f0x18_32 = v136;
                    v137 = *(uint32_u *)v120;
                    if (v130 < v137) {
                        v79->f0x10_64 = 0;
                        v79->f0x8_8 = 1;
                        v79->f0x18_32 = 0;
                        v79->f0x0_32 = v137;
                        v138 = v120 + 8;
                        v79->f0x8_8 = *(uint8_t *)v138;
                        v139 = v120 + 16;
                        v79->f0x10_64 = *(uint64_u *)v139;
                        v140 = v120 + 24;
                        v79->f0x18_32 = *(uint32_u *)v140;
                        *(uint32_u *)v120 = v130;
                        *(uint8_t *)v138 = v132;
                        *(uint64_u *)v139 = v134;
                        *(uint32_u *)v140 = v136;
                    }
                }
                r11 = v78 - v106;
                v141 = v78 + (-v95 << 5);
                v142 = *(uint32_u *)v141;
                v143 = *(uint32_u *)r11;
                if (v142 >= v143) {
                    v144 = v142;
                } else {
                    v145 = v141 + 8;
                    v146 = *(uint8_t *)v145;
                    v147 = v141 + 16;
                    v148 = *(uint64_u *)v147;
                    *(uint64_u *)v147 = 0;
                    *(uint8_t *)v145 = 1;
                    v149 = v141 + 24;
                    v150 = *(uint32_u *)v149;
                    *(uint32_u *)v149 = 0;
                    *(uint32_u *)v141 = v143;
                    v151 = r11 + 8;
                    *(uint8_t *)v145 = *(uint8_t *)v151;
                    v152 = r11 + 16;
                    *(uint64_u *)v147 = *(uint64_u *)v152;
                    v153 = r11 + 24;
                    *(uint32_u *)v149 = *(uint32_u *)v153;
                    *(uint32_u *)r11 = v142;
                    *(uint8_t *)v151 = v146;
                    *(uint64_u *)v152 = v148;
                    *(uint32_u *)v153 = v150;
                    v144 = *(uint32_u *)v141;
                }
                v154 = *(uint32_u *)v78;
                if (v154 < v144) {
                    v155 = (void *)a2 - 24;
                    v156 = *(uint8_t *)v155;
                    v157 = (void *)a2 - 16;
                    v158 = *(uint64_u *)v157;
                    *(uint64_u *)v157 = 0;
                    *(uint8_t *)v155 = 1;
                    v159 = (void *)a2 - 8;
                    v160 = *(uint64_u *)v159;
                    *(uint32_u *)v159 = 0;
                    *(uint32_u *)v78 = v144;
                    v161 = v141 + 8;
                    *(uint8_t *)v155 = *(uint8_t *)v161;
                    v162 = v141 + 16;
                    *(uint64_u *)v157 = *(uint64_u *)v162;
                    v163 = v141 + 24;
                    *(uint32_u *)v159 = *(uint32_u *)v163;
                    *(uint32_u *)v141 = v154;
                    *(uint8_t *)v161 = v156;
                    *(uint64_u *)v162 = v158;
                    *(uint32_u *)v163 = v160;
                    v164 = *(uint32_u *)r11;
                    if (v154 < v164) {
                        *(uint64_u *)v162 = 0;
                        *(uint8_t *)v161 = 1;
                        *(uint32_u *)v163 = 0;
                        *(uint32_u *)v141 = v164;
                        v165 = r11 + 8;
                        *(uint8_t *)v161 = *(uint8_t *)v165;
                        v166 = r11 + 16;
                        *(uint64_u *)v162 = *(uint64_u *)v166;
                        v167 = r11 + 24;
                        *(uint32_u *)v163 = *(uint32_u *)v167;
                        *(uint32_u *)r11 = v154;
                        *(uint8_t *)v165 = v156;
                        *(uint64_u *)v166 = v158;
                        *(uint32_u *)v167 = v160;
                    }
                }
                v168 = v79->f0x0_32;
                v169 = *(uint32_u *)v97;
                if (v168 >= v169) {
                    v170 = v168;
                } else {
                    v171 = v79->f0x8_8;
                    v172 = v79->f0x10_64;
                    v79->f0x10_64 = 0;
                    v79->f0x8_8 = 1;
                    v173 = v79->f0x18_32;
                    v79->f0x18_32 = 0;
                    v79->f0x0_32 = v169;
                    v174 = v97 + 8;
                    v79->f0x8_8 = *(uint8_t *)v174;
                    v175 = v97 + 16;
                    v79->f0x10_64 = *(uint64_u *)v175;
                    v176 = v97 + 24;
                    v79->f0x18_32 = *(uint32_u *)v176;
                    *(uint32_u *)v97 = v168;
                    *(uint8_t *)v174 = v171;
                    *(uint64_u *)v175 = v172;
                    *(uint32_u *)v176 = v173;
                    v170 = v79->f0x0_32;
                    r11 = (void *)(((uint64_t)r11 & 0xffffffffffffff00) | v171);
                }
                v177 = *(uint32_u *)v141;
                if (v177 < v170) {
                    v178 = v141 + 8;
                    v179 = *(uint8_t *)v178;
                    v180 = v141 + 16;
                    r11 = *(ptr_u *)v180;
                    *(uint64_u *)v180 = 0;
                    *(uint8_t *)v178 = 1;
                    v181 = v141 + 24;
                    v182 = *(uint64_u *)v181;
                    *(uint32_u *)v181 = 0;
                    *(uint32_u *)v141 = v79->f0x0_32;
                    *(uint8_t *)v178 = v79->f0x8_8;
                    *(uint64_u *)v180 = v79->f0x10_64;
                    *(uint32_u *)v181 = v79->f0x18_32;
                    v79->f0x0_32 = v177;
                    v79->f0x8_8 = v179;
                    v79->f0x10_64 = (uint64_t)r11;
                    v79->f0x18_32 = v182;
                    v183 = *(uint32_u *)v97;
                    if (v177 < v183) {
                        v79->f0x10_64 = 0;
                        v79->f0x8_8 = 1;
                        v79->f0x18_32 = 0;
                        v79->f0x0_32 = v183;
                        v184 = v97 + 8;
                        v79->f0x8_8 = *(uint8_t *)v184;
                        v185 = v97 + 16;
                        v79->f0x10_64 = *(uint64_u *)v185;
                        v186 = v97 + 24;
                        v79->f0x18_32 = *(uint32_u *)v186;
                        *(uint32_u *)v97 = v177;
                        *(uint8_t *)v184 = v179;
                        *(ptr_u *)v185 = r11;
                        *(uint32_u *)v186 = v182;
                    }
                }
            }
            while ((uint64_t)v79 > (uint64_t)a1) {
                v187 = (void *)v79 - 32;
                if (v79->f0x0_32 != v187->f0x0_32) break;
                v79 = v187;
            }
            v188 = (void *)a1 + *(uint64_u *)local_88 + 32;
            while ((uint64_t)v188 < (uint64_t)a2) {
                if (v79->f0x0_32 != v188->f0x0_32) break;
                v188 = (void *)v188 + 32;
            }
            v189 = v188;
            v190 = v79;
            for (;;) {
                if ((uint64_t)v188 < (uint64_t)a2) {
                    v191 = v79->f0x0_32;
                    v192 = v188->f0x0_32;
                    if (v191 >= v192) {
                        if (v191 > v192) goto L_141aa0657;
                        if (v188 != v189) {
                            v193 = v189->f0x0_32;
                            v194 = v189->f0x8_8;
                            r11 = (void *)v189->f0x10_64;
                            v189->f0x10_64 = 0;
                            v189->f0x8_8 = 1;
                            v195 = v189->f0x18_32;
                            v189->f0x18_32 = 0;
                            v189->f0x0_32 = v188->f0x0_32;
                            v189->f0x8_8 = v188->f0x8_8;
                            v189->f0x10_64 = v188->f0x10_64;
                            v189->f0x18_32 = v188->f0x18_32;
                            v188->f0x0_32 = v193;
                            v188->f0x8_8 = v194;
                            v188->f0x10_64 = (uint64_t)r11;
                            v188->f0x18_32 = v195;
                        }
                        v189 = (void *)v189 + 32;
                    }
                    v188 = (void *)v188 + 32;
                    continue;
                }
            L_141aa0657:
                if ((uint64_t)v190 <= (uint64_t)a1) {
                    v196 = v190;
                } else {
                    do {
                        v196 = (void *)v190 - 32;
                        v197 = v196->f0x0_32;
                        v198 = v79->f0x0_32;
                        if (v197 >= v198) {
                            if (v197 > v198) {
                                v196 = v190;
                                goto L_b53;
                            }
                            v199 = (void *)v79 - 32;
                            if (v190 == v79) {
                                v79 = v199;
                            } else {
                                v200 = v199->f0x0_32;
                                v201 = (void *)v79 - 24;
                                v202 = *(uint8_t *)v201;
                                v203 = (void *)v79 - 16;
                                r11 = *(ptr_u *)v203;
                                *(uint64_u *)v203 = 0;
                                *(uint8_t *)v201 = 1;
                                v204 = (void *)v79 - 8;
                                v205 = *(uint32_u *)v204;
                                *(uint32_u *)v204 = 0;
                                v199->f0x0_32 = v196->f0x0_32;
                                v206 = (void *)v190 - 24;
                                *(uint8_t *)v201 = *(uint8_t *)v206;
                                v207 = (void *)v190 - 16;
                                *(uint64_u *)v203 = *(uint64_u *)v207;
                                v208 = (void *)v190 - 8;
                                *(uint32_u *)v204 = *(uint32_u *)v208;
                                v196->f0x0_32 = v200;
                                *(uint8_t *)v206 = v202;
                                *(ptr_u *)v207 = r11;
                                *(uint32_u *)v208 = v205;
                                v79 = v199;
                            }
                        }
                        v190 = v196;
                    } while ((uint64_t)v190 > (uint64_t)a1);
                }
            L_b53:
                if (v188 == a2 && v196 == a1) break;
                if (v196 == a1) {
                    v209 = v79->f0x0_32;
                    if (v189 == v188) {
                        v210 = v209;
                    } else {
                        v211 = v79->f0x8_8;
                        v212 = v79->f0x10_64;
                        v79->f0x10_64 = 0;
                        v79->f0x8_8 = 1;
                        v213 = v79->f0x18_32;
                        v79->f0x18_32 = 0;
                        v79->f0x0_32 = v189->f0x0_32;
                        v79->f0x8_8 = v189->f0x8_8;
                        v79->f0x10_64 = v189->f0x10_64;
                        v79->f0x18_32 = v189->f0x18_32;
                        v189->f0x0_32 = v209;
                        v189->f0x8_8 = v211;
                        v189->f0x10_64 = v212;
                        v189->f0x18_32 = v213;
                        v210 = v79->f0x0_32;
                    }
                    v214 = v79->f0x8_8;
                    v215 = v79->f0x10_64;
                    v79->f0x10_64 = 0;
                    v79->f0x8_8 = 1;
                    v216 = v79->f0x18_32;
                    v79->f0x18_32 = 0;
                    v79->f0x0_32 = v188->f0x0_32;
                    v79->f0x8_8 = v188->f0x8_8;
                    v79->f0x10_64 = v188->f0x10_64;
                    v217 = v188->f0x18_32;
                    v79->f0x18_32 = v217;
                    v188->f0x0_32 = v210;
                    v188->f0x8_8 = v214;
                    v188->f0x10_64 = v215;
                    v188->f0x18_32 = v216;
                    v188 = (void *)v188 + 32;
                    v79 = (void *)v79 + 32;
                    v189 = (void *)v189 + 32;
                    v190 = a1;
                    r11 = (void *)(uint64_t)v217;
                } else {
                    v190 = (void *)v196 - 32;
                    if (v188 == a2) {
                        if (v196 == v79) {
                            v218 = *(uint32_u *)((void *)v79 - 32);
                            r11 = (void *)(((uint64_t)r11 & 0xffffffffffffff00) | *(uint8_t *)((void *)v79 - 24));
                            v219 = *(uint64_u *)((void *)v79 - 16);
                            v220 = *(uint64_u *)((void *)v79 - 8);
                        } else {
                            v221 = v190->f0x0_32;
                            v222 = (void *)v196 - 24;
                            r11 = (void *)(((uint64_t)r11 & 0xffffffffffffff00) | *(uint8_t *)v222);
                            v223 = (void *)v196 - 16;
                            v219 = *(uint64_u *)v223;
                            v224 = (void *)v196 - 8;
                            v220 = *(uint64_u *)v224;
                            *(uint64_u *)v223 = 0;
                            *(uint32_u *)v224 = 0;
                            *(uint8_t *)v222 = 1;
                            v225 = (void *)v79 - 32;
                            v190->f0x0_32 = *(uint32_u *)v225;
                            *(uint8_t *)v222 = *(uint8_t *)((void *)v79 - 24);
                            *(uint64_u *)v223 = *(uint64_u *)((void *)v79 - 16);
                            *(uint32_u *)v224 = *(uint32_u *)((void *)v79 - 8);
                            *(uint32_u *)v225 = v221;
                            v218 = v221;
                        }
                        v226 = (void *)v79 - 16;
                        *(uint64_u *)v226 = 0;
                        v227 = (void *)v79 - 8;
                        *(uint32_u *)v227 = 0;
                        v228 = (void *)v79 - 24;
                        *(uint8_t *)v228 = 1;
                        v79 = (void *)v79 - 32;
                        v229 = (void *)v189 - 32;
                        v79->f0x0_32 = v229->f0x0_32;
                        v230 = (void *)v189 - 24;
                        *(uint8_t *)v228 = *(uint8_t *)v230;
                        v231 = (void *)v189 - 16;
                        *(uint64_u *)v226 = *(uint64_u *)v231;
                        v232 = (void *)v189 - 8;
                        *(uint32_u *)v227 = *(uint32_u *)v232;
                        v229->f0x0_32 = v218;
                        *(uint8_t *)v230 = (uint8_t)(uint64_t)r11;
                        *(uint64_u *)v231 = v219;
                        *(uint32_u *)v232 = v220;
                        v189 = v229;
                    } else {
                        v233 = v188->f0x0_32;
                        v234 = v188->f0x8_8;
                        r11 = (void *)v188->f0x10_64;
                        v188->f0x10_64 = 0;
                        v188->f0x8_8 = 1;
                        v235 = v188->f0x18_32;
                        v188->f0x18_32 = 0;
                        v188->f0x0_32 = v190->f0x0_32;
                        v236 = (void *)v196 - 24;
                        v188->f0x8_8 = *(uint8_t *)v236;
                        v237 = (void *)v196 - 16;
                        v188->f0x10_64 = *(uint64_u *)v237;
                        v238 = (void *)v196 - 8;
                        v188->f0x18_32 = *(uint32_u *)v238;
                        v190->f0x0_32 = v233;
                        *(uint8_t *)v236 = v234;
                        *(ptr_u *)v237 = r11;
                        *(uint32_u *)v238 = v235;
                        v188 = (void *)v188 + 32;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v79 - (uint64_t)a1) >= (int64_t)(v1 - (uint64_t)v189)) {
                sub_141aa0010(v189, a2, a3);
                v1 = (uint64_t)v79;
                a2 = v79;
                v189 = a1;
            } else {
                sub_141aa0010(a1, v79, a3);
                v1 = (uint64_t)a2;
                a1 = v189;
            }
            r11 = (void *)__clobbered_r11;
        } while ((int64_t)(v1 - (uint64_t)a1) > 1024);
        a1 = v189;
    }
    if (a1 == a2) {
        return v1;
    }
    if ((void *)&a1->f0x20_32 == a2) {
        return (uint64_t)&a1->f0x20_32;
    }
    *(ptr_u *)local_88 = (void *)a1 + 26;
    v239 = a1;
    v240 = (void *)a1 + 32;
    v241 = 32;
    for (;;) {
        v242 = v239->f0x38_64;
        v243 = v239->f0x20_32;
        v244 = v239->f0x28_8;
        v245 = v239->f0x30_64;
        v239->f0x30_64 = 0;
        v239->f0x38_32 = 0;
        v239->f0x28_8 = 1;
        if (v243 >= a1->f0x0_32) {
            v246 = *(uint32_u *)((void *)v240 - 32);
            v247 = v240;
            for (;;) {
                if (v243 >= v246) break;
                v247->f0x0_32 = v246;
                v248 = (void *)v247 - 24;
                v247->f0x8_8 = *(uint8_t *)v248;
                if (v247->f0x1a_16 == 0) goto continue_b82;
                v249 = v247->f0x10_64;
                if (v249 != 0) {
                    sub_144d9c130(v249);
                }
            continue_b82:
                v250 = (void *)v247 - 16;
                v247->f0x10_64 = *(uint64_u *)v250;
                v251 = (void *)v247 - 8;
                v247->f0x18_32 = *(uint32_u *)v251;
                *(uint64_u *)v250 = 0;
                *(uint32_u *)v251 = 0;
                *(uint8_t *)v248 = 1;
                v246 = *(uint32_u *)((void *)v247 - 64);
                v247 = (void *)v247 - 32;
            }
            v247->f0x0_32 = v243;
            v247->f0x8_8 = v244;
            if (v247->f0x1a_16 != 0) {
                v252 = v247->f0x10_64;
                if (v252 != 0) {
                    sub_144d9c130(v252);
                }
            }
            v247->f0x10_64 = v245;
            v247->f0x18_16 = v242;
            v253 = (void *)v247 + 26;
        } else {
            v254 = v241;
            do {
                v255 = (void *)a1 + v254;
                *(uint32_u *)v255 = *(uint32_u *)(v255 - 32);
                v256 = v255 - 24;
                *(uint8_t *)(v255 + 8) = *(uint8_t *)v256;
                if (*(uint16_u *)(v255 + 26) == 0) goto continue_b75;
                v257 = *(uint64_u *)(v255 + 16);
                if (v257 != 0) {
                    sub_144d9c130(v257);
                }
            continue_b75:
                v258 = v255 - 16;
                *(uint64_u *)(v255 + 16) = *(uint64_u *)v258;
                v259 = v255 - 8;
                *(uint32_u *)(v255 + 24) = *(uint32_u *)v259;
                *(uint64_u *)v258 = 0;
                *(uint32_u *)v259 = 0;
                *(uint8_t *)v256 = 1;
                v254 = v254 - 32;
            } while (v254 != 0);
            a1->f0x0_32 = v243;
            a1->f0x8_8 = v244;
            if (a1->f0x1a_16 != 0) {
                v260 = a1->f0x10_64;
                if (v260 != 0) {
                    sub_144d9c130(v260);
                }
            }
            v253 = *(ptr_u *)local_88;
            a1->f0x10_64 = v245;
            a1->f0x18_16 = v242;
        }
        *(uint16_u *)v253 = (uint16_t)(v242 >> 16);
        if ((void *)&v240->f0x20_32 != a2) {
            v239 = v240;
            v240 = (void *)v240 + 32;
            v241 = v241 + 32;
        } else {
            break;
        }
    }
    return (uint64_t)&v240->f0x20_32;
}
