#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556aef0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141e07720.h"
#include "unsorted/141ffe210.h"
#include "unsorted/142779200.h"
#include "unsorted/144d9a260.h"

void sub_14556aef0(struct s_14556aef0_0 *a1, struct s_14556aef0_1 *a2)
{
    uint32_t v1, v2, v4, v12, v13, v17, v19, v33, v34, v39, v40;
    uint64_t v3, v6, v8, v14, v20, v22, v25, v27, v28, v29, v36, v42;
    void *v5, *v9, *v11, *v15, *v16, *v18, *v21, *v23, *v24, *v26, *v31, *v32, *v35, *v37, *v38, *v41,
        *v43;
    struct s_14556aef0_32 *v7;
    v256_t v10, v30;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        local_68 = (uint64_t)a1;
        local_60 = (uint64_t)a2;
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6));
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
            v7 = (struct s_14556aef0_32 *)(v3 + 48);
            v8 = 48;
            for (;;) {
                if ((uint64_t)v7 == 48) goto continue_b18;
                v9 = v5 + v8;
                v10 = *(v256_u *)(v9 - 48);
                *(v256_u *)((void *)v7 - 32) = *(v256_u *)(v9 - 32);
                *(v256_u *)((void *)v7 - 48) = v10;
                *(uint128_u *)v7 = 0;
                v11 = v9 + 4;
                v12 = *(uint32_u *)v11;
                v13 = *(uint32_u *)v9;
                if (((v13 != 0) | (v12 == 0)) != 1) {
                    sub_142779200(v7, v12);
                    memcpy(v7->f0x8_64, *(uint64_u *)(v9 + 8), (uint64_t)*(uint32_u *)v11 << 4);
                    v14 = v7->f0x8_64;
                    v7->f0x0_64 = *(uint64_u *)v9;
                    *(uint64_u *)v9 = 0;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                } else {
                    v7->f0x0_32 = v13;
                    v7->f0x4_32 = v12;
                    *(uint32_u *)v11 = 0;
                }
                v7->f0x8_64 = 0;
                v15 = v9 + 8;
                v7->f0x8_64 = *(uint64_u *)v15;
                *(uint64_u *)v15 = 0;
                *(uint32_u *)v9 = 0;
                *(uint128_u *)&v7->f0x10_32 = 0;
                v16 = v9 + 16;
                v17 = *(uint32_u *)v16;
                v18 = v9 + 20;
                v19 = *(uint32_u *)v18;
                if (v19 == 0 || v17 != 0) {
                    v7->f0x10_32 = v17;
                    v7->f0x14_32 = v19;
                    *(uint32_u *)v18 = 0;
                } else {
                    sub_141e07720((void *)v7 + 16, v19);
                    memcpy(v7->f0x18_64, *(uint64_u *)(v9 + 24), (uint64_t)*(uint32_u *)v18 << 3);
                    v20 = v7->f0x18_64;
                    v7->f0x10_64 = *(uint64_u *)v16;
                    *(uint64_u *)v16 = 0;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                }
                v7->f0x18_64 = 0;
                v21 = v9 + 24;
                v7->f0x18_64 = *(uint64_u *)v21;
                *(uint64_u *)v21 = 0;
                *(uint32_u *)v16 = 0;
            continue_b18:
                if (v8 - v6 != -32) {
                    v7 = (void *)v7 + 80;
                    v8 = v8 + 80;
                } else {
                    break;
                }
            }
            v22 = 0;
            do {
                v23 = v5 + v22;
                *(uint32_u *)(v23 + 68) = 0;
                v24 = v23 + 72;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v23 + 64) = 0;
                *(uint64_u *)v24 = 0;
                *(uint32_u *)(v23 + 52) = 0;
                v26 = v23 + 56;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v23 + 48) = 0;
                *(uint64_u *)v26 = 0;
                v22 = v22 + 80;
            } while (v6 != v22);
        }
        v28 = a1->f0x8_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
        v29 = a1->f0x4_32;
    } else {
        v29 = v1;
        v3 = a1->f0x8_64;
    }
    a1->f0x4_32 = v29 + 1;
    if (v3 == 0) {
        return;
    }
    v30 = *(v256_u *)a2;
    v31 = (void *)(v3 + (uint64_t)(uint32_t)v29 * 80);
    *(v256_u *)(v31 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)v31 = v30;
    v32 = v31 + 48;
    *(uint128_u *)v32 = 0;
    v33 = a2->f0x34_32;
    v34 = a2->f0x30_32;
    if (((v34 != 0) | (v33 == 0)) != 1) {
        sub_142779200(v32, v33);
        v35 = v31 + 56;
        memcpy(*(uint64_u *)v35, a2->f0x38_64, (uint64_t)a2->f0x34_32 << 4);
        v36 = *(uint64_u *)v35;
        *(uint64_u *)v32 = a2->f0x30_64;
        a2->f0x30_64 = 0;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    } else {
        *(uint32_u *)v32 = v34;
        *(uint32_u *)(v31 + 52) = v33;
        a2->f0x34_32 = 0;
    }
    v37 = v31 + 56;
    *(uint64_u *)v37 = 0;
    *(uint64_u *)v37 = a2->f0x38_64;
    a2->f0x38_64 = 0;
    a2->f0x30_32 = 0;
    v38 = v31 + 64;
    *(uint128_u *)v38 = 0;
    v39 = a2->f0x44_32;
    v40 = a2->f0x40_32;
    if (((v40 != 0) | (v39 == 0)) != 1) {
        sub_141e07720(v38, v39);
        v41 = v31 + 72;
        memcpy(*(uint64_u *)v41, a2->f0x48_64, (uint64_t)a2->f0x44_32 << 3);
        v42 = *(uint64_u *)v41;
        *(uint64_u *)v38 = a2->f0x40_64;
        a2->f0x40_64 = 0;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    } else {
        *(uint32_u *)v38 = v40;
        *(uint32_u *)(v31 + 68) = v39;
        a2->f0x44_32 = 0;
    }
    v43 = v31 + 72;
    *(uint64_u *)v43 = 0;
    *(uint64_u *)v43 = a2->f0x48_64;
    a2->f0x48_64 = 0;
    a2->f0x40_32 = 0;
    return;
}
