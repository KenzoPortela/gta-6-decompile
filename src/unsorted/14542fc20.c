#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542fc20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1410c6480.h"
#include "unsorted/142f33360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145430100.h"

void sub_14542fc20(struct s_14542fc20_0 *a1, struct s_14542fc20_1 *a2, void *a3, struct s_14542fc20_3 *a4)
{
    uint32_t v1, v7, v11, v15, v22, v24, v25, v28, v31, v36, v37, v38, v44, v46, v48, v49, v50, v54, v55,
        v61;
    int32_t v2;
    uint128_t v3, v4, v16, v17, v18;
    void *v5, *v13, *v27, *v29, *v30, *v34, *v41, *v42, *v43, *v45, *v51, *v53, *v57, *v59, *v62, *v63,
        *v65, *v66;
    uint64_t v6, v8, v9, v10, v12, v14, v20, v26, v39, v40, v47, v52, v56, v58, v60, v67, v68, v69;
    float v19, v33, v35, v64;
    struct s_14542fc20_32 *v21;
    bool v23;
    struct s_14542fc20_33 *v32;
    uint64_t local_f0;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint8_t local_d0[40];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x1844_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_32;
    v3 = *(uint128_t *)a3;
    local_e0 = v2;
    local_dc = 0;
    local_d8 = sub_144f97130(v2 > -2 ? ((int64_t)v2 << 4) + 16 : -1);
    local_98 = v3;
    sub_144dc3790(&local_98, &local_88);
    v4 = local_88;
    v5 = (void *)a1 + 64;
    *(ptr_u *)&local_d0[32] = a4;
    *(uint64_u *)&local_d0[16] = v1;
    local_f0 = v2;
    *(ptr_u *)&local_d0[8] = a2;
    v6 = 0;
    v7 = v2;
    v8 = 0;
    v9 = v1;
    do {
        v10 = (uint64_t)a1 + v6 + 6216;
        sub_144fa06a0(v5 + ((uint32_t)((uint64_t)*(uint8_t *)v10 * 3) << 5) + 16, &local_a8);
        v11 = a4->f0x8_32;
        v12 = *(uint8_t *)v10;
        if (v11 != 0) {
            v13 = (void *)a4->f0x0_64;
            v14 = 0;
            do {
                if (*(uint64_u *)(v13 + v14) == ((uint32_t)(v12 * 3) << 5) + (uint64_t)v5) goto continue_b10;
                v14 = v14 + 8;
            } while ((uint64_t)v11 << 3 != v14);
        }
        if ((uint8_t)sub_145430100(v5 + ((uint32_t)(v12 * 3) << 5)) != 0) {
            v15 = a2->f0x4_32;
            v16 = v_fsub32x4(local_a8, v4);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = 50000.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            if (v15 < v7) {
                v20 = v15;
            } else {
                v21 = (struct s_14542fc20_32 *)local_d8;
                v22 = local_dc;
                v23 = v22 == 0;
                v8 = v8 != 0 ? v8 : (v23 ? (uint64_t)v22 : (uint64_t)&v21->f0x10_32);
                if (!(v19 > *(float_u *)v8)) goto continue_b10;
                if (!v23) {
                    v24 = v21->f0x14_32;
                    v25 = v21->f0x10_32;
                    v26 = v21->f0x18_64;
                    v27 = (void *)v21 + ((uint64_t)v22 << 4);
                    v28 = *(uint32_u *)v27;
                    local_e4 = v24;
                    v21->f0x10_32 = v28;
                    v29 = v27 + 4;
                    v21->f0x14_32 = *(uint32_u *)v29;
                    v30 = v27 + 8;
                    v21->f0x18_64 = *(uint64_u *)v30;
                    *(uint32_u *)v27 = v25;
                    *(uint32_u *)v29 = v24;
                    *(uint64_u *)v30 = v26;
                    *(ptr_u *)v21->f0x18_64 = (void *)v21 + 16;
                    *(ptr_u *)*(uint64_u *)v30 = v27;
                    v31 = v22 - 1;
                    local_dc = v31;
                    if (v22 < 3) {
                        a2 = *(ptr_u *)&local_d0[8];
                        v7 = local_f0;
                    } else {
                        v32 = (struct s_14542fc20_33 *)local_d8;
                        v33 = v32->f0x10_f32;
                        v34 = (void *)v32->f0x18_64;
                        v35 = v32->f0x20_f32;
                        *(uint32_u *)&local_d0[28] = v32->f0x14_32;
                        v36 = (uint32_t)(v33 > v35) + 1;
                        if (v31 >= 3) {
                            if (*(float_u *)((void *)v32 + (v36 << 4)) > v32->f0x30_f32) {
                                v37 = 3;
                                goto L_b17;
                            }
                        }
                        if (!(v33 > v35)) {
                            a2 = *(ptr_u *)&local_d0[8];
                            v7 = local_f0;
                            goto L_b29;
                        }
                        v37 = v36;
                    L_b17:
                        a2 = *(ptr_u *)&local_d0[8];
                        v38 = 1;
                        for (;;) {
                            v39 = v37;
                            v40 = v39 << 4;
                            v41 = (void *)v32 + v40;
                            v42 = (void *)v32 + ((uint64_t)v38 << 4);
                            *(uint32_u *)v42 = *(uint32_u *)v41;
                            *(uint32_u *)(v42 + 4) = *(uint32_u *)(v41 + 4);
                            v43 = *(ptr_u *)(v41 + 8);
                            *(ptr_u *)(v42 + 8) = v43;
                            *(ptr_u *)v43 = v42;
                            v44 = v37 << 1;
                            v32 = (struct s_14542fc20_33 *)local_d8;
                            v45 = (void *)v32 + v40;
                            *(float_u *)v45 = v33;
                            if (v44 <= v31) {
                                if (!(v33 > *(float_u *)((void *)v32 + ((uint64_t)v44 << 4)))) {
                                    v46 = v39;
                                } else {
                                    v46 = v44;
                                }
                            } else {
                                v46 = v39;
                            }
                            if (v44 < v31) {
                                v47 = (uint32_t)((v39 << 1) + 1);
                                a4 = *(ptr_u *)&local_d0[32];
                                if (*(float_u *)((void *)v32 + ((uint64_t)v46 << 4)) > *(float_u *)((void *)v32 + (v47 << 4))) {
                                    v46 = v47;
                                }
                            }
                            if (v46 == v37) break;
                            v37 = v46;
                            v38 = v39;
                        }
                        if (v37 != 1) {
                            *(uint32_u *)(v45 + 4) = *(uint32_u *)&local_d0[28];
                            *(ptr_u *)(v45 + 8) = v34;
                            *(ptr_u *)v34 = v45;
                        }
                        v9 = *(uint64_u *)&local_d0[16];
                        v7 = local_f0;
                    }
                }
            L_b29:
                v48 = local_e4;
                v49 = v15 - 1;
                if (v49 == v48) {
                    v50 = v48;
                } else {
                    v51 = (void *)a2->f0x8_64;
                    *(uint64_u *)(v51 + ((uint64_t)local_e4 << 3)) = *(uint64_u *)(v51 + ((uint64_t)v49 << 3));
                    v50 = a2->f0x4_32 - 1;
                }
                a2->f0x4_32 = v50;
                v20 = v50;
            }
            v52 = *(uint8_t *)v10;
            v53 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v20 + 1;
            *(ptr_u *)(v53 + ((uint64_t)(uint32_t)v20 << 3)) = v5 + ((uint32_t)(v52 * 3) << 5);
            v54 = local_dc + 1;
            v55 = a2->f0x4_32 - 1;
            local_dc = v54;
            v56 = local_d8 + ((uint64_t)v54 << 4);
            *(float_u *)v56 = v19;
            *(uint32_u *)(v56 + 4) = v55;
            v57 = (void *)(v56 + 8);
            *(ptr_u *)v57 = local_d0;
            *(uint64_u *)local_d0 = v56;
            if (v54 < 2) {
                v58 = v54;
            } else {
                v59 = *(ptr_u *)v57;
                v60 = v54;
                v61 = v54;
                for (;;) {
                    v62 = (void *)local_d8;
                    v60 = (uint32_t)v60 >> 1;
                    v63 = v62 + (v60 << 4);
                    v64 = *(float_u *)v63;
                    if (!(v64 > v19)) {
                        v60 = v61;
                        break;
                    }
                    v65 = v62 + ((uint64_t)v61 << 4);
                    *(float_u *)v65 = v64;
                    *(uint32_u *)(v65 + 4) = *(uint32_u *)(v63 + 4);
                    v9 = *(uint64_u *)&local_d0[16];
                    v66 = *(ptr_u *)(v63 + 8);
                    *(ptr_u *)(v65 + 8) = v66;
                    *(ptr_u *)v66 = v65;
                    a4 = *(ptr_u *)&local_d0[32];
                    v7 = local_f0;
                    if (v61 <= 3) break;
                    v61 = v60;
                }
                if ((uint32_t)v60 == v54) {
                    v58 = v54;
                } else {
                    v58 = (uint32_t)v60;
                    v67 = local_d8 + (v58 << 4);
                    *(float_u *)v67 = v19;
                    *(uint32_u *)(v67 + 4) = v55;
                    *(ptr_u *)(v67 + 8) = v59;
                    *(uint64_u *)v59 = v67;
                }
            }
            v68 = local_d8 + (v58 << 4);
            *(uint64_u *)*(uint64_u *)(v68 + 8) = v68;
        }
    continue_b10:
        v6 = v6 + 1;
    } while (v6 != v9);
    v69 = local_d8;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    return;
}
