#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435d19d0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040120.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140524190.h"
#include "unsorted/1407decb0.h"
#include "unsorted/14082c530.h"
#include "unsorted/140af7130.h"
#include "unsorted/140c995b0.h"
#include "unsorted/141024b70.h"
#include "unsorted/141116f00.h"
#include "unsorted/1413a15b0.h"
#include "unsorted/1423d3fb0.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/14354f7d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452557a0.h"

uint64_t sub_1435d19d0(struct s_1435d19d0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v11, *v12, *v15, *v16, *v18, *v22, *v24, *v29, *v31, *v34, *v36, *v40;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v14, v19, v21, v23, v27, v30, v32, v33, v37, v41, v42, v43,
        v45, v49, v50, v51, v58, v59, v61;
    struct s_1435d19d0_32 *v5;
    bool v9, v46;
    uint16_t v13, v35, v53;
    uint32_t v17, v20, v25, v26, v28, v38, v44, v52, v55, v56, v60;
    int32_t v39, v47, v48;
    struct s_1435d19d0_33 *v54;
    uint128_t v57;
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    if ((uint8_t)sub_14082c660() == 0) {
        return 0;
    }
    if (a1->f0x58_16 == 0) {
        return 0;
    }
    if (a1->f0x38_16 != 0) {
        v1 = (void *)a1->f0x30_64;
        v2 = 0;
        do {
            v3 = v2 << 2;
            *(uint32_u *)local_68 = *(uint32_u *)(v1 + v3);
            v4 = sub_1401df0b0(local_68);
            v1 = (void *)a1->f0x30_64;
            *(uint32_u *)(v1 + v3) = v4;
            v2 = v2 + 1;
        } while (v2 < a1->f0x38_16);
    }
    v5 = *(ptr_u *)&g_148d7aac0;
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = v11 + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            *(uint128_u *)v12 = 0;
            v13 = a1->f0x38_16;
            if (v13 != 0) {
                v14 = (uint64_t)v13 << 1;
                v15 = (void *)sub_144d9c140(1, v14);
                v16 = v12 + 4;
                v17 = *(uint32_u *)v16;
                if (v17 != 0) {
                    memcpy(v15, *(uint64_u *)(v12 + 8), (uint64_t)v17 << 1);
                }
                v18 = v12 + 8;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(ptr_u *)v18 = v15;
                *(uint32_u *)v12 = v13;
                v20 = *(uint32_u *)v16;
                if (v20 != v13) {
                    v21 = (uint64_t)v20 << 1;
                    v22 = v15 + v21;
                    v23 = v14 - v21;
                    do {
                        if (v22 != NULL) {
                            *(uint8_t *)v22 = 255;
                            v24 = v22 + 1;
                            *(uint8_t *)v24 = (*(uint8_t *)v24 & 0xf0) | 6;
                        }
                        v22 = v22 + 2;
                        v23 = v23 - 2;
                    } while (v23 != 0);
                }
            }
            *(uint32_u *)(v12 + 4) = v13;
            v25 = *(uint32_u *)&g_148982234;
            if (v25 == *(uint32_u *)&g_148982230) {
                v26 = (v25 > 1 ? v25 >> 1 : 1) + v25;
                v27 = sub_144d9c140(16, (uint64_t)v26 << 6);
                v28 = *(uint32_u *)&g_148982234;
                v29 = *(ptr_u *)&g_148982238;
                if (v28 != 0) {
                    v30 = 0;
                    do {
                        v31 = (void *)(v27 + v30);
                        if (v31 != NULL) {
                            v32 = (uint64_t)v29 + 32 + v30;
                            *(uint128_t *)v31 = *(uint128_t *)(v32 - 32);
                            *(uint128_t *)(v31 + 16) = *(uint128_t *)(v32 - 16);
                            *(uint64_u *)(v31 + 45) = *(uint64_u *)(v32 + 13);
                            *(uint128_t *)(v31 + 32) = *(uint128_t *)v32;
                        }
                        v30 = v30 + 64;
                    } while ((uint64_t)v28 << 6 != v30);
                    v29 = *(ptr_u *)&g_148982238;
                }
                if (v29 != NULL) {
                    sub_144d9c130(v29);
                }
                *(uint64_u *)&g_148982238 = v27;
                *(uint32_u *)&g_148982230 = v26;
                v33 = *(uint32_u *)&g_148982234;
            } else {
                v33 = v25;
                v27 = *(uint64_u *)&g_148982238;
            }
            *(uint32_u *)&g_148982234 = v33 + 1;
            v34 = (void *)(((uint64_t)(uint32_t)v33 << 6) + v27);
            if (v27 != 0) {
                *(uint64_u *)v34 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v34 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v34 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)(v34 + 24) = 0xff7fffffff7fffff;
            }
            *(ptr_u *)(v34 + 40) = v12;
            *(uint32_u *)(v34 + 48) = a2;
            sub_1452557a0(&g_14a0242f8, local_68, a2, __noarg);
            *(uint128_t *)v34 = *(uint128_t *)local_68;
            *(uint128_t *)(v34 + 16) = *(uint128_t *)&local_68[16];
            *(uint8_t *)(v34 + 52) = a3;
            *(ptr_u *)(v34 + 32) = a1;
            v35 = a1->f0xb8_16;
            if (v35 != 0) {
                v36 = (void *)a1->f0xb0_64;
                v37 = 0;
                do {
                    sub_140524190(*(uint32_u *)(v36 + v37));
                    v37 = v37 + 4;
                } while ((uint32_t)v35 << 2 != v37);
            }
            if (a3 == 0) {
                sub_1435d1e70(a1, v12);
            }
            sub_141024b70(v34);
            sub_140c995b0(&local_48, a2);
            sub_1423d7f90(local_68);
            v38 = *(uint32_u *)&local_68[8];
            local_70 = (uint64_t)v12;
            v39 = v38 - 1;
            if (v39 >= 0) {
                v40 = *(ptr_u *)local_68;
                v41 = local_48;
                v42 = 0;
                v43 = (uint32_t)v39;
                do {
                    v44 = (uint32_t)(v42 + v43) >> 1;
                    v45 = *(uint64_u *)(v40 + ((uint64_t)v44 << 3));
                    if (v45 == v41) {
                        a1->f0x130_16 = 2;
                        break;
                    }
                    v46 = v45 < v41;
                    v47 = v46 ? (uint32_t)v43 : v44 - 1;
                    v48 = v46 ? v44 + 1 : (uint32_t)v42;
                    v42 = (uint32_t)v48;
                    v43 = (uint32_t)v47;
                } while (v48 <= v47);
            }
            if (a1->f0x108_16 == 0) {
                return local_70;
            }
            v49 = 0;
            do {
                v50 = v49 << 1;
                v51 = *(uint16_u *)(a1->f0x110_64 + v50);
                v52 = *(uint32_u *)(a1->f0x100_64 + (v49 << 2));
                v53 = *(uint16_u *)(a1->f0x120_64 + v50);
                *(uint32_u *)local_68 = 0;
                v54 = (struct s_1435d19d0_33 *)sub_1413a15b0(sub_142e7d000(), v52, local_68);
                if (v54 == NULL || v53 == 0) goto continue_b44;
                v55 = ctz32((uint32_t)v54->f0x3a_16);
                v56 = ctz32((uint32_t)v54->f0x38_16) << 8;
                __unknown("unlifted vcvtps2ph",   *(uint32_u *)local_68,   &v57);
                v58 = v51;
                v59 = 0xffffffff;
                v60 = 0;
                do {
                    if ((*(uint8_t *)(a1->f0xa0_64 + v58) & 6) != 2) goto continue_b43;
                    if ((uint32_t)v59 == -1) {
                        v59 = sub_140af7130(v54, *(uint64_u *)&g_149f361d0);
                    }
                    v61 = v58 << 1;
                    *(uint16_u *)(a1->f0x80_64 + v61) = (uint32_t)v59 | 0x8000;
                    *(uint16_u *)(a1->f0x70_64 + v61) = v60;
                    *(uint16_u *)(a1->f0x60_64 + v61) = v56 | v55;
                    *(uint16_u *)(a1->f0x50_64 + v61) = v57;
                continue_b43:
                    v58 = v58 + 1;
                    v60 = v60 + 1;
                } while (v58 < v53 + v51);
            continue_b44:
                v49 = v49 + 1;
            } while (v49 < a1->f0x108_16);
            return local_70;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}

