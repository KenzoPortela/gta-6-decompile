#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c89b30.h"
#include "unsorted/140066af0.h"
#include "unsorted/141553620.h"
#include "unsorted/144d9a260.h"

uint64_t sub_142c89b30(struct s_142c89b30_0 *a1, struct s_142c89b30_1 *a2, void *a3, uint128_t a4)
{
    uint128_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v8;
    void *v4, *v9;

    VCALL(a1, 14)(a1);
    sub_142c89c30(a1, a2);
    v1 = VCALL(a1, 15)(a1, a3, a4);
    v2 = a2->f0x174_32;
    if (v2 != a2->f0x170_32) {
        v3 = v2;
        v4 = (void *)a2->f0x178_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
        v6 = a2->f0x174_32;
        if (v6 != 0) {
            memcpy(v4, a2->f0x178_64, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
        }
        v7 = a2->f0x178_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x178_64 = (uint64_t)v4;
        a2->f0x170_32 = v5;
        v3 = a2->f0x174_32;
    }
    v8 = (uint32_t)v3;
    a2->f0x174_32 = v3 + 1;
    v9 = v4 + v8 * 12;
    *(uint32_u *)v9 = 0xfdf709f0;
    *(uint32_u *)(v9 + 4) = v1;
    *(uint8_t *)(v9 + 8) = 1;
    return v8 * 3;
}

int32_t sub_142c89c30(struct s_142c89c30_0 *a1, struct s_142c89c30_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v2, v5, v8, v9, v12, v13, v16, v17, v20, v21, v22, v23, v26, v27, v30, v33, v34, v36,
        v39, v40;
    uint8_t v3;
    uint64_t v4, v6, v14, v18, v24, v31, v35, v37, v41;
    void *v7, *v10, *v11, *v15, *v19, *v25, *v28, *v29, *v32, *v38;

    v1 = a1->f0x34_32;
    v2 = a1->f0x30_32;
    v3 = v1 != 0;
    v4 = (rax & 0xffffffffffffff00) | v3;
    if (((v2 != 0) & v3) != 1) {
        return v4;
    }
    if (a1->f0x40_32 == 0) {
        return v4;
    }
    v5 = a2->f0xd4_32;
    if (v5 != a2->f0xd0_32) {
        v6 = v5;
        v7 = (void *)a2->f0xd8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (v8 < 5) {
            v9 = v5;
            v7 = (void *)a2 + 224;
        } else {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 4);
            v9 = a2->f0xd4_32;
        }
        if (v9 != 0) {
            memcpy(v7, a2->f0xd8_64, (uint64_t)v9 << 4);
        }
        v10 = (void *)a2->f0xd8_64;
        if (((v10 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v10)) == 0) {
            sub_144d9c130(v10);
        }
        a2->f0xd8_64 = (uint64_t)v7;
        a2->f0xd0_32 = v8;
        v6 = a2->f0xd4_32;
    }
    a2->f0xd4_32 = v6 + 1;
    v11 = v7 + ((uint64_t)(uint32_t)v6 << 4);
    *(uint32_u *)v11 = v2;
    *(uint32_u *)(v11 + 4) = 0x866d1db8;
    *(uint32_u *)(v11 + 8) = v1;
    *(uint8_t *)(v11 + 12) = 0;
    *(uint16_u *)(v11 + 13) = __undef16();
    *(uint8_t *)(v11 + 15) = __undef8();
    v12 = a1->f0x40_32;
    v13 = a2->f0x1a4_32;
    if (v13 != a2->f0x1a0_32) {
        v14 = v13;
        v15 = (void *)a2->f0x1a8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(4, ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3));
        v17 = a2->f0x1a4_32;
        if (v17 != 0) {
            memcpy(v15, a2->f0x1a8_64, ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3));
        }
        v18 = a2->f0x1a8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a2->f0x1a8_64 = (uint64_t)v15;
        a2->f0x1a0_32 = v16;
        v14 = a2->f0x1a4_32;
    }
    a2->f0x1a4_32 = v14 + 1;
    v19 = v15 + (uint64_t)(uint32_t)v14 * 12;
    *(uint32_u *)v19 = 0x912cdbc4;
    *(uint32_u *)(v19 + 4) = v12;
    *(uint8_t *)(v19 + 8) = 1;
    v20 = a1->f0x3c_32;
    if (v20 != 0) {
        v21 = a1->f0x38_32;
        if (v21 != 0) {
            v22 = v21;
        } else {
            v22 = a1->f0x30_32;
        }
        v23 = a2->f0xd4_32;
        if (v23 != a2->f0xd0_32) {
            v24 = v23;
            v25 = (void *)a2->f0xd8_64;
        } else {
            v26 = (v23 > 1 ? v23 >> 1 : 1) + v23;
            if (v26 < 5) {
                v27 = v23;
                v25 = (void *)a2 + 224;
            } else {
                v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 4);
                v27 = a2->f0xd4_32;
            }
            if (v27 != 0) {
                memcpy(v25, a2->f0xd8_64, (uint64_t)v27 << 4);
            }
            v28 = (void *)a2->f0xd8_64;
            if (((v28 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v28)) == 0) {
                sub_144d9c130(v28);
            }
            a2->f0xd8_64 = (uint64_t)v25;
            a2->f0xd0_32 = v26;
            v24 = a2->f0xd4_32;
        }
        a2->f0xd4_32 = v24 + 1;
        v29 = v25 + ((uint64_t)(uint32_t)v24 << 4);
        *(uint32_u *)v29 = v22;
        *(uint32_u *)(v29 + 4) = 0xe1836f59;
        *(uint32_u *)(v29 + 8) = v20;
        *(uint8_t *)(v29 + 12) = 0;
        *(uint16_u *)(v29 + 13) = __undef16();
        *(uint8_t *)(v29 + 15) = __undef8();
        v30 = a2->f0x194_32;
        if (v30 != a2->f0x190_32) {
            v31 = v30;
            v32 = (void *)a2->f0x198_64;
        } else {
            v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
            v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 3);
            v34 = a2->f0x194_32;
            if (v34 != 0) {
                memcpy(v32, a2->f0x198_64, (uint64_t)v34 << 3);
            }
            v35 = a2->f0x198_64;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            a2->f0x198_64 = (uint64_t)v32;
            a2->f0x190_32 = v33;
            v31 = a2->f0x194_32;
        }
        a2->f0x194_32 = v31 + 1;
        *(uint64_u *)(v32 + ((uint64_t)(uint32_t)v31 << 3)) = 0x101c53be2d3;
    }
    v36 = a2->f0x194_32;
    if (v36 != a2->f0x190_32) {
        v37 = v36;
        v38 = (void *)a2->f0x198_64;
    } else {
        v39 = (v36 > 1 ? v36 >> 1 : 1) + v36;
        v38 = (void *)sub_144d9c140(4, (uint64_t)v39 << 3);
        v40 = a2->f0x194_32;
        if (v40 != 0) {
            memcpy(v38, a2->f0x198_64, (uint64_t)v40 << 3);
        }
        v41 = a2->f0x198_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
        a2->f0x198_64 = (uint64_t)v38;
        a2->f0x190_32 = v39;
        v37 = a2->f0x194_32;
    }
    v4 = (uint32_t)v37;
    a2->f0x194_32 = v37 + 1;
    *(uint64_u *)(v38 + (v4 << 3)) = 0x1012ed20640;
    return v4;
}
