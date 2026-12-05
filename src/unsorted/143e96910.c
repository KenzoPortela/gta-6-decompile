#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e96910.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1406dea10.h"
#include "unsorted/14115aa20.h"
#include "unsorted/141bb24a0.h"
#include "unsorted/141bb2520.h"
#include "unsorted/142f90850.h"
#include "unsorted/143b4bcc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14506cf60.h"

void sub_143e96910(uint64_t a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v2, v7, v9, v19, v22, v33, v36, v37, v39, v46, v50, v52, v53;
    uint64_t v3, v11, v16, v18, v20, v25, v26, v30, v32, v34, v38, v43, v51;
    bool v4;
    struct s_143e96910_33 *v5;
    struct s_143e96910_32 *v6;
    void *v8, *v10, *v13, *v23, *v29, *v31, *v35, *v47, *v48, *v49, *v54;
    int32_t v12, v24, v45;
    v256_t v14, v15, v17;
    struct s_143e96910_34 *v21;
    struct s_143e96910_35 *v27, *v28;
    struct s_143e96910_37 *v40;
    struct s_143e96910_36 *v41;
    struct s_143e96910_38 *v42;
    struct s_143e96910_39 *v44;
    struct s_143e96910_40 *v55, *v56;
    uint32_t local_48;
    uint32_t local_44;

    if (a2 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1498f7848;
    v2 = a4;
    v3 = a2;
    v4 = v1 == 0;
    if (v4) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)&g_1498f7840 + ((a1 % v1) << 3));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            while (v6->f0x0_64 != a1) {
                v6 = (struct s_143e96910_32 *)v6->f0x18_64;
                if (v6 == NULL) {
                    v5 = NULL;
                    goto L_b10;
                }
            }
            v5 = (void *)v6 + 8;
        }
    }
L_b10:
    if (a3 == 0) {
        if (v5 != NULL) {
            v7 = v5->f0x4_32 - 1;
            if (v7 != a2) {
                v8 = (void *)v5->f0x8_64;
                *(uint32_u *)(v8 + (v3 << 2)) = *(uint32_u *)(v8 + ((uint64_t)v7 << 2));
                v3 = v5->f0x4_32 - 1;
            }
            v5->f0x4_32 = v3;
        }
    } else {
        if (v5 != NULL) {
            v9 = v5->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)v5->f0x8_64;
                v11 = 0;
                do {
                    if (*(uint32_u *)(v10 + v11) == a2) goto L_b50;
                    v11 = v11 + 4;
                } while ((uint64_t)v9 << 2 != v11);
            }
        }
        if (v4) {
            v12 = (uint32_t)sub_1400f6200(10);
            *(uint32_u *)&g_1498f7848 = v12;
            v13 = (void *)sub_144f97130(v12 > -1 ? (uint64_t)(uint32_t)v12 << 3 : 0xffffffffffffffff);
            *(ptr_u *)&g_1498f7840 = v13;
            if (v12 != 0) {
                v14 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v15 = zext256_64((uint64_t)(uint32_t)v12 - 1);
                v16 = 0;
                do {
                    v17 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v14, v14));
                    __unknown("unlifted vpmaskmovq mem=rw",   v16,   v13,   0,   trunc128_256(v17),   0,   extract128_256(v17, 128));
                    v16 = v16 + 4;
                } while ((((uint64_t)(uint32_t)v12 + 3) & 0xfffffffffffffffc) != v16);
            }
            *(uint8_t *)&g_1498f7857 = 1;
            v18 = (uint32_t)v12;
            v19 = v12;
        } else {
            v18 = v1;
            v13 = *(ptr_u *)&g_1498f7840;
            v19 = v1;
        }
        v20 = a1 % v18;
        v21 = *(ptr_u *)(v13 + (v20 << 3));
        for (;;) {
            if (v21 == NULL) {
                v22 = *(uint32_u *)&g_1498f7850 + 1;
                *(uint32_u *)&g_1498f7850 = v22;
                if (v22 != v19 || *(uint8_t *)&g_1498f7857 == 0) {
                    v23 = v13;
                } else {
                    local_48 = a4;
                    v24 = (uint32_t)sub_1400f6200(v19);
                    v25 = (uint64_t)(uint32_t)v24 << 3;
                    v23 = (void *)sub_144f97130(v24 > -1 ? v25 : 0xffffffffffffffff);
                    memset(v23, 0, v25);
                    if (v19 != 0) {
                        v26 = 0;
                        do {
                            v27 = *(ptr_u *)(v13 + (v26 << 3));
                            while (v27 != NULL) {
                                v28 = (struct s_143e96910_35 *)v27->f0x18_64;
                                v29 = v23 + ((v27->f0x0_64 % (uint32_t)v24) << 3);
                                v27->f0x18_64 = *(uint64_u *)v29;
                                *(ptr_u *)v29 = v27;
                                v27 = v28;
                            }
                            v26 = v26 + 1;
                        } while (v26 != v19);
                    }
                    v2 = local_48;
                    *(uint32_u *)&g_1498f7848 = v24;
                    if (v13 == NULL) {
                        v30 = (uint32_t)v24;
                    } else {
                        sub_144d9c130(v13);
                        v30 = *(uint32_u *)&g_1498f7848;
                    }
                    *(ptr_u *)&g_1498f7840 = v23;
                    v20 = a1 % v30;
                }
                v31 = v23 + ((uint64_t)(uint32_t)v20 << 3);
                v32 = *(uint64_u *)v31;
                v21 = (struct s_143e96910_34 *)sub_144f97130(32);
                if (v21 != NULL) {
                    v21->f0x0_64 = a1;
                    *(uint128_u *)&v21->f0x8_32 = 0;
                    v21->f0x18_64 = v32;
                }
                *(ptr_u *)v31 = v21;
                break;
            }
            if (v21->f0x0_64 == a1) break;
            v21 = (struct s_143e96910_34 *)v21->f0x18_64;
        }
        v33 = v21->f0xc_32;
        if (v33 != v21->f0x8_32) {
            v34 = v33;
            v35 = (void *)v21->f0x10_64;
        } else {
            v36 = (v33 > 1 ? v33 >> 1 : 1) + v33;
            v35 = (void *)sub_144d9c140(4, (uint64_t)v36 << 2);
            v37 = v21->f0xc_32;
            if (v37 != 0) {
                memcpy(v35, v21->f0x10_64, (uint64_t)v37 << 2);
            }
            v38 = v21->f0x10_64;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            v21->f0x10_64 = (uint64_t)v35;
            v21->f0x8_32 = v36;
            v34 = v21->f0xc_32;
        }
        v21->f0xc_32 = v34 + 1;
        *(uint32_u *)(v35 + ((uint64_t)(uint32_t)v34 << 2)) = a2;
    }