void sub_1435d1e70(struct s_1435d1e70_0 *a1, struct s_1435d1e70_1 *a2)
{
    uint16_t v1, v4, v9, v12;
    struct s_1435d1e70_32 *v2, *v3;
    void *v5, *v7, *v13, *v15;
    uint64_t v6, v8, v14, v16;
    struct s_1435d1e70_33 *v10, *v11;

    v1 = a1->f0xe8_16;
    if (v1 != 0) {
        v2 = (struct s_1435d1e70_32 *)a1->f0xe0_64;
        v3 = v2;
        do {
            v4 = v3->f0x8_16;
            if (v4 == 0) goto continue_1435d1ebd;
            v5 = (void *)v3->f0x0_64;
            v6 = 0;
            do {
                v7 = v5 + v6;
                if (*(uint8_t *)(v7 + 2) != 2) {
                    v8 = a2->f0x8_64 + ((uint64_t)*(uint16_u *)v7 << 1) + 1;
                    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfd;
                }
                v6 = v6 + 4;
            } while ((uint32_t)v4 << 2 != v6);
        continue_1435d1ebd:
            v3 = (void *)v3 + 16;
        } while ((uint64_t)v3 != ((uint32_t)v1 << 4) + (uint64_t)v2);
    }
    v9 = a1->f0xf8_16;
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_1435d1e70_33 *)a1->f0xf0_64;
    v11 = v10;
    do {
        v12 = v11->f0x8_16;
        if (v12 == 0) goto continue_1435d1f12;
        v13 = (void *)v11->f0x0_64;
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (*(uint8_t *)(v15 + 2) != 2) {
                v16 = a2->f0x8_64 + ((uint64_t)*(uint16_u *)v15 << 1) + 1;
                *(uint8_t *)v16 = *(uint8_t *)v16 & 0xfd;
            }
            v14 = v14 + 4;
        } while ((uint32_t)v12 << 2 != v14);
    continue_1435d1f12:
        v11 = (void *)v11 + 16;
    } while ((uint64_t)v11 != ((uint32_t)v9 << 4) + (uint64_t)v10);
    return;
}
