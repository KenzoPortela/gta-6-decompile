#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bfac00.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403df190.h"
#include "unsorted/1404331b0.h"
#include "unsorted/1407dd420.h"
#include "unsorted/141226960.h"
#include "unsorted/142928fd0.h"
#include "unsorted/14292b600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14571fe80.h"
#include "unsorted/1457d8360.h"

void sub_141bfac00(uint64_t a1)
{
    struct s_141bfac00_32 *v1;
    uint64_t v2, v11, v12, v13, v27, v39, v43, v44, v45, v47, v52, v53, v54, v56;
    void *v3, *v7, *v18, *v20, *v35, *v40, *v42, *v46, *v49, *v51, *v55, *v57, *v60, *v62;
    uint32_t v4, v6, v8, v9, v10, v14, v16, v17, v19, v22, v23, v24, v25, v26, v28, v29, v30, v31, v33,
        v34, v36, v37, v38, v41, v48, v50, v59, v61, v63, v64;
    struct s_141bfac00_35 *v5;
    uint8_t v15;
    uint128_t v21;
    struct s_141bfac00_38 *v32;
    uint16_t v58;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[72];

    v1 = *(ptr_u *)&g_147f00510;
    local_e0 = a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2b0_64;
    local_d0 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(local_e0 + 8);
    v4 = *(uint32_u *)(local_d0 + 68);
    if (*(uint32_u *)v3 * 1392 / 100 < v4) {
        sub_141bfb150(v3, v4);
    }
    v5 = (struct s_141bfac00_35 *)local_d0;
    v6 = v5->f0x40_32;
    v7 = (void *)v5->f0x48_64;
    v8 = v6 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v6 & 0xfffffff) * 272;
    local_c0 = v11;
    v12 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4);
    if (v12 == v11) {
        return;
    }
    local_c0 = local_c0 + 16;
    local_c4 = v8;
    local_b8 = (uint64_t)v7;
    v13 = v12 + 16;
    do {
        v14 = *(uint32_u *)(v7 + v13);
        sub_141bfb660(local_b0, v14, local_d0);
        v15 = (uint8_t)v14 & 0x7f;
        for (;;) {
            v16 = *(uint32_u *)v3;
            if (v16 != 0) {
                v17 = v16 - 1;
                v18 = *(ptr_u *)(local_e0 + 16);
                v19 = (v14 >> 7) & v17;
                for (;;) {
                    v20 = v18 + (uint64_t)v19 * 1296;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v20 + 16 + v24 * 80) != v14) goto continue_141bfad94;
                            v25 = v16 << 4;
                            v26 = v24 | (v19 << 4);
                            if (v26 == v25) goto break_b21;
                            v27 = v26;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)((uint32_t)v27 >> 4) * 1296 + ((uint32_t)v27 & 0xf)))) goto break_b21;
                                if (v25 - 1 == (uint32_t)v27) goto break_b21;
                                v27 = (uint32_t)(v27 + 1);
                            }
                        continue_141bfad94:
                            v28 = (v23 - 1) & v23;
                            v23 = v28;
                        } while (v23 != 0);
                    }
                    v29 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v29 != 0) break;
                    v19 = (v19 + 1) & v17;
                }
                v30 = *(uint32_u *)(local_e0 + 12);
                if (v30 == v16 * 1392 / 100) {
                    v31 = v30;
                    goto continue_b18;
                }
                v32 = (struct s_141bfac00_38 *)local_e0;
                v33 = ctz32(v29);
                *(uint8_t *)(v20 + v33) = v15;
                v34 = (v19 << 4) | v33;
                v32->f0xc_32 = v32->f0xc_32 + 1;
                v35 = (void *)v32->f0x10_64;
                v36 = v32->f0x8_32 << 4;
                if (v34 == v36) {
                    v37 = v34;
                } else {
                    v37 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 1296 + (v37 & 0xf)))) break;
                        v38 = v37 + 1;
                        if (v36 == v38) {
                            v37 = v36;
                            break;
                        }
                        v37 = v38;
                    }
                }
                v39 = (v37 & 0xf) * 80 + ((uint64_t)v35 + (uint64_t)(v37 >> 4) * 1296);
                *(uint32_u *)(v39 + 16) = v14;
                *(uint64_u *)(v39 + 24) = *(uint64_u *)local_b0;
                *(uint32_u *)(v39 + 32) = *(uint32_u *)&local_b0[8];
                v40 = (void *)(v39 + 40);
                *(uint128_u *)v40 = 0;
                v41 = *(uint32_u *)&local_b0[20];
                if (v41 != 0) {
                    v42 = *(ptr_u *)&local_b0[24];
                    v43 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4);
                    local_d8 = v43;
                    v44 = sub_144d9c140(8, v43);
                    *(uint64_u *)(v39 + 48) = v44;
                    if (v44 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v40 = v41;
                    v45 = 0;
                    do {
                        v46 = (void *)(v44 + v45);
                        if (v46 == NULL) goto continue_b43;
                        v47 = (uint64_t)v42 + 16 + v45;
                        if (*(int8_t *)(v47 - 1) > -1) {
                            sub_1401bd1f0(v46, *(uint64_u *)(v47 - 16), *(uint16_u *)(v47 - 8));
                        } else {
                            *(uint128_u *)v46 = *(uint128_u *)(v47 - 16);
                        }
                        v48 = *(uint32_u *)v47;
                        *(uint32_u *)(v46 + 19) = *(uint32_u *)(v47 + 3);
                        *(uint32_u *)(v46 + 16) = v48;
                    continue_b43:
                        v45 = v45 + 24;
                    } while (local_d8 != v45);
                    *(uint32_u *)(v39 + 44) = v41;
                }
                v49 = (void *)(v39 + 56);
                *(uint128_u *)v49 = 0;
                v50 = *(uint32_u *)&local_b0[36];
                if (v50 != 0) {
                    v51 = *(ptr_u *)&local_b0[40];
                    v52 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 4);
                    v53 = sub_144d9c140(8, v52);
                    *(uint64_u *)(v39 + 64) = v53;
                    if (v53 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v49 = v50;
                    v54 = 0;
                    do {
                        v55 = (void *)(v53 + v54);
                        if (v55 == NULL) goto continue_b52;
                        v56 = (uint64_t)v51 + 16 + v54;
                        if (*(int8_t *)(v56 - 1) > -1) {
                            v57 = *(ptr_u *)(v56 - 16);
                            v58 = *(uint16_u *)(v56 - 8);
                            local_d8 = v52;
                            sub_1401bd1f0(v55, v57, v58);
                            v52 = local_d8;
                        } else {
                            *(uint128_u *)v55 = *(uint128_u *)(v56 - 16);
                        }
                        v59 = *(uint32_u *)v56;
                        *(uint32_u *)(v55 + 19) = *(uint32_u *)(v56 + 3);
                        *(uint32_u *)(v55 + 16) = v59;
                    continue_b52:
                        v54 = v54 + 24;
                    } while (v52 != v54);
                    *(uint32_u *)(v39 + 60) = v50;
                }
                v60 = (void *)(v39 + 72);
                *(uint128_u *)v60 = 0;
                v61 = *(uint32_u *)&local_b0[52];
                if (v61 != 0) {
                    v62 = *(ptr_u *)&local_b0[56];
                    sub_1457d8360(v60, v61);
                    memcpy(*(uint64_u *)(v39 + 80), v62, (uint64_t)v61 << 2);
                    *(uint32_u *)(v39 + 76) = v61;
                }
                *(uint64_u *)(v39 + 88) = *(uint64_u *)&local_b0[64];
                break;
            }
            v31 = 0;
        continue_b18:
            sub_141bfb150(v3, v31 << 1);
        }
    break_b21:
        sub_141bfb540(local_b0);
        v63 = local_c4;
        v7 = (void *)local_b8;
        if (v9 == v63) {
            v64 = v63;
            goto continue_b26;
        }
        v64 = v9 + 1;
        for (;;) {
            if (v64 >= v63) {
                if (v64 == v63) {
                    v64 = v63;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) break;
            v64 = v64 + 1;
        }
    continue_b26:
        v13 = (uint64_t)(v64 >> 4) * 272 + (uint8_t)(v64 << 4) + 16;
        v9 = v64;
    } while (v13 != local_c0);
    return;
}

