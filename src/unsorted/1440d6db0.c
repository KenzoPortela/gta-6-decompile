#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d6db0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1415a8310.h"
#include "unsorted/1440af410.h"
#include "unsorted/144d9a260.h"

void sub_1440d6db0(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v24, v25, v32, v33, v36, v41, v42, v51, v53, v56;
    uint64_t v4, v6, v13, v15, v16, v17, v22, v27, v30, v38, v43, v48, v58, v61, v62, v65, v67;
    void *v5, *v7, *v18, *v19, *v20, *v21, *v23, *v26, *v28, *v29, *v31, *v34, *v37, *v39, *v44, *v45,
        *v46, *v47, *v49, *v50, *v52, *v54, *v57, *v59, *v60, *v63, *v64, *v66;
    uint128_t v8, v40;
    struct s_1440d6db0_32 *v12;
    bool v35, v55;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_1499a9ed8;
        v6 = v4 * 656;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_1499a9ed0;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = (v12->f0x0_32 >> 7) & (v11 + 0x1ffffff), v2 - v14 + (v2 < v14 ? v11 : 0) > (v1 < v14 ? v11 : 0) + (v1 - v14))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b24;
                }
                v12 = (void *)v12 + 40;
            }
            v16 = v3;
            v17 = (uint64_t)v2 * 656 + (uint64_t)v5;
            *(uint8_t *)(v16 + v17) = *(uint8_t *)(v7 + v13);
            v18 = (void *)(v17 + v16 * 40);
            v19 = v18 + 16;
            *(uint32_u *)v19 = v12->f0x0_32;
            if (v12 != v19) {
                v20 = v18 + 28;
                *(uint32_u *)v20 = 0;
                v21 = v18 + 32;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint64_u *)v21 = 0;
                v23 = v18 + 24;
                *(uint32_u *)v23 = 0;
                v24 = v12->f0xc_32;
                v25 = v12->f0x8_32;
                if (((v25 != 0) | (v24 == 0)) != 1) {
                    v26 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
                    *(ptr_u *)v21 = v26;
                    if (v26 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v23 = v24;
                    memcpy(v26, v12->f0x10_64, (uint64_t)v12->f0xc_32 << 2);
                    v27 = *(uint64_u *)v21;
                    *(uint64_u *)v23 = v12->f0x8_64;
                    v12->f0x8_64 = 0;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                } else {
                    *(uint32_u *)v23 = v25;
                    *(uint32_u *)v20 = v24;
                    v12->f0xc_32 = 0;
                }
                *(uint64_u *)v21 = 0;
                *(uint64_u *)v21 = v12->f0x10_64;
                v12->f0x10_64 = 0;
                v12->f0x8_32 = 0;
                v28 = v18 + 44;
                *(uint32_u *)v28 = 0;
                v29 = v18 + 48;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint64_u *)v29 = 0;
                v31 = v18 + 40;
                *(uint32_u *)v31 = 0;
                v32 = v12->f0x1c_32;
                v33 = v12->f0x18_32;
                if (((v33 != 0) | (v32 == 0)) != 1) {
                    v34 = (void *)sub_144d9c140(8, (uint64_t)v32 << 4);
                    *(ptr_u *)v29 = v34;
                    v35 = v34 == NULL;
                    if (v35) {
                        __trap("bp");
                    }
                    *(uint32_u *)v31 = v32;
                    v36 = v12->f0x1c_32;
                    if (v36 != 0) {
                        v37 = (void *)v12->f0x20_64;
                        v38 = 0;
                        do {
                            v39 = v34 + v38;
                            if (v39 != NULL) {
                                *(uint128_u *)v39 = *(uint128_u *)(v37 + v38);
                            }
                            v38 = v38 + 16;
                        } while ((uint64_t)v36 << 4 != v38);
                    }
                    *(uint32_u *)v31 = v12->f0x18_32;
                    v12->f0x18_32 = 0;
                    *(uint32_u *)v28 = v36;
                    v12->f0x1c_32 = 0;
                    if (!v35) {
                        sub_144d9c130(v34);
                    }
                } else {
                    *(uint32_u *)v31 = v33;
                    *(uint32_u *)v28 = v32;
                    v12->f0x1c_32 = 0;
                }
                *(uint64_u *)v29 = 0;
                *(uint64_u *)v29 = v12->f0x20_64;
                v12->f0x20_64 = 0;
                v12->f0x18_32 = 0;
                v5 = *(ptr_u *)&g_1499a9ed8;
            }
            v7 = v5 + v6;
            v40 = *(uint128_t *)v7;
            v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
            v15 = v41 == 0 ? 16 : ctz32(v41);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v42 = v15 - 1;
        if (v42 != (uint32_t)v13) {
            v43 = (uint32_t)v13;
            v44 = v7 + v43 * 40;
            *(uint8_t *)(v7 + v43) = *(uint8_t *)(v7 + v42);
            v45 = v7 + (uint64_t)v42 * 40;
            *(uint32_u *)(v44 + 16) = *(uint32_u *)(v45 + 16);
            sub_1415a8990(v44 + 24, v45 + 24);
            v46 = v44 + 44;
            *(uint32_u *)v46 = 0;
            v47 = v44 + 48;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            v49 = v44 + 40;
            *(uint32_u *)v49 = 0;
            v50 = v45 + 44;
            v51 = *(uint32_u *)v50;
            v52 = v45 + 40;
            v53 = *(uint32_u *)v52;
            if (((v53 != 0) | (v51 == 0)) != 1) {
                *(uint64_u *)v47 = 0;
                *(uint32_u *)v49 = 0;
                v54 = (void *)sub_144d9c140(8, (uint64_t)v51 << 4);
                *(ptr_u *)v47 = v54;
                v55 = v54 == NULL;
                if (v55) {
                    __trap("bp");
                }
                *(uint32_u *)v49 = v51;
                v56 = *(uint32_u *)v50;
                if (v56 != 0) {
                    v57 = *(ptr_u *)(v45 + 48);
                    v58 = 0;
                    do {
                        v59 = v54 + v58;
                        if (v59 != NULL) {
                            *(uint128_u *)v59 = *(uint128_u *)(v57 + v58);
                        }
                        v58 = v58 + 16;
                    } while ((uint64_t)v56 << 4 != v58);
                }
                *(uint32_u *)v49 = *(uint32_u *)v52;
                *(uint32_u *)v52 = 0;
                *(uint32_u *)v46 = v56;
                *(uint32_u *)v50 = 0;
                if (!v55) {
                    sub_144d9c130(v54);
                }
            } else {
                *(uint32_u *)v49 = v53;
                *(uint32_u *)v46 = v51;
                *(uint32_u *)v50 = 0;
            }
            *(uint64_u *)v47 = 0;
            v60 = v45 + 48;
            *(uint64_u *)v47 = *(uint64_u *)v60;
            *(uint64_u *)v60 = 0;
            *(uint32_u *)v52 = 0;
            v2 = v4;
            v3 = v42;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b24:
        if ((uint32_t)v15 != 16) {
            v5 = *(ptr_u *)&g_1499a9ed8;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_1499a9ed0 - 1);
    }
    v61 = (uint64_t)v2 * 656 + (uint64_t)v5;
    v62 = v3;
    *(uint8_t *)(v62 + v61) = 128;
    v63 = (void *)(v61 + v62 * 40);
    *(uint32_u *)(v63 + 44) = 0;
    v64 = v63 + 48;
    v65 = *(uint64_u *)v64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    *(uint32_u *)(v63 + 40) = 0;
    *(uint64_u *)v64 = 0;
    *(uint32_u *)(v63 + 28) = 0;
    v66 = v63 + 32;
    v67 = *(uint64_u *)v66;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    *(uint32_u *)(v63 + 24) = 0;
    *(uint64_u *)v66 = 0;
    *(uint32_u *)&g_1499a9ed4 = *(uint32_u *)&g_1499a9ed4 - 1;
    return;
}
