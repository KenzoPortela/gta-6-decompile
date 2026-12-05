#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425cb870.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/144d9a260.h"

void sub_1425cb870(void *a1, void *a2)
{
    int64_t v1, v2, v5, v20, v24, v40;
    uint64_t v3, v8, v21, v22, v23, v29, v36, v39, v46, v53, v58, v60, v62;
    void *v4, *v6, *v7, *v9, *v10, *v12, *v15, *v18, *v19, *v25, *v26, *v27, *v28, *v30, *v31, *v33, *v35,
        *v37, *v38, *v41, *v43, *v44, *v45, *v47, *v48, *v50, *v52, *v54, *v55, *v56, *v57, *v59, *v61;
    uint32_t v11, v13, v14, v17, v32, v34, v42, v49, v51;
    bool v16;
    uint32_t local_8c;

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = v1 - 1;
    v4 = a1 + v3 * 24;
    v5 = v3 >> 1;
    v6 = a1 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
    v7 = v6 + 8;
    for (;;) {
        v8 = v2 - 1;
        v9 = a1 + v8 * 24;
        v10 = v9 + 12;
        v11 = *(uint32_u *)v10;
        v12 = v9 + 8;
        v13 = *(uint32_u *)v12;
        v14 = *(uint32_u *)v9;
        local_8c = v13;
        if (((v13 != 0) | (v11 == 0)) != 1) {
            v15 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
            v16 = v15 == NULL;
            if (v16) {
                __trap("bp");
            }
            memcpy(v15, *(uint64_u *)(v9 + 16), (uint64_t)*(uint32_u *)v10 << 2);
            v13 = *(uint32_u *)v12;
            local_8c = v13;
            v17 = *(uint32_u *)v10;
            *(uint64_u *)v12 = 0;
            if (!v16) {
                sub_144d9c130(v15);
            }
        } else {
            *(uint32_u *)v10 = 0;
            v17 = v11;
        }
        v18 = v9 + 16;
        v19 = *(ptr_u *)v18;
        *(uint64_u *)v18 = 0;
        *(uint32_u *)v12 = 0;
        if (v2 <= v5) {
            v20 = v8;
            do {
                v21 = v20 << 1;
                v22 = v21 + 2;
                v23 = v21 + 1;
                v24 = *(uint32_u *)(a1 + v22 * 24) < *(uint32_u *)(a1 + v23 * 24) ? v23 : v22;
                v25 = a1 + v24 * 24;
                v26 = a1 + v20 * 24;
                *(uint32_u *)v26 = *(uint32_u *)v25;
                if (v24 == v20) goto continue_b24;
                v27 = v26 + 12;
                *(uint32_u *)v27 = 0;
                v28 = v26 + 16;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                v30 = v26 + 8;
                *(uint32_u *)v30 = 0;
                v31 = v25 + 12;
                v32 = *(uint32_u *)v31;
                v33 = v25 + 8;
                v34 = *(uint32_u *)v33;
                if (((v34 != 0) | (v32 == 0)) != 1) {
                    *(uint64_u *)v28 = 0;
                    *(uint32_u *)v30 = 0;
                    v35 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
                    *(ptr_u *)v28 = v35;
                    if (v35 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v30 = v32;
                    memcpy(v35, *(uint64_u *)(v25 + 16), (uint64_t)*(uint32_u *)v31 << 2);
                    v36 = *(uint64_u *)v28;
                    *(uint64_u *)v30 = *(uint64_u *)v33;
                    *(uint64_u *)v33 = 0;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                } else {
                    *(uint32_u *)v30 = v34;
                    *(uint32_u *)v27 = v32;
                    *(uint32_u *)v31 = 0;
                }
                *(uint64_u *)v28 = 0;
                v37 = v25 + 16;
                *(uint64_u *)v28 = *(uint64_u *)v37;
                *(uint64_u *)v37 = 0;
                *(uint32_u *)v33 = 0;
            continue_b24:
                v20 = v24;
            } while (v20 < v5);
        } else {
            v24 = v8;
        }
        if (((uint8_t)v1 & 1) == 0 && v24 == v5) {
            *(uint32_u *)v6 = *(uint32_u *)v4;
            if (v1 == 1) {
                v24 = 0;
            } else {
                *(uint32_u *)(v6 + 12) = 0;
                v38 = v6 + 16;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint64_u *)v38 = 0;
                *(uint32_u *)v7 = 0;
                sub_140c4eb90(v7, v4 + 8);
                v24 = v3;
            }
        }
        if (v24 >= v2) {
            for (;;) {
                v40 = (v24 - 1) >> 1;
                v41 = a1 + v40 * 24;
                v42 = *(uint32_u *)v41;
                if (v42 >= v14) break;
                v43 = a1 + v24 * 24;
                *(uint32_u *)v43 = v42;
                if (v40 == v24) goto continue_b44;
                v44 = v43 + 12;
                *(uint32_u *)v44 = 0;
                v45 = v43 + 16;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                v47 = v43 + 8;
                *(uint32_u *)v47 = 0;
                v48 = v41 + 12;
                v49 = *(uint32_u *)v48;
                v50 = v41 + 8;
                v51 = *(uint32_u *)v50;
                if (((v51 != 0) | (v49 == 0)) != 1) {
                    *(uint64_u *)v45 = 0;
                    *(uint32_u *)v47 = 0;
                    v52 = (void *)sub_144d9c140(4, (uint64_t)v49 << 2);
                    *(ptr_u *)v45 = v52;
                    if (v52 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v47 = v49;
                    memcpy(v52, *(uint64_u *)(v41 + 16), (uint64_t)*(uint32_u *)v48 << 2);
                    v53 = *(uint64_u *)v45;
                    *(uint64_u *)v47 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = 0;
                    if (v53 != 0) {
                        sub_144d9c130(v53);
                    }
                } else {
                    *(uint32_u *)v47 = v51;
                    *(uint32_u *)v44 = v49;
                    *(uint32_u *)v48 = 0;
                }
                *(uint64_u *)v45 = 0;
                v54 = v41 + 16;
                *(uint64_u *)v45 = *(uint64_u *)v54;
                *(uint64_u *)v54 = 0;
                *(uint32_u *)v50 = 0;
            continue_b44:
                if (v40 < v2) {
                    v24 = v40;
                    goto L_b30;
                }
                v24 = v40;
            }
        }
    L_b30:
        v55 = a1 + v24 * 24;
        *(uint32_u *)v55 = v14;
        v56 = v55 + 12;
        *(uint32_u *)v56 = 0;
        v57 = v55 + 16;
        v58 = *(uint64_u *)v57;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
        if (((v13 != 0) | (v17 == 0)) != 1) {
            *(uint64_u *)v57 = 0;
            v59 = v55 + 8;
            *(uint32_u *)v59 = 0;
            v60 = (uint64_t)v17 << 2;
            v61 = (void *)sub_144d9c140(4, v60);
            *(ptr_u *)v57 = v61;
            if (v61 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v59 = v17;
            memcpy(v61, v19, v60);
            v62 = *(uint64_u *)v57;
            *(uint32_u *)v59 = 0;
            *(uint32_u *)v56 = v17;
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
        } else {
            *(uint32_u *)(v55 + 8) = v13;
            *(uint32_u *)v56 = v17;
        }
        *(ptr_u *)v57 = v19;
        if (v2 > 1) {
            v2 = v8;
        } else {
            break;
        }
    }
    return;
}
