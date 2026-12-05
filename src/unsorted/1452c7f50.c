#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452c7f50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140013e80.h"
#include "unsorted/140014c20.h"
#include "unsorted/140252910.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404b6850.h"
#include "unsorted/1404c0030.h"
#include "unsorted/14053f670.h"
#include "unsorted/14053f6d0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450467f0.h"
#include "unsorted/145049640.h"
#include "unsorted/145104aa0.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/1452c83e0.h"
#include "unsorted/1452c8410.h"
#include "unsorted/1452c84d0.h"

void sub_1452c7f50(struct s_1452c7f50_0 *a1)
{
    uint32_t v1, v4, v5, v10, v11, v13, v18, v20, v24, v28, v34, v35, v37, v38, v44, v49, v50;
    uint64_t v2, v7, v9, v14, v15, v19, v25, v27, v29, v31, v32, v36, v39, v46;
    struct s_1452c7f50_32 *v3;
    void *v6, *v12, *v16, *v17, *v21, *v22, *v23, *v40;
    struct s_1452c7f50_33 *v8;
    struct s_1452c7f50_41 *v26;
    struct s_1452c7f50_34 *v30;
    struct s_1452c7f50_35 *v33;
    struct s_1452c7f50_42 *v41, *v42;
    struct s_1452c7f50_38 *v43;
    uint128_t v45;
    int32_t v47, v48;
    uint8_t local_e1;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint8_t local_98[32];
    uint8_t local_78[48];

    v1 = a1->f0x8_32;
    local_c8 = (uint64_t)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint64_u *)local_c8;
    v8 = (struct s_1452c7f50_33 *)sub_145049640(*(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v8 == NULL) {
        return;
    }
    sub_1450467f0(v8, local_98);
    v9 = sub_145104c10(v8);
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[40] = 0;
    sub_140252910(local_78, v7, v8);
    v10 = v8->f0x8a8_32 + 1;
    v8->f0x8a8_32 = v10;
    if (v10 >= v8->f0x14c_32) {
        return;
    }
    if (v10 > 122) {
        return;
    }
    v11 = v8->f0x554_32;
    v12 = (void *)(v9 + 8);
    local_c0 = (uint64_t)v12;
    v13 = v10;
    for (;;) {
        v14 = v13;
        v15 = (v14 << 5) + v8->f0x150_64;
        v16 = v12 + (v14 << 6);
        v17 = v16 + 4;
        v18 = *(uint32_u *)v17;
        if (v18 < v11) {
            v19 = v11;
            if (*(uint32_u *)v16 < v11) {
                if (v11 < 7) {
                    v20 = v18;
                    v21 = v16 + 16;
                } else {
                    v21 = (void *)sub_144d9c140(4, v19 << 3);
                    v20 = *(uint32_u *)v17;
                }
                if (v20 != 0) {
                    memcpy(v21, *(uint64_u *)(v16 + 8), (uint64_t)v20 << 3);
                }
                v22 = v16 + 8;
                v23 = *(ptr_u *)v22;
                if (((v23 == NULL) | ((uint64_t)v16 + 16 == (uint64_t)v23)) == 0) {
                    sub_144d9c130(v23);
                }
                *(ptr_u *)v22 = v21;
                *(uint32_u *)v16 = v11;
                v24 = *(uint32_u *)v17;
            } else {
                v24 = v18;
                v21 = *(ptr_u *)(v16 + 8);
            }
            if (v24 != v11) {
                v25 = (uint64_t)v24 << 3;
                v26 = v21 + v25;
                v27 = (v19 << 3) - v25;
                for (;;) {
                    if (v26 != NULL) {
                        v26->f0x0_32 = 0;
                        v26->f0x4_16 = 0;
                        v26->f0x6_8 = v26->f0x6_8 & 0xfc;
                    }
                    if (v27 == 8) break;
                    v26 = (void *)v26 + 8;
                    v27 = v27 - 8;
                }
            }
        }
        *(uint32_u *)v17 = v11;
        local_d8 = (uint64_t)v16;
        v28 = v8->f0x554_32;
        if (v28 == 0) {
            v11 = 0;
        } else {
            v29 = 0;
            v11 = v28;
            for (;;) {
                v30 = *(ptr_u *)v15;
                v31 = v29 << 3;
                v32 = v8->f0x558_64 + v31;
                v33 = *(ptr_u *)v32;
                v34 = v33->f0x160c_32;
                if (v34 == 0) {
                    local_e1 = 1;
                } else {
                    v35 = v30->f0x0_32;
                    v36 = 0;
                    for (;;) {
                        v37 = *(uint32_u *)((void *)v33 + v36 + 5648);
                        local_e1 = v37 != v35;
                        if (v37 == v35) break;
                        if (((uint64_t)v34 << 2) - 4 == v36) break;
                        v36 = v36 + 4;
                    }
                }
                v38 = *(uint32_u *)(v30->f0x10_64 + 28);
                if (v38 != 0) {
                    if ((v30->f0x18_8 & 1) != 0) {
                        local_e0 = v32;
                        local_cc = (uint32_t)1 << ((uint8_t)v29 & 0x1f);
                        v39 = 0;
                        for (;;) {
                            v40 = (void *)sub_1452c83e0(v30, (uint32_t)v39);
                            sub_1452c84d0(*(uint64_u *)&local_98[16], *(uint64_u *)&local_98[24], local_b8, v40);
                            if ((uint8_t)sub_1452c8410(local_b8) == 0) {
                                if ((*(uint32_u *)(*(uint64_u *)(local_c8 + 16) + ((uint64_t)((uint32_t)v29 >> 5) << 2)) & local_cc) != 0) {
                                    if (local_e1 == 0) {
                                        v41 = *(ptr_u *)local_e0;
                                        if ((uint8_t)sub_1452c83d0(v41->f0x15f0_8) == 0) {
                                            sub_14053f6d0(v41);
                                            v42 = *(ptr_u *)local_e0;
                                            sub_14053f670((void *)v42 + 64, local_b8);
                                        } else {
                                            if (v41->f0x15e9_8 != 2) {
                                                sub_14053f6d0(v41);
                                                v41 = *(ptr_u *)local_e0;
                                            }
                                            sub_14053f670((void *)v41 + 64, local_b8);
                                        }
                                        *(uint8_t *)(*(uint64_u *)(local_d8 + 8) + v31 + 5) = 1;
                                    } else {
                                        sub_1404c0030(local_b8, local_e0, local_78, v31 + *(uint64_u *)(local_d8 + 8));
                                    }
                                } else {
                                    v43 = *(ptr_u *)local_e0;
                                    if ((uint8_t)sub_1452c83d0(v43->f0x15f0_8) != 0 && v43->f0x15e9_8 == 2) {
                                        v44 = v43->f0x44_32;
                                        if (v44 != 0) {
                                            v45 = *(uint128_u *)&local_b8[8];
                                            v46 = 0;
                                            do {
                                                if (v45 == *(uint128_u *)((void *)v43 + v46 + 80)) {
                                                    *(uint8_t *)(*(uint64_u *)(local_d8 + 8) + v31 + 5) = 1;
                                                    break;
                                                }
                                                v46 = v46 + 32;
                                            } while ((uint64_t)v44 << 5 != v46);
                                        }
                                    }
                                }
                            }
                            v47 = (uint32_t)v39 + 1;
                            v48 = *(uint32_u *)(v30->f0x10_64 + 28);
                            if (v47 >= v48) {
                                v39 = (uint32_t)v47;
                            } else {
                                v39 = (uint32_t)v47;
                                while ((int32_t)(v39 - 1) > 30 || !((*(uint32_u *)((void *)v30 + ((uint64_t)((uint32_t)v39 >> 5) << 2) + 24) >> ((uint32_t)v39 & 0x1f)) & 1)) {
                                    v49 = (uint32_t)v39 + 1;
                                    if ((uint32_t)v48 == v49) {
                                        v39 = (uint32_t)v48;
                                        break;
                                    }
                                    v39 = v49;
                                }
                            }
                            if ((uint32_t)v39 == v38) break;
                        }
                        v11 = v8->f0x554_32;
                    }
                }
                v29 = v29 + 1;
                if (v29 >= v11) break;
            }
        }
        v50 = v8->f0x8a8_32 + 1;
        v8->f0x8a8_32 = v50;
        v12 = (void *)local_c0;
        if (((v50 > 122) | (v50 >= v8->f0x14c_32)) != 0) break;
        v13 = v50;
    }
    return;
}
