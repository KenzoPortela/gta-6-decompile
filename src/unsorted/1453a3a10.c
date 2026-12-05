#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a3a10.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"

void sub_1453a3a10(struct s_1453a3a10_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v26, v28,
        v34, v42, v48, v49, v50, v53, v56, v58, v59, v60, v67, v69, v72, v78, v79;
    void *v4, *v15, *v17, *v22, *v27, *v29, *v31, *v35, *v36, *v37, *v40, *v43, *v45, *v52, *v54, *v57,
        *v61, *v62, *v63, *v64, *v68, *v70, *v71, *v73, *v74;
    uint32_t v23, v24, v30, v32, v38, v39, v41, v44, v46, v65, v66, v75, v76;
    struct s_1453a3a10_32 *v25;
    bool v33, v47, v77;
    struct s_1453a3a10_33 *v51;
    int64_t v55;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (a2 < 2) {
        return;
    }
    local_2f0 = (uint64_t)a1;
    v1 = 0;
    v2 = (uint64_t)local_2c8;
    for (;;) {
        v3 = a2 - v1;
        if ((int64_t)v3 > 9) {
            v4 = (void *)a1->f0x20_64;
            local_2d8 = v2;
            v5 = a2 - 1;
            local_2e0 = v1;
            local_2d0 = a2;
            v6 = (v3 >> 1) + v1;
            v7 = v1 >> 4;
            v8 = (uint32_t)v1 & 0xf;
            v9 = (uint32_t)v5 & 0xf;
            local_2e8 = v7;
            v10 = v8 << 3;
            v11 = *(uint64_u *)(v4 + (v7 << 3)) + v10;
            v12 = *(uint64_u *)v11;
            v13 = *(uint64_u *)(v4 + (v6 >> 4 << 3)) + ((uint64_t)((uint32_t)v6 & 0xf) << 3);
            *(uint64_u *)v11 = *(uint64_u *)v13;
            *(uint64_u *)v13 = v12;
            v14 = v1 + 1;
            v15 = (void *)a1->f0x20_64;
            v16 = v14 >> 4 << 3;
            v17 = *(ptr_u *)(v15 + v16);
            v18 = v5 >> 4 << 3;
            v19 = v9 << 3;
            v20 = *(uint64_u *)(v15 + v18) + v19;
            v21 = (uint64_t)((uint32_t)v14 & 0xf) << 3;
            v22 = v17 + v21;
            v23 = *(uint32_u *)v20 & 0xfffffff;
            v24 = *(uint32_u *)v22 & 0xfffffff;
            if (v23 == v24) {
                if ((*(uint32_u *)(v20 + 4) & 0xfffffff) >= (*(uint32_u *)(v22 + 4) & 0xfffffff)) {
                    v25 = (struct s_1453a3a10_32 *)local_2f0;
                    goto L_b19;
                }
            } else if (v23 >= v24) {
                v25 = (struct s_1453a3a10_32 *)local_2f0;
                goto L_b19;
            }
            v26 = *(uint64_u *)v20;
            v25 = (struct s_1453a3a10_32 *)local_2f0;
            *(uint64_u *)v20 = *(uint64_u *)v22;
            *(uint64_u *)v22 = v26;
            v15 = (void *)v25->f0x20_64;
            v17 = *(ptr_u *)(v15 + v16);
        L_b19:
            v27 = v17 + v21;
            v28 = local_2e8 << 3;
            v29 = *(ptr_u *)(v15 + v28);
            v30 = *(uint32_u *)v27 & 0xfffffff;
            v31 = v29 + v10;
            v32 = *(uint32_u *)v31 & 0xfffffff;
            if (v32 == v30) {
                v33 = (*(uint32_u *)(v31 + 4) & 0xfffffff) < (*(uint32_u *)(v27 + 4) & 0xfffffff);
            } else {
                v33 = v32 < v30;
            }
            if (v33) {
                v34 = *(uint64_u *)v31;
                *(uint64_u *)v31 = *(uint64_u *)v27;
                *(uint64_u *)v27 = v34;
                v15 = (void *)v25->f0x20_64;
                v29 = *(ptr_u *)(v15 + v28);
            }
            v35 = *(ptr_u *)(v15 + v18);
            v36 = v29 + v10;
            v37 = v35 + v19;
            v38 = *(uint32_u *)v36 & 0xfffffff;
            v39 = *(uint32_u *)v37 & 0xfffffff;
            if (v39 == v38) {
                if ((*(uint32_u *)(v37 + 4) & 0xfffffff) < (*(uint32_u *)(v36 + 4) & 0xfffffff)) goto L_b29;
            } else if (v39 < v38) goto L_b29;
        L_b30:
            v40 = v29 + v10;
            v41 = *(uint32_u *)v40 & 0xfffffff;
            for (;;) {
                v42 = v14 + 1;
                v9 = (uint32_t)v42 & 0xf;
                v35 = *(ptr_u *)(v15 + (v42 >> 4 << 3));
                v43 = v35 + (v9 << 3);
                v44 = *(uint32_u *)v43 & 0xfffffff;
                if (v44 == v41) {
                    if ((*(uint32_u *)(v43 + 4) & 0xfffffff) >= (*(uint32_u *)(v40 + 4) & 0xfffffff)) break;
                } else if (v44 >= v41) break;
                v14 = v42;
            }
            do {
                v5 = v5 - 1;
                v8 = (uint32_t)v5 & 0xf;
                v29 = *(ptr_u *)(v15 + (v5 >> 4 << 3));
                v45 = v29 + (v8 << 3);
                v46 = *(uint32_u *)v45 & 0xfffffff;
                if (v41 == v46) {
                    v47 = (*(uint32_u *)(v40 + 4) & 0xfffffff) < (*(uint32_u *)(v45 + 4) & 0xfffffff);
                } else {
                    v47 = v41 < v46;
                }
            } while (v47);
            if ((int64_t)v14 >= (int64_t)v5) {
                v48 = *(uint64_u *)v40;
                v1 = local_2e0;
                *(uint64_u *)v40 = *(uint64_u *)v45;
                *(uint64_u *)v45 = v48;
                v49 = local_2d0;
                if ((int64_t)(v5 - v1) > (int64_t)(v49 - v42)) {
                    a2 = v49;
                    v49 = v5;
                    v50 = v1;
                    v1 = v42;
                    v42 = v50;
                } else {
                    a2 = v5;
                }
                v51 = (struct s_1453a3a10_33 *)local_2d8;
                a1 = (struct s_1453a3a10_0 *)local_2f0;
                v51->f0x0_64 = v42;
                v51->f0x8_64 = v49;
                v2 = (uint64_t)v51 + 16;
                continue;
            }
            v25 = (struct s_1453a3a10_32 *)local_2f0;
            v14 = v42;
        L_b29:
            v52 = v35 + (v9 << 3);
            v53 = *(uint64_u *)v52;
            v54 = v29 + (v8 << 3);
            *(uint64_u *)v52 = *(uint64_u *)v54;
            *(uint64_u *)v54 = v53;
            v15 = (void *)v25->f0x20_64;
            v29 = *(ptr_u *)(v15 + v28);
            goto L_b30;
        }
        v55 = v1 + 1;
        if (v55 < (int64_t)a2) {
            v56 = 0;
            do {
                v57 = (void *)a1->f0x20_64;
                v58 = v1 + 1;
                v59 = (uint32_t)v1 & 0xf;
                v60 = (uint32_t)v58 & 0xf;
                v61 = *(ptr_u *)(v57 + (v1 >> 4 << 3));
                v62 = *(ptr_u *)(v57 + (v58 >> 4 << 3));
                v63 = v62 + (v60 << 3);
                v64 = v61 + (v59 << 3);
                v65 = *(uint32_u *)v63 & 0xfffffff;
                v66 = *(uint32_u *)v64 & 0xfffffff;
                if (v65 == v66) {
                    if ((*(uint32_u *)(v63 + 4) & 0xfffffff) >= (*(uint32_u *)(v64 + 4) & 0xfffffff)) goto continue_1453a3b38;
                    v67 = v56;
                } else {
                    if (v65 >= v66) goto continue_1453a3b38;
                    v67 = v56;
                }
                for (;;) {
                    v68 = v62 + (v60 << 3);
                    v69 = *(uint64_u *)v68;
                    v70 = v61 + (v59 << 3);
                    *(uint64_u *)v68 = *(uint64_u *)v70;
                    *(uint64_u *)v70 = v69;
                    if (v67 == 0) break;
                    v71 = (void *)a1->f0x20_64;
                    v72 = v1 - 1;
                    v59 = (uint32_t)v72 & 0xf;
                    v61 = *(ptr_u *)(v71 + (v72 >> 4 << 3));
                    v62 = *(ptr_u *)(v71 + (v1 >> 4 << 3));
                    v60 = (uint32_t)v1 & 0xf;
                    v73 = v62 + (v60 << 3);
                    v74 = v61 + (v59 << 3);
                    v75 = *(uint32_u *)v73 & 0xfffffff;
                    v76 = *(uint32_u *)v74 & 0xfffffff;
                    if (v75 == v76) {
                        v77 = (*(uint32_u *)(v73 + 4) & 0xfffffff) < (*(uint32_u *)(v74 + 4) & 0xfffffff);
                    } else {
                        v77 = v75 < v76;
                    }
                    if (!v77) break;
                    v67 = v67 + 1;
                    v1 = v72;
                }
            continue_1453a3b38:
                v78 = v55 + 1;
                v1 = v55;
                v55 = v78;
                v56 = v56 - 1;
            } while ((uint64_t)v55 != a2);
        }
        if (v2 <= (uint64_t)local_2c8) break;
        v79 = v2 - 16;
        a2 = *(uint64_u *)(v2 - 8);
        v1 = *(uint64_u *)v79;
        v2 = v79;
    }
    return;
}
