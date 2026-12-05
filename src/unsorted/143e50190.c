#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e50190.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_143e50190(void)
{
    struct s_143e50540_0 *v1;

    v1 = (struct s_143e50540_0 *)sub_144d9c160(240);
    if (v1 != NULL) {
        sub_143e50540(v1);
    }
    return;
}

void sub_143e501c0(uint64_t a1, struct s_143e50540_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e50540(a2); return;
}

void sub_143e501d0(uint64_t a1, struct s_143e501d0_1 *a2)
{
    uint16_t v1, v7, v14, v18, v23, v28, v33, v39, v44, v51;
    void *v2, *v4, *v5, *v8, *v10, *v19, *v21, *v24, *v26, *v29, *v31, *v34, *v36, *v40, *v42, *v45, *v47,
        *v52, *v54;
    uint64_t v3, v6, v9, v11, v12, v13, v17, v20, v22, v25, v27, v30, v32, v35, v37, v38, v41, v43, v46,
        v48, v49, v50, v53, v55, v56, v57;
    struct s_1403c9020_0 *v15, *v16;

    v1 = a2->f0xea_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0xe0_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 24) = 0;
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v7 = a2->f0xda_16;
    if (v7 != 0) {
        v8 = (void *)a2->f0xd0_64;
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (*(uint16_u *)(v10 + 18) == 0) goto continue_b12;
            v11 = *(uint64_u *)(v10 + 8);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b12:
            v9 = v9 + 24;
        } while ((uint64_t)v7 * 24 != v9);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    if (a2->f0xca_16 != 0) {
        v12 = a2->f0xc0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a2->f0xb2_16 != 0) {
        v13 = a2->f0xa8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    v14 = a2->f0x9a_16;
    if (v14 != 0) {
        v15 = (struct s_1403c9020_0 *)a2->f0x90_64;
        v16 = v15;
        v17 = (uint32_t)v14 << 5;
        do {
            sub_1403c9020((void *)v16 + 16);
            sub_1403c9020(v16);
            v16 = (void *)v16 + 32;
            v17 = v17 - 32;
        } while (v17 != 0);
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
    }
    v18 = a2->f0x8a_16;
    if (v18 != 0) {
        v19 = (void *)a2->f0x80_64;
        v20 = 0;
        do {
            v21 = v19 + v20;
            if (*(uint16_u *)(v21 + 18) == 0) goto continue_b31;
            v22 = *(uint64_u *)(v21 + 8);
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
        continue_b31:
            v20 = v20 + 24;
        } while ((uint64_t)v18 * 24 != v20);
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
    }
    v23 = a2->f0x7a_16;
    if (v23 != 0) {
        v24 = (void *)a2->f0x70_64;
        v25 = 0;
        do {
            v26 = v24 + v25;
            if (*(uint16_u *)(v26 + 18) == 0) goto continue_b39;
            v27 = *(uint64_u *)(v26 + 8);
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        continue_b39:
            v25 = v25 + 24;
        } while ((uint64_t)v23 * 24 != v25);
        if (v24 != NULL) {
            sub_144d9c130(v24);
        }
    }
    v28 = a2->f0x6a_16;
    if (v28 != 0) {
        v29 = (void *)a2->f0x60_64;
        v30 = 0;
        do {
            v31 = v29 + v30;
            if (*(uint16_u *)(v31 + 18) == 0) goto continue_b47;
            v32 = *(uint64_u *)(v31 + 8);
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
        continue_b47:
            v30 = v30 + 24;
        } while ((uint64_t)v28 * 24 != v30);
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
    }
    v33 = a2->f0x5a_16;
    if (v33 != 0) {
        v34 = (void *)a2->f0x50_64;
        v35 = 0;
        do {
            v36 = v34 + v35;
            if (*(uint16_u *)(v36 + 42) != 0) {
                v37 = *(uint64_u *)(v36 + 32);
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
            }
            if (*(uint16_u *)(v36 + 26) == 0) goto continue_b58;
            v38 = *(uint64_u *)(v36 + 16);
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
        continue_b58:
            v35 = v35 + 48;
        } while ((uint64_t)v33 * 48 != v35);
        if (v34 != NULL) {
            sub_144d9c130(v34);
        }
    }
    v39 = a2->f0x4a_16;
    if (v39 != 0) {
        v40 = (void *)a2->f0x40_64;
        v41 = 0;
        do {
            v42 = v40 + v41;
            if (*(uint16_u *)(v42 + 18) == 0) goto continue_b66;
            v43 = *(uint64_u *)(v42 + 8);
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
        continue_b66:
            v41 = v41 + 24;
        } while ((uint64_t)v39 * 24 != v41);
        if (v40 != NULL) {
            sub_144d9c130(v40);
        }
    }
    v44 = a2->f0x3a_16;
    if (v44 != 0) {
        v45 = (void *)a2->f0x30_64;
        v46 = 0;
        do {
            v47 = v45 + v46;
            if (*(uint16_u *)(v47 + 34) == 0) goto continue_b74;
            v48 = *(uint64_u *)(v47 + 24);
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
        continue_b74:
            v46 = v46 + 40;
        } while ((uint64_t)v44 * 40 != v46);
        if (v45 != NULL) {
            sub_144d9c130(v45);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v49 = a2->f0x20_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v50 = a2->f0x10_64;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    v51 = a2->f0xa_16;
    if (v51 == 0) {
        return;
    }
    v52 = (void *)a2->f0x0_64;
    v53 = 0;
    do {
        v54 = v52 + v53;
        if (*(uint16_u *)(v54 + 58) != 0) {
            v55 = *(uint64_u *)(v54 + 48);
            if (v55 != 0) {
                sub_144d9c130(v55);
            }
        }
        if (*(uint16_u *)(v54 + 34) != 0) {
            v56 = *(uint64_u *)(v54 + 24);
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
        }
        if (*(uint16_u *)(v54 + 18) == 0) goto continue_b94;
        v57 = *(uint64_u *)(v54 + 8);
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    continue_b94:
        v53 = v53 + 72;
    } while ((uint64_t)v51 * 72 != v53);
    if (v52 != NULL) {
        sub_144d9c130(v52); return;
    }
    return;
}

struct s_143e50540_0 *sub_143e50540(struct s_143e50540_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xa0_8 = 1;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xb8_8 = 1;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    return a1;
}
