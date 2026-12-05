#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8a940.h"
#include "unsorted/1418dc140.h"

void sub_141f8a940(struct s_141f8a940_0 *a1)
{
    uint16_t v1, v9, v17, v25, v33, v41, v49, v57;
    uint32_t v2, v7, v10, v15, v18, v23, v26, v31, v34, v39, v42, v47, v50, v55, v58, v63;
    uint64_t v3, v6, v8, v11, v14, v16, v19, v22, v24, v27, v30, v32, v35, v38, v40, v43, v46, v48, v51,
        v54, v56, v59, v62, v64;
    void *v4, *v5, *v12, *v13, *v20, *v21, *v28, *v29, *v36, *v37, *v44, *v45, *v52, *v53, *v60, *v61;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        sub_1418dc140(&g_14a9e8c00, *(uint16_u *)&g_14a9e8c0a + (uint32_t)v1, *(uint16_u *)&g_14a9e8c08);
        v2 = *(uint16_u *)&g_14a9e8c08;
        v3 = 0;
        v4 = *(ptr_u *)&g_14a9e8c00;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = (uint16_t)v2;
            if ((uint16_t)v2 != 0) {
                v7 = *(uint32_u *)(v5 + (v3 << 2));
                v8 = 0;
                do {
                    if (*(uint32_u *)(v4 + v8) == v7) goto continue_b15;
                    v8 = v8 + 4;
                } while (v6 << 2 != v8);
            }
            *(uint16_u *)&g_14a9e8c08 = v2 + 1;
            *(uint32_u *)(v4 + (v6 << 2)) = *(uint32_u *)(v5 + (v3 << 2));
            v2 = *(uint16_u *)&g_14a9e8c08;
            v4 = *(ptr_u *)&g_14a9e8c00;
        continue_b15:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    v9 = a1->f0x18_16;
    if (v9 != 0) {
        sub_1418dc140(&g_14a9e8c10, *(uint16_u *)&g_14a9e8c1a + (uint32_t)v9, *(uint16_u *)&g_14a9e8c18);
        v10 = *(uint16_u *)&g_14a9e8c18;
        v11 = 0;
        v12 = *(ptr_u *)&g_14a9e8c10;
        do {
            v13 = (void *)a1->f0x10_64;
            v14 = (uint16_t)v10;
            if ((uint16_t)v10 != 0) {
                v15 = *(uint32_u *)(v13 + (v11 << 2));
                v16 = 0;
                do {
                    if (*(uint32_u *)(v12 + v16) == v15) goto continue_b39;
                    v16 = v16 + 4;
                } while (v14 << 2 != v16);
            }
            *(uint16_u *)&g_14a9e8c18 = v10 + 1;
            *(uint32_u *)(v12 + (v14 << 2)) = *(uint32_u *)(v13 + (v11 << 2));
            v10 = *(uint16_u *)&g_14a9e8c18;
            v12 = *(ptr_u *)&g_14a9e8c10;
        continue_b39:
            v11 = v11 + 1;
        } while (v11 != v9);
    }
    v17 = a1->f0x28_16;
    if (v17 != 0) {
        sub_1418dc140(&g_14a9e8c20, *(uint16_u *)&g_14a9e8c2a + (uint32_t)v17, *(uint16_u *)&g_14a9e8c28);
        v18 = *(uint16_u *)&g_14a9e8c28;
        v19 = 0;
        v20 = *(ptr_u *)&g_14a9e8c20;
        do {
            v21 = (void *)a1->f0x20_64;
            v22 = (uint16_t)v18;
            if ((uint16_t)v18 != 0) {
                v23 = *(uint32_u *)(v21 + (v19 << 2));
                v24 = 0;
                do {
                    if (*(uint32_u *)(v20 + v24) == v23) goto continue_b23;
                    v24 = v24 + 4;
                } while (v22 << 2 != v24);
            }
            *(uint16_u *)&g_14a9e8c28 = v18 + 1;
            *(uint32_u *)(v20 + (v22 << 2)) = *(uint32_u *)(v21 + (v19 << 2));
            v18 = *(uint16_u *)&g_14a9e8c28;
            v20 = *(ptr_u *)&g_14a9e8c20;
        continue_b23:
            v19 = v19 + 1;
        } while (v19 != v17);
    }
    v25 = a1->f0x38_16;
    if (v25 != 0) {
        sub_1418dc140(&g_14a9e8c30, *(uint16_u *)&g_14a9e8c3a + (uint32_t)v25, *(uint16_u *)&g_14a9e8c38);
        v26 = *(uint16_u *)&g_14a9e8c38;
        v27 = 0;
        v28 = *(ptr_u *)&g_14a9e8c30;
        do {
            v29 = (void *)a1->f0x30_64;
            v30 = (uint16_t)v26;
            if ((uint16_t)v26 != 0) {
                v31 = *(uint32_u *)(v29 + (v27 << 2));
                v32 = 0;
                do {
                    if (*(uint32_u *)(v28 + v32) == v31) goto continue_b47;
                    v32 = v32 + 4;
                } while (v30 << 2 != v32);
            }
            *(uint16_u *)&g_14a9e8c38 = v26 + 1;
            *(uint32_u *)(v28 + (v30 << 2)) = *(uint32_u *)(v29 + (v27 << 2));
            v26 = *(uint16_u *)&g_14a9e8c38;
            v28 = *(ptr_u *)&g_14a9e8c30;
        continue_b47:
            v27 = v27 + 1;
        } while (v27 != v25);
    }
    v33 = a1->f0x48_16;
    if (v33 != 0) {
        sub_1418dc140(&g_14a9e8c40, *(uint16_u *)&g_14a9e8c4a + (uint32_t)v33, *(uint16_u *)&g_14a9e8c48);
        v34 = *(uint16_u *)&g_14a9e8c48;
        v35 = 0;
        v36 = *(ptr_u *)&g_14a9e8c40;
        do {
            v37 = (void *)a1->f0x40_64;
            v38 = (uint16_t)v34;
            if ((uint16_t)v34 != 0) {
                v39 = *(uint32_u *)(v37 + (v35 << 2));
                v40 = 0;
                do {
                    if (*(uint32_u *)(v36 + v40) == v39) goto continue_b55;
                    v40 = v40 + 4;
                } while (v38 << 2 != v40);
            }
            *(uint16_u *)&g_14a9e8c48 = v34 + 1;
            *(uint32_u *)(v36 + (v38 << 2)) = *(uint32_u *)(v37 + (v35 << 2));
            v34 = *(uint16_u *)&g_14a9e8c48;
            v36 = *(ptr_u *)&g_14a9e8c40;
        continue_b55:
            v35 = v35 + 1;
        } while (v35 != v33);
    }
    v41 = a1->f0x58_16;
    if (v41 != 0) {
        sub_1418dc140(&g_14a9e8c50, *(uint16_u *)&g_14a9e8c5a + (uint32_t)v41, *(uint16_u *)&g_14a9e8c58);
        v42 = *(uint16_u *)&g_14a9e8c58;
        v43 = 0;
        v44 = *(ptr_u *)&g_14a9e8c50;
        do {
            v45 = (void *)a1->f0x50_64;
            v46 = (uint16_t)v42;
            if ((uint16_t)v42 != 0) {
                v47 = *(uint32_u *)(v45 + (v43 << 2));
                v48 = 0;
                do {
                    if (*(uint32_u *)(v44 + v48) == v47) goto continue_b63;
                    v48 = v48 + 4;
                } while (v46 << 2 != v48);
            }
            *(uint16_u *)&g_14a9e8c58 = v42 + 1;
            *(uint32_u *)(v44 + (v46 << 2)) = *(uint32_u *)(v45 + (v43 << 2));
            v42 = *(uint16_u *)&g_14a9e8c58;
            v44 = *(ptr_u *)&g_14a9e8c50;
        continue_b63:
            v43 = v43 + 1;
        } while (v43 != v41);
    }
    v49 = a1->f0x68_16;
    if (v49 != 0) {
        sub_1418dc140(&g_14a9e8c60, *(uint16_u *)&g_14a9e8c6a + (uint32_t)v49, *(uint16_u *)&g_14a9e8c68);
        v50 = *(uint16_u *)&g_14a9e8c68;
        v51 = 0;
        v52 = *(ptr_u *)&g_14a9e8c60;
        do {
            v53 = (void *)a1->f0x60_64;
            v54 = (uint16_t)v50;
            if ((uint16_t)v50 != 0) {
                v55 = *(uint32_u *)(v53 + (v51 << 2));
                v56 = 0;
                do {
                    if (*(uint32_u *)(v52 + v56) == v55) goto continue_b31;
                    v56 = v56 + 4;
                } while (v54 << 2 != v56);
            }
            *(uint16_u *)&g_14a9e8c68 = v50 + 1;
            *(uint32_u *)(v52 + (v54 << 2)) = *(uint32_u *)(v53 + (v51 << 2));
            v50 = *(uint16_u *)&g_14a9e8c68;
            v52 = *(ptr_u *)&g_14a9e8c60;
        continue_b31:
            v51 = v51 + 1;
        } while (v51 != v49);
    }
    v57 = a1->f0x78_16;
    if (v57 == 0) {
        return;
    }
    sub_1418dc140(&g_14a9e8c70, *(uint16_u *)&g_14a9e8c7a + (uint32_t)v57, *(uint16_u *)&g_14a9e8c78);
    v58 = *(uint16_u *)&g_14a9e8c78;
    v59 = 0;
    v60 = *(ptr_u *)&g_14a9e8c70;
    do {
        v61 = (void *)a1->f0x70_64;
        v62 = (uint16_t)v58;
        if ((uint16_t)v58 != 0) {
            v63 = *(uint32_u *)(v61 + (v59 << 2));
            v64 = 0;
            do {
                if (*(uint32_u *)(v60 + v64) == v63) goto continue_b71;
                v64 = v64 + 4;
            } while (v62 << 2 != v64);
        }
        *(uint16_u *)&g_14a9e8c78 = v58 + 1;
        *(uint32_u *)(v60 + (v62 << 2)) = *(uint32_u *)(v61 + (v59 << 2));
        v58 = *(uint16_u *)&g_14a9e8c78;
        v60 = *(ptr_u *)&g_14a9e8c70;
    continue_b71:
        v59 = v59 + 1;
    } while (v59 != v57);
    return;
}
