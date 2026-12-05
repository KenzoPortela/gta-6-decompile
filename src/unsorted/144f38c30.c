#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f38c30.h"
#include "unsorted/1400b0740.h"
#include "unsorted/14093bee0.h"
#include "unsorted/141cb93a0.h"
#include "unsorted/144790b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144f39000.h"
#include "unsorted/144f97130.h"

int32_t sub_144f38c30(uint32_t a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v11, v13, v15, v28, v29, v32, v33, v38, v39, v41, v42, v50,
        v56, v57, v58, v63, v69, v70, v71;
    uint32_t v7, v9, v12, v14, v17, v18, v19, v21, v22, v23, v24, v25, v26, v34, v44, v48, v49, v51, v52,
        v53, v54, v59, v61, v62, v64, v65, v66, v67, v72;
    int64_t v16, v30, v40;
    struct s_144f38c30_32 *v20;
    bool v27, v36, v46, v55, v68;
    struct s_144f38c30_33 *v31;
    uint8_t v35, v45;
    void *v37, *v60;
    struct s_144f38c30_34 *v43;
    struct s_144f39000_1 *v47;

    v1 = *(uint32_u *)&g_149e47994;
    v2 = a1;
    if (v1 >= 1) {
        v3 = *(uint32_u *)&g_149e48298;
        v4 = ((int64_t)v1 << 3) + ((int64_t)v1 << 6);
        if (a2 == 0) {
            v5 = 0;
            do {
                v6 = (v3 << 2) + (uint64_t)&g_149e479bc + v5;
                v7 = *(uint32_u *)v6;
                v8 = v5 + (uint64_t)g_149e479a8;
                v9 = *(uint32_u *)v8;
                *(uint32_u *)v6 = v7 > v9 ? v7 : v9;
                *(uint32_u *)v8 = *(uint32_u *)((void *)&g_149e479bc + (v2 << 2) + v5);
                v5 = v5 + 72;
            } while (v4 != v5);
        } else {
            v10 = 0;
            do {
                v11 = (v3 << 2) + (uint64_t)&g_149e479bc + v10;
                v12 = *(uint32_u *)v11;
                v13 = v10 + (uint64_t)g_149e479a8;
                v14 = *(uint32_u *)v13;
                *(uint32_u *)v11 = v12 > v14 ? v12 : v14;
                v15 = (v2 << 2) + (uint64_t)&g_149e479bc + v10;
                v16 = *(uint32_u *)v15;
                if (*(uint8_t *)(g_149e479b8 + v10) == 1) {
                    v17 = *(uint32_u *)(g_149e479a4 + v10);
                    v18 = f64_to_i64_trunc((double)v16 * 0.9);
                    v19 = v17 > v18 ? v17 : v18;
                    *(uint32_u *)v15 = v19;
                    v16 = v19;
                }
                *(uint32_u *)v13 = v16;
                v10 = v10 + 72;
            } while (v4 != v10);
        }
    }
    v20 = *(ptr_u *)&g_149e47988;
    sub_1400b0740(v20);
    sub_144f39000(v20, v20->f0x38_64, v20->f0x40_64);
    if (v20->f0x4c_32 != v20->f0x50_32) {
        while (v20->f0x4c_32 != v20->f0x50_32) {
            v21 = v20->f0x48_32;
            v22 = v21 - 1;
            do {
                v23 = v20->f0x4c_32;
                v24 = v23 + 1;
                v25 = *(uint32_u *)(v20->f0x58_64 + ((uint64_t)(v23 & v22) << 2));
                if (v25 != v24) continue;
                v26 = v20->f0x4c_32;
                v27 = v23 == v26;
                v20->f0x4c_32 = v27 ? v24 : v26;
                if (v23 != v26) continue;
                v28 = (uint32_t)(v27 ? (uint64_t)v23 : (uint64_t)v26) & v22;
                v29 = *(uint64_u *)(v20->f0x60_64 + (v28 << 4) + 8);
                *(uint32_u *)(v20->f0x58_64 + (v28 << 2)) = v23 + v21;
                if (v29 == 0) break;
                sub_144d9c130(v29);
                break;
            } while (v24 <= v25);
        }
    }
    if (*(int32_u *)&g_149e47994 < 1) {
        *(uint32_u *)&g_149e48298 = a1;
        return a1;
    }
    v30 = 0;
    do {
        v31 = *(ptr_u *)&g_149e47988;
        v32 = v30 * 72;
        v33 = v32 + (uint64_t)g_149e47998;
        v34 = 0;
        for (;;) {
            v35 = v31->f0x30_8;
            v36 = v35 == 0;
            v31->f0x30_8 = v36 ? 1 : v35;
            if (((uint8_t)(v36 ? 0 : (uint64_t)v35) & 1) != 0) goto continue_b25;
            v37 = (void *)sub_144dd62a0(v31, 8192, 16, 0);
            v31->f0x30_8 = 0;
            if (v37 == NULL) {
                v34 = v34 + 1;
                goto continue_b25;
            }
        L_b15:
            v38 = v32 + (uint64_t)g_149e479b0;
            *(ptr_u *)v38 = v37;
            memset(v37, 0, 8192);
            v39 = v32 + (uint64_t)g_149e479a8;
            if (*(int32_u *)v39 < 1) break;
            v40 = 0;
            for (;;) {
                v41 = v32 + (uint64_t)g_149e479a0;
                v42 = *(uint32_u *)v41 * *(uint64_u *)v33;
                v43 = *(ptr_u *)&g_149e47988;
                v44 = 0;
                for (;;) {
                    v45 = v43->f0x30_8;
                    v46 = v45 == 0;
                    v43->f0x30_8 = v46 ? 1 : v45;
                    if (((uint8_t)(v46 ? 0 : (uint64_t)v45) & 1) != 0) goto continue_b23;
                    v47 = (struct s_144f39000_1 *)sub_144dd62a0(v43, v42, 16, 0);
                    v43->f0x30_8 = 0;
                    if (v47 != NULL) break;
                    v44 = v44 + 1;
                continue_b23:
                    if (v44 >= 100) {
                        v47 = (struct s_144f39000_1 *)sub_144f97130(v42);
                        v48 = v43->f0x48_32;
                        for (;;) {
                            if (v43->f0x50_32 - v43->f0x4c_32 >= v48) continue;
                            do {
                                v49 = v48 - 1;
                                v50 = v43->f0x50_32;
                                for (;;) {
                                    v51 = *(uint32_u *)(v43->f0x58_64 + ((uint64_t)((uint32_t)v50 & v49) << 2));
                                    if (v51 != (uint32_t)v50) {
                                        v52 = v43->f0x50_32;
                                        if (v51 < (uint32_t)v50) break;
                                        v50 = v52;
                                    } else {
                                        v53 = v50 + 1;
                                        v54 = v43->f0x50_32;
                                        v55 = (uint32_t)v50 == v54;
                                        v43->f0x50_32 = v55 ? v53 : v54;
                                        v56 = v55 ? v50 : (uint64_t)v54;
                                        if ((uint32_t)v50 == v54) {
                                            v57 = (uint32_t)v56 & v49;
                                            v58 = v43->f0x60_64 + (v57 << 4);
                                            *(uint64_u *)v58 = v42;
                                            *(ptr_u *)(v58 + 8) = v47;
                                            *(uint32_u *)(v43->f0x58_64 + (v57 << 2)) = v53;
                                            goto break_b20;
                                        }
                                        v50 = v56;
                                    }
                                }
                                v59 = v43->f0x48_32;
                                v48 = v59;
                            } while (v52 - v43->f0x4c_32 < v48);
                            v48 = v59;
                        }
                    }
                }
            break_b20:
                v60 = (void *)(*(uint64_u *)v38 + (v40 << 6));
                sub_144f39000(v60, v47, *(uint32_u *)v41 * *(uint64_u *)v33);
                *(uint8_t *)(v60 + 48) = 0;
                v40 = v40 + 1;
                if (v40 >= *(int32_u *)v39) goto break_b21;
            }
        continue_b25:
            if (v34 >= 100) {
                v37 = (void *)sub_144f97130(8192);
                v61 = v31->f0x48_32;
                for (;;) {
                    if (v31->f0x50_32 - v31->f0x4c_32 >= v61) continue;
                    do {
                        v62 = v61 - 1;
                        v63 = v31->f0x50_32;
                        for (;;) {
                            v64 = *(uint32_u *)(v31->f0x58_64 + ((uint64_t)((uint32_t)v63 & v62) << 2));
                            if (v64 != (uint32_t)v63) {
                                v65 = v31->f0x50_32;
                                if (v64 < (uint32_t)v63) break;
                                v63 = v65;
                            } else {
                                v66 = v63 + 1;
                                v67 = v31->f0x50_32;
                                v68 = (uint32_t)v63 == v67;
                                v31->f0x50_32 = v68 ? v66 : v67;
                                v69 = v68 ? v63 : (uint64_t)v67;
                                if ((uint32_t)v63 == v67) {
                                    v70 = (uint32_t)v69 & v62;
                                    v71 = v31->f0x60_64 + (v70 << 4);
                                    *(uint64_u *)v71 = 8192;
                                    *(ptr_u *)(v71 + 8) = v37;
                                    *(uint32_u *)(v31->f0x58_64 + (v70 << 2)) = v66;
                                    goto L_b15;
                                }
                                v63 = v69;
                            }
                        }
                        v72 = v31->f0x48_32;
                        v61 = v72;
                    } while (v65 - v31->f0x4c_32 < v61);
                    v61 = v72;
                }
            }
        }
    break_b21:
        v30 = v30 + 1;
    } while (v30 < *(int32_u *)&g_149e47994);
    *(uint32_u *)&g_149e48298 = a1;
    return a1;
}
