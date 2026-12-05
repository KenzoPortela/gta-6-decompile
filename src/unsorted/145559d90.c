#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145559d90.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/140b1e4c0.h"
#include "unsorted/141de0d80.h"
#include "unsorted/141f65390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8620.h"
#include "unsorted/1451092e0.h"

void sub_145559d90(void *a1, struct s_145559d90_1 *a2)
{
    uint64_t v1, v3, v5, v20, v21, v22, v24, v25, v29, v30, v39, v40, v41, v42, v45, v50, v51, v54, v56;
    uint32_t v2, v6, v8, v9, v12, v13, v14, v15, v19, v28, v49, v55, v59;
    void *v4, *v10, *v23, *v31, *v43, *v44, *v48, *v52, *v53, *v57, *v58;
    uint128_t v7, v11, v18;
    struct s_145559d90_32 *v16;
    uint16_t v17, v26, v35, v36, v37, v38, v47;
    struct s_145559d90_33 *v27, *v33;
    struct s_145559d90_34 *v32, *v34, *v46;
    uint128_t local_88;

    v1 = sub_144de8620();
    v2 = *(uint32_u *)&g_1471291f8;
    if (v2 == 0) {
        return;
    }
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_147129200;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v4 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != v1) goto continue_14555a060;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = *(ptr_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                if (v16 == NULL) {
                    return;
                }
                v17 = a2->f0x8_16;
                if (v17 == 0) {
                    v18 = (uint128_t)(uint64_t)a1;
                    v19 = 0;
                } else {
                    v20 = (uint64_t)v17 * 616;
                    v21 = sub_144d9c140(8, v20);
                    v22 = 0;
                    do {
                        v23 = (void *)(v21 + v22);
                        if (v23 != NULL) {
                            memset(v23, 0, 612);
                        }
                        v22 = v22 + 616;
                    } while (v20 != v22);
                    v24 = a2->f0x0_64;
                    v25 = 0;
                    do {
                        memcpy(v21 + v25, v24 + v25, 616);
                        v25 = v25 + 616;
                    } while (v20 != v25);
                    v18 = ((uint128_t)v21 << 64) | (uint64_t)a1;
                    v19 = v_shuffle16x8((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0);
                }
                v26 = a2->f0x18_16;
                if (v26 == 0) {
                    v27 = NULL;
                    v28 = 0;
                } else {
                    v29 = (uint32_t)v26 << 5;
                    v27 = (struct s_145559d90_33 *)sub_144d9c140(8, v29);
                    v30 = 0;
                    do {
                        v31 = (void *)v27 + v30;
                        if (v31 != NULL) {
                            *(uint64_u *)v31 = 0;
                            *(uint32_u *)(v31 + 8) = 0;
                            *(uint128_u *)(v31 + 16) = 0;
                        }
                        v30 = v30 + 32;
                    } while (v29 != v30);
                    v32 = (struct s_145559d90_34 *)a2->f0x10_64;
                    v33 = v27;
                    v34 = v32;
                    do {
                        if ((void *)v33 == v34) goto continue_b30;
                        v35 = v33->f0x8_16;
                        v36 = v34->f0x8_16;
                        if (v35 == v36 || v33->f0xa_16 == 0) {
                            v37 = v35;
                            v38 = v36;
                        } else {
                            v39 = v33->f0x0_64;
                            if (v39 == 0) {
                                v37 = v35;
                                v38 = v36;
                            } else {
                                sub_144d9c130(v39);
                                v37 = v33->f0x8_16;
                                v38 = v34->f0x8_16;
                            }
                        }
                        if (v37 != v38) {
                            v33->f0x8_16 = v38;
                            v33->f0xa_16 = v38;
                            if (v38 == 0) {
                                v33->f0x0_64 = 0;
                                goto continue_b30;
                            }
                            v40 = (uint32_t)v38 << 3;
                            v41 = sub_144d9c140(8, v40);
                            v42 = 0;
                            do {
                                v43 = (void *)(v41 + v42);
                                if (v43 != NULL) {
                                    *(uint64_u *)v43 = 0;
                                }
                                v42 = v42 + 8;
                            } while (v40 != v42);
                            v33->f0x0_64 = v41;
                            v38 = v33->f0x8_16;
                        } else {
                            v41 = v33->f0x0_64;
                        }
                        if (v38 == 0) goto continue_b30;
                        v44 = (void *)v34->f0x0_64;
                        v45 = 0;
                        do {
                            *(uint64_u *)(v41 + v45) = *(uint64_u *)(v44 + v45);
                            v45 = v45 + 8;
                        } while ((uint32_t)v38 << 3 != v45);
                    continue_b30:
                        v46 = (void *)v34 + 32;
                        *(uint128_u *)((void *)v33 + 16) = *(uint128_u *)((void *)v34 + 16);
                        v33 = (void *)v33 + 32;
                        v34 = v46;
                    } while ((uint64_t)v34 != v29 + (uint64_t)v32);
                    v28 = v_shuffle16x8((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0, 0, 0, 0, 0);
                }
                v47 = a2->f0x28_16;
                if (v47 == 0) {
                    v48 = NULL;
                    v49 = 0;
                } else {
                    v50 = (uint64_t)v47 << 3;
                    v48 = (void *)sub_144d9c140(8, v50);
                    v51 = 0;
                    do {
                        v52 = v48 + v51;
                        if (v52 != NULL) {
                            *(uint64_u *)v52 = 0;
                        }
                        v51 = v51 + 8;
                    } while (v50 != v51);
                    v53 = (void *)a2->f0x20_64;
                    v54 = 0;
                    do {
                        *(uint64_u *)(v48 + v54) = *(uint64_u *)(v53 + v54);
                        v54 = v54 + 8;
                    } while ((uint32_t)v47 << 3 != v54);
                    v49 = v_shuffle16x8((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0, 0, 0, 0, 0);
                }
                local_88 = *(uint128_u *)((void *)a2 + 48);
                v55 = v16->f0x4_32;
                if (v55 == v16->f0x0_32) {
                    sub_141de2780(v16, (v55 > 1 ? v55 >> 1 : 1) + v55);
                    v56 = v16->f0x4_32;
                } else {
                    v56 = v55;
                }
                v57 = (void *)v16->f0x8_64;
                v16->f0x4_32 = v56 + 1;
                if (v57 == NULL) {
                    if ((uint16_t)(v49 >> 16) != 0 && v48 != NULL) {
                        sub_144d9c130(v48);
                    }
                } else {
                    v58 = v57 + (uint64_t)(uint32_t)v56 * 72;
                    *(uint128_u *)v58 = v18;
                    *(uint32_u *)(v58 + 16) = v19;
                    *(ptr_u *)(v58 + 24) = v27;
                    *(uint32_u *)(v58 + 32) = v28;
                    *(ptr_u *)(v58 + 40) = v48;
                    *(uint32_u *)(v58 + 48) = v49;
                    *(uint128_u *)(v58 + 56) = local_88;
                    v28 = 0;
                    v27 = NULL;
                    v19 = 0;
                    v18 = (uint64_t)v18;
                }
                if ((uint16_t)(v28 >> 16) != 0) {
                    sub_141f65390(v27, (uint16_t)(v28 >> 16));
                }
                if ((uint16_t)(v19 >> 16) == 0) {
                    return;
                }
                if ((uint64_t)(v18 >> 64) == 0) {
                    return;
                }
                sub_144d9c130((uint64_t)(v18 >> 64));
                return;
            continue_14555a060:
                v59 = (v13 - 1) & v13;
                v13 = v59;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
