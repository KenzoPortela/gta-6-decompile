#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c7230.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140084350.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/14266a820.h"
#include "unsorted/143e4fc40.h"

void sub_1455c7230(void)
{
    uint32_t v1, v4, v6, v9, v13, v14, v15, v19, v20, v21, v24, v27, v29, v32, v36, v37, v38, v42, v43,
        v44, v47, v50, v52, v55, v59, v60, v61, v65, v66, v67;
    void *v2, *v8, *v10, *v17, *v25, *v31, *v33, *v40, *v48, *v54, *v56, *v63;
    uint64_t v3, v7, v16, v18, v26, v30, v39, v41, v49, v53, v62, v64;
    struct s_1455c7230_34 *v5;
    uint8_t v11, v34, v57;
    struct s_1455c7230_35 *v12;
    int32_t v22, v23, v45, v46, v68, v69;
    struct s_1455c7230_36 *v28;
    struct s_1455c7230_37 *v35;
    struct s_1455c7230_32 *v51;
    struct s_1455c7230_33 *v58;

    v1 = *(uint32_u *)&g_149f16068;
    *(uint32_u *)&g_1498d570c = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149f16060;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 + (v3 << 2));
            if (v4 == 0) goto continue_1455c726c;
            if ((v3 >> 26) & 1) break;
            v5 = *(ptr_u *)&g_14a9ec938;
            v6 = ctz32(v4) | ((uint32_t)v3 << 5);
            v7 = v1;
            for (;;) {
                v8 = (void *)v5->f0x0_64;
                v9 = v6 & 0x1ffff;
                if (((v8 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2)) & v5->f0x30_32) != 0)) == 0) {
                    v10 = v8 + v9 * v5->f0x8_32;
                    v11 = *(uint8_t *)(v10 + 48);
                    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
                    v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) << 2;
                    v14 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v11 << 4)) + ((uint64_t)(v13 >> 5) << 2)) >> ((uint8_t)v13 & 0x1f);
                    if ((((v14 & 2) >> 1) | (v14 & 1)) == 0) {
                        v15 = *(uint32_u *)&g_1498d570c;
                        if (v15 != *(uint32_u *)&g_1498d5708) {
                            v16 = v15;
                        } else {
                            sub_140fdaec0(&g_1498d5708, (v15 < 2 ? 1 : v15 >> 1) + v15);
                            v16 = *(uint32_u *)&g_1498d570c;
                            v5 = *(ptr_u *)&g_14a9ec938;
                        }
                        v17 = *(ptr_u *)&g_1498d5710;
                        *(uint32_u *)&g_1498d570c = v16 + 1;
                        *(ptr_u *)(v17 + ((uint64_t)(uint32_t)v16 << 3)) = v10;
                        v2 = *(ptr_u *)&g_149f16060;
                        v7 = *(uint32_u *)&g_149f16068;
                    }
                }
                v18 = v6 >> 5;
                v19 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v6 & 0x1f) + 1)) & *(uint32_u *)(v2 + (v18 << 2));
                if (v19 != 0) {
                    v20 = v19;
                } else {
                    do {
                        if ((uint32_t)(v7 - 1) == (uint32_t)v18) goto break_b4;
                        v18 = (uint32_t)v18 + 1;
                        v21 = *(uint32_u *)(v2 + (v18 << 2));
                    } while (v21 == 0);
                    v20 = v21;
                }
                v22 = (uint32_t)v18 << 5;
                v23 = ctz32(v20) | v22;
                if (((v23 < *(int32_u *)&g_149f1606c) & (v22 > -1)) == 0) goto break_b4;
                v6 = v23;
            }
        continue_1455c726c:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