void sub_141bfb150(struct s_141bfb150_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v17, *v26, *v27, *v29, *v33, *v36, *v38, *v42, *v44, *v47, *v49, *v51;
    uint32_t v2, v18, v19, v20, v24, v25, v28, v35, v37, v46, v48;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v21, v22, v30, v31, v32, v34, v39, v40,
        v41, v43, v50;
    uint128_t v23;
    uint16_t v45;
    uint64_t local_a0;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 1296;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 1296;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b6;
            v16 = (uint64_t)v13 + 16 + v14 * 80;
            v17 = (void *)(v16 + 8);
            v18 = *(uint32_u *)v16;
            v19 = a1->f0x0_32;
            v20 = (v19 - 1) & (v18 >> 7);
            v21 = v19;
            do {
                v22 = a1->f0x8_64 + (uint64_t)v20 * 1296;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 == 0) goto continue_b36;
                v25 = ctz32(v24);
                *(uint8_t *)(v22 + v25) = (uint8_t)v18 & 0x7f;
                v26 = (void *)(v22 + v25 * 80);
                *(uint32_u *)(v26 + 16) = *(uint32_u *)v16;
                *(uint64_u *)(v26 + 24) = *(uint64_u *)v17;
                *(uint32_u *)(v26 + 32) = *(uint32_u *)(v16 + 16);
                v27 = v26 + 40;
                *(uint128_u *)v27 = 0;
                v28 = *(uint32_u *)(v16 + 28);
                if (v28 != 0) {
                    v29 = *(ptr_u *)(v16 + 32);
                    v30 = ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4);
                    local_a0 = v30;
                    v31 = sub_144d9c140(8, v30);
                    *(uint64_u *)(v26 + 48) = v31;
                    if (v31 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v27 = v28;
                    v32 = 0;
                    for (;;) {
                        v33 = (void *)(v31 + v32);
                        if (v33 != NULL) {
                            v34 = (uint64_t)v29 + 16 + v32;
                            if (*(int8_t *)(v34 - 1) > -1) {
                                sub_1401bd1f0(v33, *(uint64_u *)(v34 - 16), *(uint16_u *)(v34 - 8));
                            } else {
                                *(uint128_u *)v33 = *(uint128_u *)(v34 - 16);
                            }
                            v35 = *(uint32_u *)v34;
                            *(uint32_u *)(v33 + 19) = *(uint32_u *)(v34 + 3);
                            *(uint32_u *)(v33 + 16) = v35;
                        }
                        v32 = v32 + 24;
                        if (v30 == v32) break;
                    }
                    *(uint32_u *)(v26 + 44) = v28;
                }
                v36 = v26 + 56;
                *(uint128_u *)v36 = 0;
                v37 = *(uint32_u *)(v16 + 44);
                if (v37 != 0) {
                    v38 = *(ptr_u *)(v16 + 48);
                    v39 = ((uint64_t)v37 << 3) + ((uint64_t)v37 << 4);
                    v40 = sub_144d9c140(8, v39);
                    *(uint64_u *)(v26 + 64) = v40;
                    if (v40 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v36 = v37;
                    v41 = 0;
                    for (;;) {
                        v42 = (void *)(v40 + v41);
                        if (v42 != NULL) {
                            v43 = (uint64_t)v38 + 16 + v41;
                            if (*(int8_t *)(v43 - 1) > -1) {
                                v44 = *(ptr_u *)(v43 - 16);
                                v45 = *(uint16_u *)(v43 - 8);
                                local_a0 = v40;
                                sub_1401bd1f0(v42, v44, v45);
                            } else {
                                *(uint128_u *)v42 = *(uint128_u *)(v43 - 16);
                            }
                            v46 = *(uint32_u *)v43;
                            *(uint32_u *)(v42 + 19) = *(uint32_u *)(v43 + 3);
                            *(uint32_u *)(v42 + 16) = v46;
                        }
                        v41 = v41 + 24;
                        if (v39 == v41) break;
                    }
                    *(uint32_u *)(v26 + 60) = v37;
                }
                v47 = v26 + 72;
                *(uint128_u *)v47 = 0;
                v48 = *(uint32_u *)(v16 + 60);
                if (v48 != 0) {
                    v49 = *(ptr_u *)(v16 + 64);
                    v50 = (uint64_t)v48 << 2;
                    v51 = (void *)sub_144d9c140(4, v50);
                    *(ptr_u *)(v26 + 80) = v51;
                    if (v51 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v47 = v48;
                    memcpy(v51, v49, v50);
                    *(uint32_u *)(v26 + 76) = v48;
                }
                *(uint64_u *)(v26 + 88) = *(uint64_u *)(v16 + 72);
                *(uint8_t *)v15 = 128;
                sub_141bfb540(v17);
                v21 = a1->f0x0_32;
            continue_b36:
                v20 = (v20 + 1) & (uint32_t)(v21 - 1);
            } while ((uint16_t)v24 == 0);
        continue_b6:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 1296;
    } while ((uint64_t)v13 != (uint64_t)v2 * 1296 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_141bfb540(struct s_141bfb540_0 *a1)
{
    struct s_1403c9020_0 *v1, *v8;
    uint32_t v2, v6, v9;
    uint64_t v3, v4, v7, v10;
    struct s_1403c9020_0 *v5;

    v1 = (struct s_1403c9020_0 *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x34_32 = 0;
    v4 = a1->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_u *)((void *)a1 + 48) = 0;
    v5 = (struct s_1403c9020_0 *)a1->f0x28_64;
    v6 = a1->f0x24_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        do {
            sub_1403c9020(v5);
            v5 = (void *)v5 + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
        v5 = (struct s_1403c9020_0 *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v8 = (struct s_1403c9020_0 *)a1->f0x18_64;
    v9 = a1->f0x14_32;
    if (v9 != 0) {
        v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        do {
            sub_1403c9020(v8);
            v8 = (void *)v8 + 24;
            v10 = v10 - 24;
        } while (v10 != 0);
        v8 = (struct s_1403c9020_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

struct s_141bfb660_0 *sub_141bfb660(struct s_141bfb660_0 *a1, uint32_t a2, struct s_141bfb660_2 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v23, v26, v29, v35, v40, v43, v44,
        v50, v55, v56, v58, v63, v68, v69, v70, v72, v78, v84;
    void *v2, *v7, *v18, *v25, *v33, *v48, *v53, *v61, *v67, *v76, *v83;
    uint128_t v4, v8;
    uint64_t v16, v17, v19, v22, v24, v27, v31, v32, v34, v36, v37, v38, v41, v46, v47, v49, v51, v52,
        v60, v62, v64, v65, v66, v74, v75, v77, v79, v81, v82;
    struct s_141bfb660_33 *v20;
    struct s_1403c9020_0 *v28, *v30, *v42, *v45, *v71, *v73;
    struct s_141bfb660_37 *v39;
    uint8_t v54;
    struct s_1403c9020_0 *v57, *v59;
    struct s_1403c9020_0 *v80;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[23];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[16];

    a1->f0x4_64 = 0;
    a1->f0x44_32 = 0;
    *(v256_u *)&a1->f0x10_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    a1->f0x0_32 = a2;
    v1 = a3->f0x40_32;
    if (v1 == 0) {
        v2 = (void *)a3->f0x48_64;
        v3 = v1 << 4;
    } else {
        v2 = (void *)a3->f0x48_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v2 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a2) goto continue_141bfb6fb;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v13 = v1 << 4;
                    if (v12 == v13) {
                        v3 = v12;
                        goto L_b10;
                    }
                    v3 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf)))) goto L_b10;
                        v14 = v3 + 1;
                        if (v13 == v14) {
                            v3 = v13;
                            goto L_b10;
                        }
                        v3 = v14;
                    }
                continue_141bfb6fb:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v16 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
    if (v16 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return a1;
    }
    v17 = (uint64_t)v2 + (v16 + 16) + 8;
    v18 = *(ptr_u *)v17;
    if (v18 == NULL) {
        return a1;
    }
    if ((uint8_t)VCALL(v18, 0)(v18, 0x4ae746cd, v16)   == 0) {
        return a1;
    }
    v19 = *(uint64_u *)v17;
    local_a0 = v19;
    if (v19 == 0) {
        return a1;
    }
    v20 = (struct s_141bfb660_33 *)local_a0;
    a1->f0x4_32 = v20->f0x8_32;
    a1->f0x8_32 = v20->f0xc_32;
    v21 = v20->f0x14_32;
    if (a1->f0x30_32 < v21) {
        sub_14571fe80((void *)a1 + 48, v21);
    } else if (v21 == 0) goto L_b27;
    v22 = 0;
    do {
        sub_1403df4b0(local_90, *(uint32_u *)(*(uint64_u *)(local_a0 + 24) + (v22 << 2)));
        v23 = a1->f0x34_32;
        if (v23 == a1->f0x30_32) {
            sub_14571fe80((void *)a1 + 48, (v23 < 2 ? 1 : v23 >> 1) + v23);
            v24 = a1->f0x34_32;
        } else {
            v24 = v23;
        }
        v25 = (void *)a1->f0x38_64;
        v22 = v22 + 1;
        a1->f0x34_32 = v24 + 1;
        *(uint32_u *)(v25 + ((uint64_t)(uint32_t)v24 << 2)) = *(uint32_u *)local_90;
    } while (v21 != v22);
L_b27:
    v26 = *(uint32_u *)(local_a0 + 36);
    local_98 = v26;
    if (a1->f0x10_32 >= v26) {
        v27 = v26;
    } else {
        v28 = (struct s_1403c9020_0 *)sub_144d9c140(8, ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4));
        v29 = a1->f0x14_32;
        if (v29 != 0) {
            v30 = (struct s_1403c9020_0 *)a1->f0x18_64;
            v31 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
            v32 = 0;
            do {
                v33 = (void *)v28 + v32;
                if (v33 == NULL) goto continue_b119;
                v34 = (uint64_t)v30 + 16 + v32;
                if (*(int8_t *)(v34 - 1) < 0) {
                    *(uint128_u *)v33 = *(uint128_u *)(v34 - 16);
                } else {
                    sub_1401bd1f0(v33, *(uint64_u *)(v34 - 16), *(uint16_u *)(v34 - 8));
                }
                v35 = *(uint32_u *)v34;
                *(uint32_u *)(v33 + 19) = *(uint32_u *)(v34 + 3);
                *(uint32_u *)(v33 + 16) = v35;
            continue_b119:
                v32 = v32 + 24;
            } while (v31 != v32);
            do {
                sub_1403c9020(v30);
                v30 = (void *)v30 + 24;
                v31 = v31 - 24;
            } while (v31 != 0);
        }
        v36 = a1->f0x18_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        v27 = local_98;
        a1->f0x18_64 = (uint64_t)v28;
        a1->f0x10_32 = v27;
    }
    if ((uint32_t)v27 == 0) {
        return a1;
    }
    v37 = 0;
    do {
        v38 = v37 << 2;
        v39 = (struct s_141bfb660_37 *)sub_142929ad0(a3->f0x20_32, a3->f0x28_64, *(uint32_u *)(*(uint64_u *)(local_a0 + 40) + v38));
        if (v39 == NULL) {
            if (*(int32_u *)&g_147bb4930 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147bb4930);
                if (*(uint32_u *)&g_147bb4930 == -1) {
                    sub_1401bd1f0(local_50, "ALWAYS_FAIL", 11);
                    sub_14292bb70(&g_147bb4918, 0, 0, 0, 0, local_50);
                    atexit(sub_14292bbb0);
                    sub_1455db934(&g_147bb4930);
                }
            }
            v40 = a1->f0x14_32;
            if (v40 != a1->f0x10_32) {
                v41 = v40;
                v42 = (struct s_1403c9020_0 *)a1->f0x18_64;
            } else {
                v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                v42 = (struct s_1403c9020_0 *)sub_144d9c140(8, ((uint64_t)v43 << 3) + ((uint64_t)v43 << 4));
                v44 = a1->f0x14_32;
                if (v44 != 0) {
                    v45 = (struct s_1403c9020_0 *)a1->f0x18_64;
                    local_a8 = (uint64_t)a3;
                    local_b0 = (uint64_t)v42;
                    v46 = ((uint64_t)v44 << 3) + ((uint64_t)v44 << 4);
                    v47 = 0;
                    do {
                        v48 = (void *)(local_b0 + v47);
                        if (v48 == NULL) goto continue_b106;
                        v49 = (uint64_t)v45 + 16 + v47;
                        if (*(int8_t *)(v49 - 1) < 0) {
                            *(uint128_u *)v48 = *(uint128_u *)(v49 - 16);
                        } else {
                            sub_1401bd1f0(v48, *(uint64_u *)(v49 - 16), *(uint16_u *)(v49 - 8));
                        }
                        v50 = *(uint32_u *)v49;
                        v51 = local_b0 + v47;
                        *(uint32_u *)(v51 + 19) = *(uint32_u *)(v49 + 3);
                        *(uint32_u *)(v51 + 16) = v50;
                    continue_b106:
                        v47 = v47 + 24;
                    } while (v46 != v47);
                    a3 = (struct s_141bfb660_2 *)local_a8;
                    do {
                        sub_1403c9020(v45);
                        v42 = (struct s_1403c9020_0 *)local_b0;
                        v45 = (void *)v45 + 24;
                        v46 = v46 - 24;
                    } while (v46 != 0);
                }
                v52 = a1->f0x18_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                a1->f0x18_64 = (uint64_t)v42;
                a1->f0x10_32 = v43;
                v41 = a1->f0x14_32;
                v27 = local_98;
            }
            a1->f0x14_32 = v41 + 1;
            if (v42 == NULL) goto continue_b61;
            v53 = (void *)v42 + (uint64_t)(uint32_t)v41 * 24;
            if (*(int8_t *)&g_147bb4927 < 0) {
                *(uint128_u *)v53 = *(uint128_u *)&g_147bb4918;
            } else {
                sub_1401bd1f0(v53, *(uint64_u *)&g_147bb4918, *(uint16_u *)&g_147bb4920);
            }
            *(uint32_u *)(v53 + 19) = *(uint32_u *)&g_147bb492b;
            *(uint32_u *)(v53 + 16) = *(uint32_u *)&g_147bb4928;
        } else {
            if (v39->f0x19_8 == 1) {
                if ((int8_t)v39->f0x17_8 < 0) {
                    local_78 = *(uint128_u *)&v39->f0x8_64;
                    v54 = 1;
                } else {
                    sub_1401bd1f0(&local_78, v39->f0x8_64, v39->f0x10_16);
                    v54 = v39->f0x19_8;
                }
                sub_14292bb70(local_90, *(uint32_u *)(*(uint64_u *)(local_a0 + 40) + v38), v39->f0x18_8, v54 & 1, v39->f0x1a_8, &local_78);
                v55 = a1->f0x24_32;
                if (v55 == a1->f0x20_32) {
                    v56 = (v55 < 2 ? 1 : v55 >> 1) + v55;
                    v57 = (struct s_1403c9020_0 *)sub_144d9c140(8, ((uint64_t)v56 << 3) + ((uint64_t)v56 << 4));
                    v58 = a1->f0x24_32;
                    if (v58 != 0) {
                        v59 = (struct s_1403c9020_0 *)a1->f0x28_64;
                        local_a8 = (uint64_t)a3;
                        local_b0 = ((uint64_t)v58 << 3) + ((uint64_t)v58 << 4);
                        v60 = 0;
                        do {
                            v61 = (void *)v57 + v60;
                            if (v61 == NULL) goto continue_b95;
                            v62 = (uint64_t)v59 + 16 + v60;
                            if (*(int8_t *)(v62 - 1) < 0) {
                                *(uint128_u *)v61 = *(uint128_u *)(v62 - 16);
                            } else {
                                sub_1401bd1f0(v61, *(uint64_u *)(v62 - 16), *(uint16_u *)(v62 - 8));
                            }
                            v63 = *(uint32_u *)v62;
                            *(uint32_u *)(v61 + 19) = *(uint32_u *)(v62 + 3);
                            *(uint32_u *)(v61 + 16) = v63;
                        continue_b95:
                            v60 = v60 + 24;
                        } while (local_b0 != v60);
                        a3 = (struct s_141bfb660_2 *)local_a8;
                        do {
                            sub_1403c9020(v59);
                            v64 = local_b0;
                            local_b0 = v64 - 24;
                            v59 = (void *)v59 + 24;
                        } while (v64 != 24);
                    }
                    v65 = a1->f0x28_64;
                    if (v65 != 0) {
                        sub_144d9c130(v65);
                    }
                    a1->f0x28_64 = (uint64_t)v57;
                    a1->f0x20_32 = v56;
                    v66 = a1->f0x24_32;
                    v27 = local_98;
                } else {
                    v66 = v55;
                    v57 = (struct s_1403c9020_0 *)a1->f0x28_64;
                }
                a1->f0x24_32 = v66 + 1;
                if (v57 != NULL) {
                    v67 = (void *)v57 + (uint64_t)(uint32_t)v66 * 24;
                    if (*(int8_t *)&local_90[15] > -1) {
                        sub_1401bd1f0(v67, *(uint64_u *)local_90, *(uint16_u *)&local_90[8]);
                    } else {
                        *(uint128_u *)v67 = *(uint128_u *)local_90;
                    }
                    v68 = *(uint32_u *)&local_90[16];
                    *(uint32_u *)(v67 + 19) = *(uint32_u *)&local_90[19];
                    *(uint32_u *)(v67 + 16) = v68;
                }
                sub_1403c9020(local_90);
            }
            if ((int8_t)v39->f0x17_8 < 0) {
                local_68 = *(uint128_u *)&v39->f0x8_64;
            } else {
                sub_1401bd1f0(&local_68, v39->f0x8_64, v39->f0x10_16);
            }
            sub_14292bb70(local_90, *(uint32_u *)(*(uint64_u *)(local_a0 + 40) + v38), v39->f0x18_8, v39->f0x19_8, v39->f0x1a_8, &local_68);
            v69 = a1->f0x14_32;
            if (v69 == a1->f0x10_32) {
                v70 = (v69 < 2 ? 1 : v69 >> 1) + v69;
                v71 = (struct s_1403c9020_0 *)sub_144d9c140(8, ((uint64_t)v70 << 3) + ((uint64_t)v70 << 4));
                v72 = a1->f0x14_32;
                if (v72 != 0) {
                    v73 = (struct s_1403c9020_0 *)a1->f0x18_64;
                    local_b0 = (uint64_t)v71;
                    v74 = ((uint64_t)v72 << 3) + ((uint64_t)v72 << 4);
                    local_a8 = (uint64_t)v73;
                    v75 = 0;
                    do {
                        v76 = (void *)(local_b0 + v75);
                        if (v76 == NULL) goto continue_b84;
                        v77 = (uint64_t)v73 + 16 + v75;
                        if (*(int8_t *)(v77 - 1) < 0) {
                            *(uint128_u *)v76 = *(uint128_u *)(v77 - 16);
                        } else {
                            sub_1401bd1f0(v76, *(uint64_u *)(v77 - 16), *(uint16_u *)(v77 - 8));
                        }
                        v78 = *(uint32_u *)v77;
                        v79 = local_b0 + v75;
                        *(uint32_u *)(v79 + 19) = *(uint32_u *)(v77 + 3);
                        *(uint32_u *)(v79 + 16) = v78;
                    continue_b84:
                        v75 = v75 + 24;
                    } while (v74 != v75);
                    do {
                        v80 = (struct s_1403c9020_0 *)local_a8;
                        sub_1403c9020(v80);
                        v71 = (struct s_1403c9020_0 *)local_b0;
                        local_a8 = (uint64_t)v80 + 24;
                        v74 = v74 - 24;
                    } while (v74 != 0);
                }
                v81 = a1->f0x18_64;
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
                a1->f0x18_64 = (uint64_t)v71;
                a1->f0x10_32 = v70;
                v82 = a1->f0x14_32;
                v27 = local_98;
            } else {
                v82 = v69;
                v71 = (struct s_1403c9020_0 *)a1->f0x18_64;
            }
            a1->f0x14_32 = v82 + 1;
            if (v71 != NULL) {
                v83 = (void *)v71 + (uint64_t)(uint32_t)v82 * 24;
                if (*(int8_t *)&local_90[15] > -1) {
                    sub_1401bd1f0(v83, *(uint64_u *)local_90, *(uint16_u *)&local_90[8]);
                } else {
                    *(uint128_u *)v83 = *(uint128_u *)local_90;
                }
                v84 = *(uint32_u *)&local_90[16];
                *(uint32_u *)(v83 + 19) = *(uint32_u *)&local_90[19];
                *(uint32_u *)(v83 + 16) = v84;
            }
            sub_1403c9020(local_90);
        }
    continue_b61:
        v37 = v37 + 1;
    } while (v37 != v27);
    return a1;
}
