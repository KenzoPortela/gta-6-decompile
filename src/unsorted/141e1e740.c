#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e1e740.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/141ca8040.h"
#include "unsorted/142c87230.h"
#include "unsorted/144d9a260.h"

void sub_141e1e740(struct s_141e1e740_0 *a1, struct s_141e1e740_1 *a2)
{
    uint16_t v1, v5, v29, v35, v37, v38, v39, v50;
    uint32_t v2;
    struct s_141e1e740_1 *v3;
    void *v4, *v8, *v15, *v21, *v22, *v23, *v24, *v25, *v26, *v31, *v33, *v34, *v36, *v44, *v45;
    struct s_141e1e740_32 *v6, *v10, *v13, *v18, *v51;
    uint64_t v7, v9, v11, v12, v17, v19, v20, v27, v28, v30, v32, v40, v41, v42, v43, v46;
    int64_t v14;
    struct s_141e1e740_33 *v16;
    int32_t v47, v49;
    bool v48;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_60 = (uint64_t)a2;
    if (v1 != 0) {
        local_68 = (uint64_t)a1;
        v2 = 0;
        v3 = a2;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = a1->f0x10_16;
            v6 = (struct s_141e1e740_32 *)a1->f0x8_64;
            v7 = (uint64_t)v2 * 56;
            v8 = v4 + v7;
            v9 = *(uint64_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b17;
                v10 = v6;
                v11 = 0;
                while (v10->f0x0_64 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b17;
                    v10 = (void *)v10 + 56;
                }
            } else {
                if (v5 == 0) goto L_b17;
                v12 = v5;
                v13 = v6;
                v14 = v5;
                do {
                    v12 = v12 >> 1;
                    v15 = (void *)v13 + v12 * 56;
                    if (*(uint64_u *)v15 < v9) {
                        v12 = ~v12 + v14;
                        v13 = v15 + 56;
                    }
                    v14 = v12;
                } while (v14 > 0);
                if ((uint64_t)v13 == (uint64_t)v5 * 56 + (uint64_t)v6 || v13->f0x0_64 != v9) goto L_b17;
                v11 = mulhi_u64(((uint64_t)v13 - (uint64_t)v6) >> 3, 0x2492492492492493);
            }
            if ((uint32_t)v11 != -1) {
                v16 = (void *)v6 + (uint64_t)(uint32_t)v11 * 56 + 8;
                goto L_b38;
            }
        L_b17:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v17 = v5;
                v18 = v6;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_50 = v7;
                local_48 = (uint64_t)v3;
                local_58 = v19;
                v18 = (struct s_141e1e740_32 *)sub_144d9c140(8, v19 * 56);
                if (v5 != 0) {
                    v20 = 0;
                    do {
                        v21 = (void *)v18 + v20;
                        if (v21 != NULL) {
                            v22 = (void *)v6 + v20;
                            *(uint64_u *)v21 = *(uint64_u *)v22;
                            v23 = v21 + 8;
                            *(ptr_u *)v23 = (void *)&g_14634c588;
                            *(uint32_u *)(v21 + 16) = *(uint32_u *)(v22 + 16);
                            *(ptr_u *)v23 = (void *)&g_14634c598;
                            *(uint32_u *)(v21 + 24) = *(uint32_u *)(v22 + 24);
                            v24 = v22 + 32;
                            *(uint8_t *)(v21 + 32) = *(uint8_t *)v24;
                            v25 = v22 + 40;
                            *(uint64_u *)(v21 + 40) = *(uint64_u *)v25;
                            v26 = v22 + 48;
                            *(uint32_u *)(v21 + 48) = *(uint32_u *)v26;
                            *(uint64_u *)v25 = 0;
                            *(uint32_u *)v26 = 0;
                            *(uint8_t *)v24 = 1;
                        }
                        v20 = v20 + 56;
                    } while ((uint64_t)v5 * 56 != v20);
                }
                v27 = 0;
                do {
                    v28 = (uint64_t)v18 + (uint64_t)v5 * 56 + v27;
                    if (v28 != 0) {
                        *(uint64_u *)v28 = 0;
                        *(uint32_u *)(v28 + 16) = 0;
                        *(ptr_u *)(v28 + 8) = (void *)&g_14634c598;
                        *(uint32_u *)(v28 + 24) = 0;
                        *(uint64_u *)(v28 + 40) = 0;
                        *(uint32_u *)(v28 + 48) = 0;
                        *(uint8_t *)(v28 + 32) = 1;
                    }
                    v27 = v27 + 56;
                } while (v27 != 896);
                v29 = a1->f0x12_16;
                if (v29 != 0) {
                    v30 = 0;
                    do {
                        v31 = (void *)v6 + v30;
                        *(ptr_u *)(v31 + 8) = (void *)&g_14634c598;
                        if (*(uint16_u *)(v31 + 50) == 0) goto continue_b32;
                        v32 = *(uint64_u *)(v31 + 40);
                        if (v32 != 0) {
                            sub_144d9c130(v32);
                        }
                    continue_b32:
                        v30 = v30 + 56;
                    } while ((uint64_t)v29 * 56 != v30);
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v18;
                v17 = a1->f0x10_16;
            }
            a1->f0x10_16 = v17 + 1;
            v33 = (void *)v18 + (uint64_t)(uint16_t)v17 * 56;
            *(uint64_u *)v33 = *(uint64_u *)v8;
            v4 = (void *)v3->f0x8_64;
            v16 = v33 + 8;
        L_b38:
            v34 = v4 + v7;
            v16->f0x8_32 = *(uint32_u *)(v34 + 16);
            v16->f0x10_32 = *(uint32_u *)(v34 + 24);
            v16->f0x18_8 = *(uint8_t *)(v34 + 32);
            if ((uint64_t)v16 == (uint64_t)v34 + 8) goto continue_b56;
            v35 = v16->f0x28_16;
            v36 = v34 + 48;
            v37 = *(uint16_u *)v36;
            if (v35 == v37 || v16->f0x2a_16 == 0) {
                v38 = v35;
                v39 = v37;
            } else {
                v40 = v16->f0x20_64;
                if (v40 == 0) {
                    v38 = v35;
                    v39 = v37;
                } else {
                    sub_144d9c130(v40);
                    v38 = v16->f0x28_16;
                    v39 = *(uint16_u *)v36;
                }
            }
            if (v38 != v39) {
                v16->f0x28_16 = v39;
                v16->f0x2a_16 = v39;
                if (v39 == 0) {
                    v16->f0x20_64 = 0;
                    goto continue_b56;
                }
                v41 = (uint32_t)v39 << 4;
                v42 = sub_144d9c140(8, v41);
                v43 = 0;
                do {
                    v44 = (void *)(v42 + v43);
                    if (v44 != NULL) {
                        *(uint64_u *)v44 = 0;
                        *(uint32_u *)(v44 + 8) = 0;
                    }
                    v43 = v43 + 16;
                } while (v41 != v43);
                v16->f0x20_64 = v42;
                v39 = v16->f0x28_16;
            } else {
                v42 = v16->f0x20_64;
            }
            if (v39 == 0) goto continue_b56;
            v45 = *(ptr_u *)(v34 + 40);
            v46 = 0;
            do {
                *(uint128_u *)(v42 + v46) = *(uint128_u *)(v45 + v46);
                v46 = v46 + 16;
            } while ((uint32_t)v39 << 4 != v46);
        continue_b56:
            v47 = v2 + 1;
            v48 = v47 >= v3->f0x10_16;
            v49 = v48 ? 0 : v47;
            v3 = v48 ? NULL : v3;
            v2 = v49;
        } while (((v3 != NULL) | (v2 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v50 = a1->f0x10_16;
        if (v50 != 0) {
            v51 = (struct s_141e1e740_32 *)a1->f0x8_64;
            sub_142c87230(v51, (void *)v51 + (uint64_t)v50 * 56, v50);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
