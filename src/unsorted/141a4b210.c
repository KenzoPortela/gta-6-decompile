#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4b210.h"
#include "unsorted/140006410.h"
#include "unsorted/140a89e00.h"
#include "unsorted/1451d2260.h"

void sub_141a4b210(struct s_141a4b220_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_141a4b220(a1, a2); return;
}

void sub_141a4b220(struct s_141a4b220_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1, v6, v7, v8, v10, v12, v13, v15, v17, v19, v20, v22, v24, v26, v28, v29, v31, v35, v37,
        v39, v40, v42, v44, v46, v48, v49;
    void *v2, *v4, *v9, *v11, *v16, *v18, *v25, *v27, *v32, *v36, *v38, *v45, *v47, *v51;
    uint64_t v3, v5, v23, v33, v34, v43;
    uint8_t v14, v21, v30, v41, v50;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 16);
    if (a1->f0x8_32 != 0) {
        return;
    }
    v1 = a1->f0xc_32 & 3;
    if (v1 != 2) {
        if (v1 != 1) {
            v2 = (void *)a1 + 28;
        } else {
            sub_1451d2260(a2, (void *)a1 + 28, 4);
            sub_1451d2260(a2, (void *)a1 + 32, 4);
            v2 = (void *)a1 + 36;
            if (a1->f0x1c_32 != 3) {
                v3 = 40;
                sub_1451d2260(a2, v2, 4);
                v2 = (void *)a1 + v3;
            }
        }
    } else {
        v4 = (void *)a1 + 28;
        v5 = 32;
        sub_1451d2260(a2, v4, 4);
        v2 = (void *)a1 + v5;
    }
    v6 = a1->f0xc_32;
    if (((uint8_t)v6 & 0xc) == 0) {
        v7 = v6;
    } else {
        sub_1451d2260(a2, v2, 4);
        v7 = a1->f0xc_32;
        v2 = v2 + 4;
    }
    if (((uint8_t)v7 & 0x30) != 0) {
        sub_1451d2260(a2, v2, 4);
        v7 = a1->f0xc_32;
        v2 = v2 + 4;
    }
    if (((uint8_t)v7 & 0xc0) != 0) {
        sub_1451d2260(a2, v2, 4);
        v7 = a1->f0xc_32;
        v2 = v2 + 4;
    }
    if ((v7 & 0x300) != 0) {
        sub_1451d2260(a2, v2, 4);
        v7 = a1->f0xc_32;
        v2 = v2 + 4;
    }
    if ((v7 & 0xc00) != 0) {
        sub_1451d2260(a2, v2, 4);
        v7 = a1->f0xc_32;
        v2 = v2 + 4;
    }
    if ((v7 & 0x3000) != 0) {
        sub_1451d2260(a2, v2, 4);
        v2 = v2 + 4;
    }
    sub_1451d2260(a2, v2, 4);
    v8 = *(uint32_u *)v2;
    v9 = v2 + 4;
    if (v8 != 0) {
        sub_1451d2260(a2, v9, 4);
        v10 = *(uint32_u *)v9;
        v11 = v2 + 8;
        v12 = 0;
        v13 = v8;
        do {
            sub_1451d2260(a2, v11, 4);
            v14 = (uint8_t)v12 & 0x1f;
            v9 = v11 + 4;
            if (lshr32(shl32(3, v14) & v10, v14) == 0) {
                v11 = v9;
            } else {
                sub_1451d2260(a2, v9, 4);
                v11 = v11 + 8;
                v9 = v11;
            }
            v12 = v12 + 2;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    sub_1451d2260(a2, v9, 4);
    v15 = *(uint32_u *)v9;
    v16 = v9 + 4;
    if (v15 != 0) {
        sub_1451d2260(a2, v16, 4);
        v17 = *(uint32_u *)v16;
        v18 = v9 + 8;
        v19 = 0;
        v20 = v15;
        do {
            sub_1451d2260(a2, v18, 4);
            v21 = (uint8_t)v19 & 0x1f;
            v16 = v18 + 4;
            v22 = lshr32(shl32(3, v21) & v17, v21);
            if (v22 != 2) {
                if (v22 != 1) {
                    v18 = v16;
                    goto continue_b36;
                }
                sub_1451d2260(a2, v16, 4);
                sub_1451d2260(a2, v18 + 8, 4);
                v16 = v18 + 12;
                v23 = 16;
            } else {
                v23 = 8;
            }
            sub_1451d2260(a2, v16, 4);
            v18 = v18 + v23;
            v16 = v18;
        continue_b36:
            v19 = v19 + 2;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    sub_1451d2260(a2, v16, 4);
    v24 = *(uint32_u *)v16;
    v25 = v16 + 4;
    if (v24 != 0) {
        sub_1451d2260(a2, v25, 4);
        v26 = *(uint32_u *)v25;
        v27 = v16 + 8;
        v28 = 0;
        v29 = v24;
        for (;;) {
            sub_1451d2260(a2, v27, 4);
            v30 = (uint8_t)v28 & 0x1f;
            v25 = v27 + 4;
            v31 = lshr32(shl32(3, v30) & v26, v30);
            if (v31 != 2) {
                if (v31 != 1) {
                    v27 = v25;
                } else {
                    sub_1451d2260(a2, v25, 4);
                    sub_1451d2260(a2, v27 + 8, 4);
                    sub_1451d2260(a2, v27 + 12, 4);
                    v32 = v27 + 16;
                    v33 = 20;
                    sub_1451d2260(a2, v32, 4);
                    v27 = v27 + v33;
                    v25 = v27;
                }
            } else {
                v34 = 8;
                sub_1451d2260(a2, v25, 4);
                v27 = v27 + v34;
                v25 = v27;
            }
            if (v29 == 1) break;
            v28 = v28 + 2;
            v29 = v29 - 1;
        }
    }
    sub_1451d2260(a2, v25, 4);
    v35 = *(uint32_u *)v25;
    v36 = v25 + 4;
    if (v35 != 0) {
        sub_1451d2260(a2, v36, 4);
        v37 = *(uint32_u *)v36;
        v38 = v25 + 8;
        v39 = 0;
        v40 = v35;
        do {
            sub_1451d2260(a2, v38, 4);
            v41 = (uint8_t)v39 & 0x1f;
            v36 = v38 + 4;
            v42 = lshr32(shl32(3, v41) & v37, v41);
            if (v42 == 2) {
                v43 = 8;
            } else {
                if (v42 != 1) {
                    v38 = v36;
                    goto continue_b51;
                }
                sub_1451d2260(a2, v36, 4);
                sub_1451d2260(a2, v38 + 8, 4);
                sub_1451d2260(a2, v38 + 12, 4);
                v36 = v38 + 16;
                v43 = 20;
            }
            sub_1451d2260(a2, v36, 4);
            v38 = v38 + v43;
            v36 = v38;
        continue_b51:
            v39 = v39 + 2;
            v40 = v40 - 1;
        } while (v40 != 0);
    }
    sub_1451d2260(a2, v36, 4);
    v44 = *(uint32_u *)v36;
    if (v44 == 0) {
        return;
    }
    v45 = v36 + 4;
    sub_1451d2260(a2, v45, 4);
    v46 = *(uint32_u *)v45;
    v47 = v36 + 8;
    v48 = 0;
    v49 = v44;
    do {
        sub_1451d2260(a2, v47, 4);
        v50 = (uint8_t)v48 & 0x1f;
        v51 = v47 + 4;
        if (lshr32(shl32(3, v50) & v46, v50) == 0) {
            v47 = v51;
        } else {
            sub_1451d2260(a2, v51, 4);
            v47 = v47 + 8;
        }
        v48 = v48 + 2;
        v49 = v49 - 1;
    } while (v49 != 0);
    return;
}
