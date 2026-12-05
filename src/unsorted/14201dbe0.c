#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201dbe0.h"
#include "unsorted/140001000.h"
#include "unsorted/140301860.h"
#include "unsorted/1433e2b60.h"

void sub_14201dbe0(struct s_14201dbe0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v12, v17, v34, v39, v44, v55, v64;
    void *v2, *v3, *v8, *v11, *v19, *v21, *v24, *v25, *v28, *v29, *v31, *v32, *v33, *v35, *v46, *v48,
        *v51, *v52, *v53, *v54, *v57, *v58, *v60, *v61;
    struct s_14201dbe0_0 *v4, *v62, *v63, *v68, *v70, *v72;
    int64_t v7, v9, v10, v15, v16, v18, v27, v38, v40, v41, v42, v43, v45, v56;
    float v13, v20, v22, v30, v36, v47, v49, v59, v65, v66, v69, v73;
    uint32_t v14, v37, v67, v71;
    bool v23, v50;
    struct s_14201dbe0_32 *v26;
    uint8_t local_98[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1433e4d00(local_98, a1, a2);
                v3 = *(ptr_u *)local_98;
                v4 = *(ptr_u *)&local_98[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14201dbe0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14201dbe0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 791) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        *(uint64_u *)&local_98[24] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_98[16] = (void *)a1 + v6 * 24;
        v8 = (void *)a1 + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
        v9 = v5 >> 1;
        for (;;) {
            v10 = v9 - 1;
            v11 = (void *)a1 + v10 * 24;
            v12 = *(uint64_u *)v11;
            *(uint64_u *)local_98 = *(uint64_u *)(v11 + 8);
            v13 = *(float_u *)(v11 + 16);
            v14 = *(uint32_u *)(v11 + 20);
            if (v9 > v7) {
                v15 = v10;
            } else {
                v16 = v10;
                do {
                    v17 = v16 << 1;
                    v15 = v17 + 1;
                    v18 = v17 + 2;
                    v19 = (void *)a1 + v15 * 24;
                    v20 = *(float_u *)(v19 + 16);
                    v21 = (void *)a1 + v18 * 24;
                    v22 = *(float_u *)(v21 + 16);
                    if (!(v22 > v20 + -0.0001f) || !(v20 + 0.0001f > v22)) {
                        v23 = as_u32(v22) < as_u32(v20);
                    } else {
                        v23 = *(uint64_u *)v21 < *(uint64_u *)v19;
                    }
                    if (!v23) {
                        v15 = v18;
                    }
                    v24 = (void *)a1 + v15 * 24;
                    v25 = (void *)a1 + v16 * 24;
                    *(uint64_u *)(v25 + 16) = *(uint64_u *)(v24 + 16);
                    *(uint128_u *)v25 = *(uint128_u *)v24;
                    v16 = v15;
                } while (v16 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v15 == v7) {
                v26 = *(ptr_u *)&local_98[16];
                v15 = *(uint64_u *)&local_98[24];
                *(uint64_u *)(v8 + 16) = v26->f0x10_64;
                *(uint128_u *)v8 = *(uint128_u *)v26;
            }
            if (v15 >= v9) {
                do {
                    v27 = (v15 - 1) >> 1;
                    v28 = (void *)a1 + v27 * 24;
                    v29 = v28 + 16;
                    v30 = *(float_u *)v29;
                    if (v30 > v13 + -0.0001f && v13 + 0.0001f > v30) {
                        if (*(uint64_u *)v28 < v12) goto continue_14201df65;
                        goto continue_b44;
                    }
                    if (as_u32(v30) >= as_u32(v13)) goto continue_b44;
                continue_14201df65:
                    v31 = (void *)a1 + v15 * 24;
                    *(uint64_u *)(v31 + 16) = *(uint64_u *)v29;
                    *(uint128_u *)v31 = *(uint128_u *)v28;
                    v15 = v27;
                } while (v15 >= v9);
                v15 = v27;
            }
        continue_b44:
            v32 = (void *)a1 + v15 * 24;
            *(uint64_u *)v32 = v12;
            *(uint64_u *)(v32 + 8) = *(uint64_u *)local_98;
            *(float_u *)(v32 + 16) = v13;
            *(uint32_u *)(v32 + 20) = v14;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        do {
            v33 = a2 - 24;
            v34 = *(uint64_u *)v33;
            *(uint64_u *)local_98 = *(uint64_u *)(a2 - 16);
            v35 = a2 - 8;
            v36 = *(float_u *)v35;
            v37 = *(uint32_u *)(a2 - 4);
            *(uint128_u *)v33 = *(uint128_u *)a1;
            *(uint64_u *)v35 = a1->f0x10_64;
            v38 = (uint64_t)v33 - (uint64_t)a1;
            v39 = (v38 >> 3) * -6148914691236517205;
            v40 = v39 - 1;
            v41 = v40 >> 1;
            if (v41 < 1) {
                v42 = 0;
            } else {
                v43 = 0;
                do {
                    v44 = v43 << 1;
                    v42 = v44 + 1;
                    v45 = v44 + 2;
                    v46 = (void *)a1 + v42 * 24;
                    v47 = *(float_u *)(v46 + 16);
                    v48 = (void *)a1 + v45 * 24;
                    v49 = *(float_u *)(v48 + 16);
                    if (!(v49 > v47 + -0.0001f) || !(v47 + 0.0001f > v49)) {
                        v50 = as_u32(v49) < as_u32(v47);
                    } else {
                        v50 = *(uint64_u *)v48 < *(uint64_u *)v46;
                    }
                    if (!v50) {
                        v42 = v45;
                    }
                    v51 = (void *)a1 + v42 * 24;
                    v52 = (void *)a1 + v43 * 24;
                    *(uint64_u *)(v52 + 16) = *(uint64_u *)(v51 + 16);
                    *(uint128_u *)v52 = *(uint128_u *)v51;
                    v43 = v42;
                } while (v43 < v41);
            }
            if (((uint8_t)v39 & 1) == 0 && v42 == v41) {
                v53 = (void *)a1 + v40 * 24;
                v54 = (void *)a1 + v41 * 24;
                *(uint64_u *)(v54 + 16) = *(uint64_u *)(v53 + 16);
                *(uint128_u *)v54 = *(uint128_u *)v53;
                v42 = v40;
            }
            if (v42 < 1) goto continue_b76;
            for (;;) {
                v55 = v42 - 1;
                v56 = v55 >> 1;
                v57 = (void *)a1 + ((v56 + (v55 & 0xfffffffffffffffe)) << 3);
                v58 = v57 + 16;
                v59 = *(float_u *)v58;
                if (!(v59 > v36 + -0.0001f) || !(v36 + 0.0001f > v59)) {
                    if (as_u32(v59) >= as_u32(v36)) break;
                } else if (*(uint64_u *)v57 >= v34) break;
                v60 = (void *)a1 + v42 * 24;
                *(uint64_u *)(v60 + 16) = *(uint64_u *)v58;
                *(uint128_u *)v60 = *(uint128_u *)v57;
                if (v55 <= 1) {
                    v42 = 0;
                    break;
                }
                v42 = v56;
            }
        continue_b76:
            v61 = (void *)a1 + v42 * 24;
            *(uint64_u *)v61 = v34;
            *(uint64_u *)(v61 + 8) = *(uint64_u *)local_98;
            *(float_u *)(v61 + 16) = v36;
            *(uint32_u *)(v61 + 20) = v37;
            a2 = v33;
        } while (v38 > 24);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v62 = a1;
    v63 = (void *)a1 + 24;
    for (;;) {
        v64 = v62->f0x18_64;
        *(uint64_u *)local_98 = v63->f0x8_64;
        v65 = a1->f0x10_f32;
        v66 = v63->f0x10_f32;
        v67 = v63->f0x14_32;
        if (!(v66 > v65 + -0.0001f) || !(v65 + 0.0001f > v66)) {
            if (as_u32(v66) < as_u32(v65)) {
                sub_140301860(a1, v63, (void *)v62 + 48);
                v68 = a1;
                goto continue_b14;
            }
        } else if (v64 < a1->f0x0_64) {
            sub_140301860(a1, v63, (void *)v62 + 48);
            v68 = a1;
            goto continue_b14;
        }
        v69 = *(float_u *)((void *)v63 - 8);
        v70 = (void *)v63 - 24;
        if (!(v66 > v69 + -0.0001f)) {
            v71 = as_u32(v69);
            v72 = v63;
        } else {
            if (v69 + 0.0001f > v66) {
                v72 = v70;
                v68 = v63;
                goto L_b13;
            }
            v71 = as_u32(v69);
            v72 = v63;
        }
    L_b19:
        if (as_u32(v66) >= v71) {
            v68 = v72;
            goto continue_b14;
        }
        v72 = v70;
    L_b16:
        v72->f0x28_64 = v72->f0x10_64;
        v70 = (void *)v72 - 24;
        *(uint128_u *)&v72->f0x18_64 = *(uint128_u *)v72;
        v73 = *(float_u *)((void *)v72 - 8);
        if (!(v66 > v73 + -0.0001f) || !(v73 + 0.0001f > v66)) {
            v71 = as_u32(v73);
            goto L_b19;
        }
        v68 = v72;
        v72 = v70;
    L_b13:
        if (v64 < v72->f0x0_64) goto L_b16;
    continue_b14:
        v68->f0x0_64 = v64;
        v68->f0x8_64 = *(uint64_u *)local_98;
        v68->f0x10_f32 = v66;
        v68->f0x14_32 = v67;
        if ((void *)&v63->f0x18_64 != a2) {
            v62 = v63;
            v63 = (void *)v63 + 24;
        } else {
            break;
        }
    }
    return;
}