break_b4:
    v24 = *(uint32_u *)&g_149f16088;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_149f16080;
        v26 = 0;
        do {
            v27 = *(uint32_u *)(v25 + (v26 << 2));
            if (v27 == 0) goto continue_1455c7294;
            if ((v26 >> 26) & 1) break;
            v28 = *(ptr_u *)&g_14abbe8c8;
            v29 = ctz32(v27) | ((uint32_t)v26 << 5);
            v30 = v24;
            for (;;) {
                v31 = (void *)v28->f0x0_64;
                v32 = v29 & 0x1ffff;
                if (((v31 == NULL) | ((~*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v32 << 2)) & v28->f0x30_32) != 0)) == 0) {
                    v33 = v31 + v32 * v28->f0x8_32;
                    v34 = *(uint8_t *)(v33 + 48);
                    v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3));
                    v36 = (uint32_t)(((uint64_t)v33 - v35->f0x0_64) / v35->f0x8_32) << 2;
                    v37 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v34 << 4)) + ((uint64_t)(v36 >> 5) << 2)) >> ((uint8_t)v36 & 0x1f);
                    if ((((v37 & 2) >> 1) | (v37 & 1)) == 0) {
                        v38 = *(uint32_u *)&g_1498d570c;
                        if (v38 != *(uint32_u *)&g_1498d5708) {
                            v39 = v38;
                        } else {
                            sub_140fdaec0(&g_1498d5708, (v38 < 2 ? 1 : v38 >> 1) + v38);
                            v39 = *(uint32_u *)&g_1498d570c;
                        }
                        v40 = *(ptr_u *)&g_1498d5710;
                        *(uint32_u *)&g_1498d570c = v39 + 1;
                        *(ptr_u *)(v40 + ((uint64_t)(uint32_t)v39 << 3)) = v33;
                        v25 = *(ptr_u *)&g_149f16080;
                        v30 = *(uint32_u *)&g_149f16088;
                        v28 = *(ptr_u *)&g_14abbe8c8;
                    }
                }
                v41 = v29 >> 5;
                v42 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v29 & 0x1f) + 1)) & *(uint32_u *)(v25 + (v41 << 2));
                if (v42 != 0) {
                    v43 = v42;
                } else {
                    do {
                        if ((uint32_t)(v30 - 1) == (uint32_t)v41) goto break_b8;
                        v41 = (uint32_t)v41 + 1;
                        v44 = *(uint32_u *)(v25 + (v41 << 2));
                    } while (v44 == 0);
                    v43 = v44;
                }
                v45 = (uint32_t)v41 << 5;
                v46 = ctz32(v43) | v45;
                if (((v46 < *(int32_u *)&g_149f1608c) & (v45 > -1)) == 0) goto break_b8;
                v29 = v46;
            }
        continue_1455c7294:
            v26 = v26 + 1;
        } while (v24 != v26);
    }
break_b8:
    v47 = *(uint32_u *)&g_149f160a8;
    if (v47 == 0) {
        return;
    }
    v48 = *(ptr_u *)&g_149f160a0;
    v49 = 0;
    for (;;) {
        v50 = *(uint32_u *)(v48 + (v49 << 2));
        if (v50 != 0) break;
        v49 = v49 + 1;
        if (v47 == v49) {
            return;
        }
    }
    if ((v49 >> 26) & 1) {
        return;
    }
    v51 = *(ptr_u *)&g_14abbe2e8;
    v52 = ctz32(v50) | ((uint32_t)v49 << 5);
    v53 = v47;
    for (;;) {
        v54 = (void *)v51->f0x0_64;
        v55 = v52 & 0x1ffff;
        if (((v54 == NULL) | ((~*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v55 << 2)) & v51->f0x30_32) != 0)) == 0) {
            v56 = v54 + v55 * v51->f0x8_32;
            v57 = *(uint8_t *)(v56 + 48);
            v58 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v57 << 3));
            v59 = (uint32_t)(((uint64_t)v56 - v58->f0x0_64) / v58->f0x8_32) << 2;
            v60 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v57 << 4)) + ((uint64_t)(v59 >> 5) << 2)) >> ((uint8_t)v59 & 0x1f);
            if ((((v60 & 4) >> 2) | (((v60 & 2) >> 1) | (v60 & 1))) == 0) {
                v61 = *(uint32_u *)&g_1498d570c;
                if (v61 != *(uint32_u *)&g_1498d5708) {
                    v62 = v61;
                } else {
                    sub_140fdaec0(&g_1498d5708, (v61 < 2 ? 1 : v61 >> 1) + v61);
                    v62 = *(uint32_u *)&g_1498d570c;
                }
                v63 = *(ptr_u *)&g_1498d5710;
                *(uint32_u *)&g_1498d570c = v62 + 1;
                *(ptr_u *)(v63 + ((uint64_t)(uint32_t)v62 << 3)) = v56;
                v48 = *(ptr_u *)&g_149f160a0;
                v53 = *(uint32_u *)&g_149f160a8;
                v51 = *(ptr_u *)&g_14abbe2e8;
            }
        }
        v64 = v52 >> 5;
        v65 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v52 & 0x1f) + 1)) & *(uint32_u *)(v48 + (v64 << 2));
        if (v65 != 0) {
            v66 = v65;
        } else {
            do {
                if ((uint32_t)(v53 - 1) == (uint32_t)v64) {
                    return;
                }
                v64 = (uint32_t)v64 + 1;
                v67 = *(uint32_u *)(v48 + (v64 << 2));
            } while (v67 == 0);
            v66 = v67;
        }
        v68 = (uint32_t)v64 << 5;
        v69 = ctz32(v66) | v68;
        if (((v69 < *(int32_u *)&g_149f160ac) & (v68 > -1)) == 0) break;
        v52 = v69;
    }
    return;
}
