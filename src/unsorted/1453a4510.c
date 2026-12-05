#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a4510.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"

void sub_1453a4510(struct s_1453a4510_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v8, v14, v15, v16, v18, v19, v22, v23, v24, v28, v31, v33, v34, v36,
        v40, v42, v44, v46, v47, v49, v51, v52, v53, v56, v58, v65, v66, v67, v68, v69, v73, v78, v79,
        v81, v82;
    void *v4, *v7, *v9, *v11, *v12, *v13, *v17, *v26, *v27, *v29, *v38, *v39, *v57, *v60, *v62, *v70,
        *v71, *v72;
    uint32_t v10, v59, v61, v74, v75;
    struct s_1453a4510_36 *v20;
    struct s_1453a4510_37 *v21;
    struct s_1453a4510_45 *v25;
    struct s_1453a4510_38 *v30;
    struct s_1453a4510_39 *v32;
    struct s_1453a4510_40 *v35;
    bool v37, v50, v80;
    struct s_1453a4510_41 *v41;
    int64_t v43, v55;
    struct s_1453a4510_42 *v45;
    struct s_1453a4510_43 *v48;
    struct s_1453a4510_44 *v54;
    struct s_1453a4510_32 *v63;
    struct s_1453a4510_33 *v64;
    struct s_1453a4510_34 *v76;
    struct s_1453a4510_35 *v77;
    uint128_t local_308;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (a2 < 2) {
        return;
    }
    local_2f8 = (uint64_t)a1;
    v1 = 0;
    v2 = (uint64_t)local_2c8;
    for (;;) {
        v3 = a2 - v1;
        if ((int64_t)v3 > 9) {
            v4 = (void *)a1->f0x20_64;
            v5 = v1 + 1;
            local_2e0 = v2;
            local_2d0 = a2;
            v6 = (v3 >> 1) + v1;
            v7 = *(ptr_u *)(v4 + (v6 >> 4 << 3));
            v8 = v1 >> 4;
            v9 = *(ptr_u *)(v4 + (v8 << 3));
            local_2e8 = v8;
            v10 = (uint32_t)v1 & 0xf;
            local_2d8 = v10;
            v11 = v9 + (v10 << 4);
            local_308 = *(uint128_u *)v11;
            v12 = v7 + (((uint32_t)v6 & 0xf) << 4);
            *(uint128_u *)v11 = *(uint128_u *)v12;
            *(uint128_u *)v12 = local_308;
            a2 = a2 - 1;
            v13 = (void *)a1->f0x20_64;
            v14 = ((uint32_t)v5 & 0xf) << 4;
            v15 = ((uint32_t)a2 & 0xf) << 4;
            v16 = v5 >> 4 << 3;
            v17 = *(ptr_u *)(v13 + v16);
            v18 = a2 >> 4 << 3;
            v19 = *(uint64_u *)(v13 + v18) + v15;
            v20 = *(ptr_u *)v19;
            v21 = *(ptr_u *)(v17 + v14);
            local_2f0 = (uint64_t)v17;
            v22 = v20->f0x0_64;
            v23 = v21->f0x0_64;
            if (v22 == v23) {
                if (v20->f0x8_64 >= v21->f0x8_64) {
                    v23 = v22;
                    goto L_b19;
                }
            } else if (v22 >= v23) goto L_b19;
            v24 = local_2f0 + v14;
            local_308 = *(uint128_u *)v19;
            *(uint128_u *)v19 = *(uint128_u *)v24;
            v25 = (struct s_1453a4510_45 *)local_2f8;
            *(uint128_u *)v24 = local_308;
            v13 = (void *)v25->f0x20_64;
            v26 = *(ptr_u *)(v13 + v16);
            v21 = *(ptr_u *)(v26 + v14);
            local_2f0 = (uint64_t)v26;
            v23 = v21->f0x0_64;
        L_b19:
            v27 = *(ptr_u *)(v13 + (local_2e8 << 3));
            v28 = (uint32_t)local_2d8 << 4;
            v29 = v27 + v28;
            v30 = *(ptr_u *)v29;
            v31 = v30->f0x0_64;
            if (v31 == v23) {
                if (v30->f0x8_64 < v21->f0x8_64) goto L_1453a4955;
                v31 = v23;
            } else if (v31 < v23) goto L_1453a4955;
            v32 = (struct s_1453a4510_39 *)local_2f8;
            goto L_b22;
        L_1453a4955:
            v32 = (struct s_1453a4510_39 *)local_2f8;
            v33 = local_2f0 + v14;
            local_308 = *(uint128_u *)v29;
            *(uint128_u *)v29 = *(uint128_u *)v33;
            *(uint128_u *)v33 = local_308;
            v13 = (void *)v32->f0x20_64;
            v27 = *(ptr_u *)(v13 + (local_2e8 << 3));
            v30 = *(ptr_u *)(v27 + v28);
            v31 = v30->f0x0_64;
        L_b22:
            v34 = *(uint64_u *)(v13 + v18) + v15;
            v35 = *(ptr_u *)v34;
            v36 = v35->f0x0_64;
            if (v36 == v31) {
                v37 = v35->f0x8_64 < v30->f0x8_64;
            } else {
                v37 = v36 < v31;
            }
            if (v37) {
                v38 = v27 + v28;
                local_308 = *(uint128_u *)v34;
                *(uint128_u *)v34 = *(uint128_u *)v38;
                *(uint128_u *)v38 = local_308;
            }
            for (;;) {
                v39 = (void *)v32->f0x20_64;
                v40 = *(uint64_u *)(v39 + (local_2e8 << 3)) + v28;
                v41 = *(ptr_u *)v40;
                v42 = v41->f0x0_64;
                v43 = v5;
                for (;;) {
                    v5 = v43 + 1;
                    v44 = *(uint64_u *)(v39 + (v5 >> 4 << 3)) + (((uint32_t)v5 & 0xf) << 4);
                    v45 = *(ptr_u *)v44;
                    v46 = v45->f0x0_64;
                    if (v46 == v42) {
                        if (v45->f0x8_64 >= v41->f0x8_64) break;
                    } else if (v46 >= v42) break;
                    v43 = v5;
                }
                do {
                    a2 = a2 - 1;
                    v47 = *(uint64_u *)(v39 + (a2 >> 4 << 3)) + (((uint32_t)a2 & 0xf) << 4);
                    v48 = *(ptr_u *)v47;
                    v49 = v48->f0x0_64;
                    if (v42 == v49) {
                        v50 = v41->f0x8_64 < v48->f0x8_64;
                    } else {
                        v50 = v42 < v49;
                    }
                } while (v50);
                if (v43 >= (int64_t)a2) break;
                v32 = (struct s_1453a4510_39 *)local_2f8;
                local_308 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)v47;
                *(uint128_u *)v47 = local_308;
            }
            v51 = local_2d0;
            a1 = (struct s_1453a4510_0 *)local_2f8;
            local_308 = *(uint128_u *)v40;
            *(uint128_u *)v40 = *(uint128_u *)v47;
            *(uint128_u *)v47 = local_308;
            if ((int64_t)(a2 - v1) > (int64_t)(v51 - v5)) {
                v52 = v1;
                v1 = v5;
                v5 = v52;
                v53 = a2;
                a2 = v51;
                v51 = v53;
            }
            v54 = (struct s_1453a4510_44 *)local_2e0;
            v54->f0x0_64 = v5;
            v54->f0x8_64 = v51;
            v2 = (uint64_t)v54 + 16;
        } else {
            v55 = v1 + 1;
            if (v55 < (int64_t)a2) {
                v56 = 0;
                do {
                    v57 = (void *)a1->f0x20_64;
                    v58 = v1 + 1;
                    v59 = (uint32_t)v1 & 0xf;
                    v60 = *(ptr_u *)(v57 + (v1 >> 4 << 3));
                    v61 = (uint32_t)v58 & 0xf;
                    v62 = *(ptr_u *)(v57 + (v58 >> 4 << 3));
                    v63 = *(ptr_u *)(v62 + (v61 << 4));
                    v64 = *(ptr_u *)(v60 + (v59 << 4));
                    v65 = v64->f0x0_64;
                    v66 = v63->f0x0_64;
                    if (v66 == v65) {
                        if (v63->f0x8_64 >= v64->f0x8_64) goto continue_b10;
                        v67 = v61;
                        v68 = v59;
                        v69 = v56;
                    } else {
                        if (v66 >= v65) goto continue_b10;
                        v67 = v61;
                        v68 = v59;
                        v69 = v56;
                    }
                    for (;;) {
                        v70 = v62 + (v67 << 4);
                        local_308 = *(uint128_u *)v70;
                        v71 = v60 + (v68 << 4);
                        *(uint128_u *)v70 = *(uint128_u *)v71;
                        *(uint128_u *)v71 = local_308;
                        if (v69 == 0) break;
                        v72 = (void *)a1->f0x20_64;
                        v73 = v1 - 1;
                        v74 = (uint32_t)v1 & 0xf;
                        v75 = (uint32_t)v73 & 0xf;
                        v60 = *(ptr_u *)(v72 + (v73 >> 4 << 3));
                        v62 = *(ptr_u *)(v72 + (v1 >> 4 << 3));
                        v76 = *(ptr_u *)(v60 + (v75 << 4));
                        v77 = *(ptr_u *)(v62 + (v74 << 4));
                        v78 = v76->f0x0_64;
                        v79 = v77->f0x0_64;
                        if (v79 == v78) {
                            v80 = v77->f0x8_64 < v76->f0x8_64;
                        } else {
                            v80 = v79 < v78;
                        }
                        if (!v80) break;
                        v67 = v74;
                        v68 = v75;
                        v69 = v69 + 1;
                        v1 = v73;
                    }
                continue_b10:
                    v81 = v55 + 1;
                    v1 = v55;
                    v55 = v81;
                    v56 = v56 - 1;
                } while ((uint64_t)v55 != a2);
            }
            if (v2 <= (uint64_t)local_2c8) break;
            v82 = v2 - 16;
            a2 = *(uint64_u *)(v2 - 8);
            v1 = *(uint64_u *)v82;
            v2 = v82;
        }
    }
    return;
}
