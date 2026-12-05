#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e608b0.h"
#include "unsorted/14076b190.h"
#include "unsorted/141343bd0.h"
#include "unsorted/144d9a260.h"

void sub_142e608b0(void *a1, void *a2, struct s_142e608b0_2 *a3, void *a4)
{
    void *v1, *v4, *v5, *v15, *v16, *v17, *v18, *v19, *v23, *v24, *v26, *v27, *v28, *v29, *v30, *v31,
        *v34, *v35, *v37, *v40, *v42, *v43, *v44, *v45, *v49, *v50, *v52, *v53, *v54, *v55, *v56, *v59,
        *v60, *v62;
    uint32_t v2, v20, v32, v41, v46, v57;
    uint64_t v3, v6, v7, v12, v21, v22, v25, v33, v36, v38, v47, v48, v51, v58, v61;
    int64_t v8, v9, v10, v11, v13, v14, v39;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    a3->f0x0_32 = *(uint32_u *)a1;
    if (a1 != a3) {
        v1 = (void *)a3->f0x10_64;
        v2 = a3->f0xc_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = v1 + v3;
                *(uint32_u *)(v4 + 28) = 0;
                v5 = v4 + 32;
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                *(uint32_u *)(v4 + 24) = 0;
                *(uint64_u *)v5 = 0;
                v3 = v3 + 40;
            } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 5) != v3);
            v1 = (void *)a3->f0x10_64;
        }
        a3->f0xc_32 = 0;
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        a3->f0x10_64 = 0;
        a3->f0x8_32 = 0;
        sub_141344d90((void *)a3 + 8, a1 + 8);
    }
    local_58 = (uint64_t)a4;
    v7 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    v8 = v7 - 1;
    local_60 = v8;
    v9 = v8 >> 1;
    if (v9 < 1) {
        v10 = 0;
    } else {
        v11 = 0;
        do {
            v12 = v11 << 1;
            v13 = v12 + 2;
            v14 = v12 + 1;
            v10 = *(uint32_u *)(a1 + v13 * 24) < *(uint32_u *)(a1 + v14 * 24) ? v14 : v13;
            v15 = a1 + v10 * 24;
            v16 = a1 + v11 * 24;
            *(uint32_u *)v16 = *(uint32_u *)v15;
            if (v10 == v11) goto continue_b9;
            v17 = v16 + 16;
            v18 = *(ptr_u *)v17;
            v19 = v16 + 12;
            v20 = *(uint32_u *)v19;
            if (v20 != 0) {
                v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 5);
                local_48 = v21;
                v22 = 0;
                do {
                    v23 = v18 + v22;
                    *(uint32_u *)(v23 + 28) = 0;
                    local_50 = v22;
                    v24 = v23 + 32;
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    *(uint32_u *)(v23 + 24) = 0;
                    *(uint64_u *)v24 = 0;
                    v22 = v22 + 40;
                } while (v21 != v22);
                v18 = *(ptr_u *)v17;
            }
            *(uint32_u *)v19 = 0;
            if (v18 != NULL) {
                sub_144d9c130(v18);
            }
            v26 = v16 + 8;
            *(uint64_u *)v17 = 0;
            *(uint32_u *)v26 = 0;
            sub_141344d90(v26, v15 + 8);
        continue_b9:
            v11 = v10;
        } while (v11 < v9);
    }
    if (((uint8_t)v7 & 1) == 0) {
        if (v10 == v9) {
            v27 = a1 + v8 * 24;
            v28 = a1 + v9 * 24;
            *(uint32_u *)v28 = *(uint32_u *)v27;
            if (v8 != v9) {
                v29 = v28 + 16;
                v30 = *(ptr_u *)v29;
                v31 = v28 + 12;
                v32 = *(uint32_u *)v31;
                if (v32 != 0) {
                    v33 = 0;
                    do {
                        v34 = v30 + v33;
                        *(uint32_u *)(v34 + 28) = 0;
                        v35 = v34 + 32;
                        v36 = *(uint64_u *)v35;
                        if (v36 != 0) {
                            sub_144d9c130(v36);
                        }
                        *(uint32_u *)(v34 + 24) = 0;
                        *(uint64_u *)v35 = 0;
                        v33 = v33 + 40;
                    } while (((uint64_t)v32 << 3) + ((uint64_t)v32 << 5) != v33);
                    v30 = *(ptr_u *)v29;
                }
                v37 = v28 + 8;
                *(uint32_u *)v31 = 0;
                if (v30 != NULL) {
                    sub_144d9c130(v30);
                }
                *(uint64_u *)v29 = 0;
                *(uint32_u *)v37 = 0;
                sub_141344d90(v37, v27 + 8);
            }
            v10 = v8;
        }
    }
    if (v10 >= 1) {
        for (;;) {
            v38 = v10 - 1;
            v39 = v38 >> 1;
            v40 = a1 + ((v39 + (v38 & 0xfffffffffffffffe)) << 3);
            v41 = *(uint32_u *)v40;
            if (v41 >= *(uint32_u *)a4) break;
            v42 = a1 + v10 * 24;
            *(uint32_u *)v42 = v41;
            if (v39 == v10) goto continue_b31;
            v43 = v42 + 16;
            v44 = *(ptr_u *)v43;
            v45 = v42 + 12;
            v46 = *(uint32_u *)v45;
            if (v46 != 0) {
                v47 = ((uint64_t)v46 << 3) + ((uint64_t)v46 << 5);
                local_60 = v47;
                v48 = 0;
                do {
                    v49 = v44 + v48;
                    *(uint32_u *)(v49 + 28) = 0;
                    v50 = v49 + 32;
                    v51 = *(uint64_u *)v50;
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                    *(uint32_u *)(v49 + 24) = 0;
                    *(uint64_u *)v50 = 0;
                    v48 = v48 + 40;
                } while (v47 != v48);
                v44 = *(ptr_u *)v43;
            }
            *(uint32_u *)v45 = 0;
            if (v44 != NULL) {
                sub_144d9c130(v44);
            }
            v52 = v42 + 8;
            *(uint64_u *)v43 = 0;
            *(uint32_u *)v52 = 0;
            sub_141344d90(v52, v40 + 8);
        continue_b31:
            if (v38 <= 1) {
                v10 = 0;
                break;
            }
            v10 = v39;
        }
    }
    v53 = a1 + v10 * 24;
    *(uint32_u *)v53 = *(uint32_u *)a4;
    if (v53 == a4) {
        return;
    }
    v54 = v53 + 16;
    v55 = *(ptr_u *)v54;
    v56 = v53 + 12;
    v57 = *(uint32_u *)v56;
    if (v57 != 0) {
        v58 = 0;
        do {
            v59 = v55 + v58;
            *(uint32_u *)(v59 + 28) = 0;
            v60 = v59 + 32;
            v61 = *(uint64_u *)v60;
            if (v61 != 0) {
                sub_144d9c130(v61);
            }
            *(uint32_u *)(v59 + 24) = 0;
            *(uint64_u *)v60 = 0;
            v58 = v58 + 40;
        } while (((uint64_t)v57 << 3) + ((uint64_t)v57 << 5) != v58);
        v55 = *(ptr_u *)v54;
    }
    v62 = v53 + 8;
    *(uint32_u *)v56 = 0;
    if (v55 != NULL) {
        sub_144d9c130(v55);
    }
    *(uint64_u *)v54 = 0;
    *(uint32_u *)v62 = 0;
    sub_141344d90(v62, a4 + 8); return;
}
