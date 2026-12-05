#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc2c30.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/14190d670.h"
#include "unsorted/142779200.h"
#include "unsorted/144d9a260.h"

void sub_141cc2c30(struct s_141cc2c30_0 *a1, struct s_141cc2c30_1 *a2)
{
    uint16_t v1, v2, v3, v32, v37;
    struct s_141cc2c30_32 *v4;
    struct s_141cc2c30_33 *v5, *v6, *v54;
    bool v7;
    uint32_t v8, v14, v21, v23, v28, v40, v42, v44, v49;
    void *v9, *v11, *v12, *v15, *v16, *v19, *v20, *v22, *v26, *v36, *v38, *v41, *v43, *v45, *v50;
    uint64_t v10, v13, v17, v18, v25, v27, v33, v34, v35, v39, v46, v47, v48, v51, v52, v53;
    struct s_141cc2c30_35 *v24, *v30;
    struct s_141cc2c30_34 *v29, *v31;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = (struct s_141cc2c30_32 *)a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = (struct s_141cc2c30_32 *)sub_141cc30f0(v2);
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_141cc2c30_33 *)a2->f0x0_64;
    v6 = v5;
    do {
        v4->f0x0_32 = v6->f0x0_32;
        v7 = (void *)v6 == v4;
        if (v7) goto continue_b32;
        v8 = v4->f0xc_32;
        if (v8 != 0) {
            v9 = (void *)v4->f0x10_64;
            v10 = 0;
            for (;;) {
                v11 = v9 + v10;
                *(uint32_u *)(v11 + 4) = 0;
                v12 = v11 + 8;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)v12 = 0;
                v10 = v10 + 16;
                if ((uint64_t)v8 << 4 == v10) break;
            }
        }
        v4->f0xc_32 = 0;
        v14 = v6->f0xc_32;
        if (v14 != 0) {
            v15 = (void *)v6->f0x10_64;
            local_70 = (uint64_t)v15;
            sub_142779200((void *)v4 + 8, v14);
            v16 = (void *)v4->f0x10_64;
            v17 = (uint64_t)v14 << 4;
            local_60 = v17;
            v18 = 0;
            do {
                v19 = v16 + v18;
                if (v19 == NULL) goto continue_b55;
                *(uint128_u *)v19 = 0;
                v20 = v15 + v18;
                v21 = *(uint32_u *)(v20 + 4);
                if (v21 != 0) {
                    v22 = *(ptr_u *)(v20 + 8);
                    local_68 = (uint64_t)v22;
                    sub_14190d670(v19, v21);
                    memcpy(*(uint64_u *)(v19 + 8), v22, (uint64_t)v21 << 3);
                    *(uint32_u *)(v19 + 4) = v21;
                }
            continue_b55:
                v18 = v18 + 16;
            } while (v17 != v18);
            v4->f0xc_32 = v14;
        }
        if (v7) goto continue_b32;
        v23 = v4->f0x1c_32;
        if (v23 != 0) {
            v24 = (struct s_141cc2c30_35 *)v4->f0x20_64;
            v25 = 0;
            for (;;) {
                v26 = (void *)v24 + v25;
                if (*(uint16_u *)(v26 + 18) != 0) {
                    v27 = *(uint64_u *)(v26 + 8);
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                }
                v25 = v25 + 24;
                if (((uint64_t)v23 << 3) + ((uint64_t)v23 << 4) == v25) break;
            }
        }
        v4->f0x1c_32 = 0;
        v28 = v6->f0x1c_32;
        if (v28 != 0) {
            v29 = (struct s_141cc2c30_34 *)v6->f0x20_64;
            v30 = (struct s_141cc2c30_35 *)v4->f0x20_64;
            if (v4->f0x18_32 < v28) {
                if (v30 != NULL) {
                    sub_144d9c130(v30);
                }
                v4->f0x20_64 = 0;
                v4->f0x18_32 = 0;
                v30 = (struct s_141cc2c30_35 *)sub_144d9c140(8, ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4));
                v4->f0x20_64 = (uint64_t)v30;
                if (v30 == NULL) {
                    __trap("bp");
                }
                v4->f0x18_32 = v28;
            }
            v31 = v29;
            do {
                if (v30 == NULL) goto continue_b25;
                v30->f0x0_8 = v31->f0x0_8;
                v30->f0x8_64 = 0;
                v30->f0x10_32 = 0;
                v32 = v31->f0x10_16;
                if (v32 == 0) goto continue_b25;
                v30->f0x10_16 = v32;
                v30->f0x12_16 = v32;
                v33 = (uint32_t)v32 << 3;
                v34 = sub_144d9c140(4, v33);
                v35 = 0;
                do {
                    v36 = (void *)(v34 + v35);
                    if (v36 != NULL) {
                        *(uint64_u *)v36 = 0;
                    }
                    v35 = v35 + 8;
                } while (v33 != v35);
                v30->f0x8_64 = v34;
                v37 = v30->f0x10_16;
                if (v37 == 0) goto continue_b25;
                v38 = (void *)v31->f0x8_64;
                v39 = 0;
                do {
                    *(uint64_u *)(v34 + v39) = *(uint64_u *)(v38 + v39);
                    v39 = v39 + 8;
                } while ((uint32_t)v37 << 3 != v39);
            continue_b25:
                v31 = (void *)v31 + 24;
                v30 = (void *)v30 + 24;
            } while ((uint64_t)v31 != (uint64_t)v29 + (uint64_t)v28 * 24);
            v4->f0x1c_32 = v28;
        }
        if (v7) goto continue_b32;
        v4->f0x2c_32 = 0;
        v40 = v6->f0x2c_32;
        if (v40 != 0) {
            v41 = (void *)v6->f0x30_64;
            sub_1418d8b20((void *)v4 + 40, v40);
            memcpy(v4->f0x30_64, v41, (uint64_t)v40 << 2);
            v4->f0x2c_32 = v40;
        }
        v4->f0x3c_32 = 0;
        v42 = v6->f0x3c_32;
        if (v42 != 0) {
            v43 = (void *)v6->f0x40_64;
            sub_1418d8b20((void *)v4 + 56, v42);
            memcpy(v4->f0x40_64, v43, (uint64_t)v42 << 2);
            v4->f0x3c_32 = v42;
        }
        v4->f0x4c_32 = 0;
        v44 = v6->f0x4c_32;
        if (v44 != 0) {
            v45 = (void *)v6->f0x50_64;
            v46 = (uint64_t)v44 << 2;
            if (v4->f0x48_32 < v44) {
                v47 = v4->f0x50_64;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                v4->f0x50_64 = 0;
                v4->f0x48_32 = 0;
                v48 = sub_144d9c140(4, v46);
                v4->f0x50_64 = v48;
                if (v48 == 0) {
                    __trap("bp");
                }
                v4->f0x48_32 = v44;
            }
            memcpy(v4->f0x50_64, v45, v46);
            v4->f0x4c_32 = v44;
        }
        v4->f0x5c_32 = 0;
        v49 = v6->f0x5c_32;
        if (v49 == 0) goto continue_b32;
        v50 = (void *)v6->f0x60_64;
        v51 = ((uint64_t)v49 << 2) + ((uint64_t)v49 << 3);
        if (v4->f0x58_32 < v49) {
            v52 = v4->f0x60_64;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            v4->f0x60_64 = 0;
            v4->f0x58_32 = 0;
            v53 = sub_144d9c140(4, v51);
            v4->f0x60_64 = v53;
            if (v53 == 0) {
                __trap("bp");
            }
            v4->f0x58_32 = v49;
        }
        memcpy(v4->f0x60_64, v50, v51);
        v4->f0x5c_32 = v49;
    continue_b32:
        v4->f0x75_64 = v6->f0x75_64;
        v54 = (void *)v6 + 128;
        *(uint128_u *)((void *)v4 + 104) = *(uint128_u *)((void *)v6 + 104);
        v6 = v54;
        v4 = (void *)v4 + 128;
    } while ((uint64_t)v6 != ((uint32_t)v3 << 7) + (uint64_t)v5);
    return;
}

void *sub_141cc30f0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 7;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                *(v256_u *)(v4 + 92) = v256(0, 0, 0, 0);
                *(v256_u *)(v4 + 72) = v256(0, 0, 0, 0);
                *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(v4 + 8) = v256(0, 0, 0, 0);
            }
            v3 = v3 + 128;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