L_b50:
    v39 = *(uint32_u *)&g_1498f7848;
    if (v39 == 0) {
        v40 = NULL;
    } else {
        v41 = *(ptr_u *)(*(uint64_u *)&g_1498f7840 + ((a1 % v39) << 3));
        if (v41 == NULL) {
            v40 = NULL;
        } else {
            while (v41->f0x0_64 != a1) {
                v41 = (struct s_143e96910_36 *)v41->f0x18_64;
                if (v41 == NULL) {
                    v40 = NULL;
                    goto L_b58;
                }
            }
            v40 = (void *)v41 + 8;
        }
    }
L_b58:
    v42 = (struct s_143e96910_38 *)sub_1406dfd70(v2);
    if (((v40 == NULL) | (v42 == NULL)) != 0) {
        return;
    }
    if (v42->f0x18_16 == 0) {
        return;
    }
    v43 = 0;
    do {
        v44 = (struct s_143e96910_39 *)sub_14506cf60(*(uint32_u *)(v42->f0x10_64 + v43 * 72 + 32));
        if (v44 == NULL) goto continue_b79;
        v45 = v44->f0x14_32;
        if (v45 < 1) goto continue_b79;
        v46 = v40->f0x4_32;
        if (v46 != 0) {
            v47 = (void *)v44->f0x18_64;
            v48 = (void *)v40->f0x8_64;
            v49 = v47;
            do {
                v50 = *(uint32_u *)v49;
                v51 = 0;
                while (*(uint32_u *)(v48 + v51) != v50) {
                    v51 = v51 + 4;
                    if ((uint64_t)v46 << 2 == v51) goto L_b71;
                }
                v49 = v49 + 4;
            } while ((uint64_t)v49 != (uint64_t)v47 + ((int64_t)v45 << 2));
            local_44 = v44->f0x118_32;
            *(uint8_t *)sub_142f9aa90(&g_1498f7858, &local_44) = 1;
            goto continue_b79;
        }
    L_b71:
        v52 = *(uint32_u *)&g_1498f7860;
        if (v52 == 0) goto continue_b79;
        v53 = v44->f0x118_32;
        v54 = (void *)(*(uint64_u *)&g_1498f7858 + ((uint64_t)(v53 % v52) << 3));
        v55 = *(ptr_u *)v54;
        if (v55 == NULL) goto continue_b79;
        if (v53 != v55->f0x0_32) {
            for (;;) {
                v56 = (struct s_143e96910_40 *)v55->f0x8_64;
                if (v56 == NULL) goto continue_b79;
                if (v53 == v56->f0x0_32) {
                    v54 = (void *)v55 + 8;
                    v55 = v56;
                    break;
                }
                v55 = v56;
            }
        }
        *(uint64_u *)v54 = v55->f0x8_64;
        sub_144d9c130(v55);
        *(uint32_u *)&g_1498f7868 = *(uint32_u *)&g_1498f7868 - 1;
    continue_b79:
        v43 = v43 + 1;
    } while (v43 < v42->f0x18_16);
    return;
}
