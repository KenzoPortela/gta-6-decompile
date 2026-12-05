#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145459790.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140103a80.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/140274f60.h"
#include "unsorted/14063a700.h"
#include "unsorted/140794690.h"
#include "unsorted/140a85330.h"
#include "unsorted/140a85660.h"
#include "unsorted/144ee3000.h"
#include "unsorted/1450354d0.h"
#include "unsorted/1453c6260.h"

void sub_145459790(struct s_145459790_0 *a1, struct s_145459790_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v6, v17, v32;
    uint16_t v2, v13, v19;
    struct s_145459790_32 *v3, *v35, *v36;
    uint64_t v4, v9, v10, v15, v21, v22, v24, v25, v26, v27, v30, v34;
    struct s_145459790_34 *v5;
    void *v7, *v14, *v16, *v23, *v28, *v29, *v31, *v33;
    uint32_t v8;
    struct s_145459790_37 *v11;
    struct s_140274f60_0 *v12;
    uint128_t v18, v20;
    uint8_t local_aa;
    uint8_t local_a9;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint128_t local_78;

    v1 = a4;
    v2 = a1->f0x20_16;
    v3 = (struct s_145459790_32 *)a1->f0x0_64;
    v4 = a3;
    v5 = (struct s_145459790_34 *)v3->f0x8_64;
    v6 = v3->f0x155_8;
    v7 = *(ptr_u *)(a1->f0x10_64 + 32);
    local_a8 = a1->f0x8_64;
    v8 = (uint64_t)v2 * 5;
    if (v6 != 4) {
        if (v6 != 3) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = *(ptr_u *)(v7 + (v8 << 4) + 32);
            v10 = v11->f0x10_64;
            v9 = v11->f0x8_64;
            if ((v10 | v9) != 0) {
                v12 = (struct s_140274f60_0 *)v3->f0x170_64;
                if ((((uint8_t)a4 ^ 1) | (v12 == NULL)) == 0) {
                    sub_140274f60(v12, 0);
                    v13 = *(uint16_u *)(local_a8 + 154);
                    if (v13 != 0) {
                        v14 = *(ptr_u *)(local_a8 + 136);
                        v15 = 0;
                        do {
                            v16 = v14 + v15;
                            *(uint64_u *)v16 = v9;
                            *(uint64_u *)(v16 + 8) = v10;
                            v15 = v15 + 16;
                        } while ((uint32_t)v13 << 4 != v15);
                    }
                }
            } else {
                v9 = v5->f0x28_64;
                v10 = v5->f0x30_64;
            }
        }
    } else {
        v17 = v3->f0x290_8;
        v18 = *(uint128_t *)((void *)a2 + 96);
        v19 = a1->f0x22_16;
        *(ptr_u *)&local_98[8] = v5;
        *(ptr_u *)&local_98[24] = a1;
        local_a9 = a3;
        *(ptr_u *)&local_98[16] = a2;
        local_aa = a4;
        v20 = v_shuffle32x4(v18, *(uint128_u *)((void *)a2 + 112), 3, 0, 7, 4);
        v3->f0x290_8 = (v17 & 0xfe) | a1->f0x50_8;
        if (v19 == v2) {
            v9 = 0;
            v10 = 0;
        } else {
            v21 = v8 << 4;
            v22 = (uint16_t)(v19 - (uint32_t)v2);
            if ((uint8_t)a4 == 0) {
                v23 = v7 + v21 + 72;
                do {
                    *(uint16_u *)(v23 - 4) = *(uint16_u *)(v23 - 6);
                    *(uint8_t *)v23 = 1;
                    v23 = v23 + 80;
                    v22 = v22 - 1;
                } while (v22 != 0);
                v9 = 0;
                v10 = 0;
            } else {
                v24 = 0;
                v4 = 0;
                v10 = 0;
                do {
                    v25 = (uint64_t)v7 + v21 + v24 * 80;
                    *(uint16_u *)(v25 + 68) = *(uint16_u *)(v25 + 66);
                    *(uint8_t *)(v25 + 72) = 1;
                    sub_144ee3d30(*(uint64_u *)(v25 + 32), *(uint16_u *)(v25 + 56), local_98, &local_a0);
                    v26 = *(uint64_u *)local_98;
                    if (v24 == 0) {
                        v4 = v26;
                        v10 = local_a0;
                    } else {
                        v27 = local_a0;
                        if (v26 != v4 || v27 != v10) {
                            v28 = *(ptr_u *)(local_a8 + 136);
                            if (v28 == NULL) {
                                sub_1453c6260(local_a8, 0xffffffffffffffff, 0xffffffffffffffff, 0);
                                v28 = *(ptr_u *)(local_a8 + 136);
                                v29 = v28 + 8;
                                v30 = v24;
                                do {
                                    *(uint64_u *)(v29 - 8) = v4;
                                    *(uint64_u *)v29 = v10;
                                    v29 = v29 + 16;
                                    v30 = v30 - 1;
                                } while (v30 != 0);
                            }
                            v31 = v28 + (v24 << 4);
                            *(uint64_u *)v31 = v26;
                            *(uint64_u *)(v31 + 8) = v27;
                            v4 = v26 | v4;
                            v10 = v10 | v27;
                        }
                    }
                    v24 = v24 + 1;
                } while (v24 != v22);
                v1 = (uint8_t)(uint64_t)&local_a0;
                v9 = v4;
            }
        }
        v32 = local_aa;
        a1 = *(ptr_u *)&local_98[24];
        if (v32 != 0) {
            sub_1450354d0(local_a8);
        }
        a2 = *(ptr_u *)&local_98[16];
        v4 = (v4 & 0xffffffffffffff00) | local_a9;
        v33 = *(ptr_u *)(a2->f0x8_64 + 32);
        if (*(uint8_t *)(v33 + 16) == 6) {
            if (*(int8_t *)(v33 + 156) < 0) {
                v34 = local_a8 + 156;
                *(uint8_t *)v34 = *(uint8_t *)v34 | 0x80;
            }
        }
        v35 = (struct s_145459790_32 *)a1->f0x0_64;
        local_78 = v_fadd32x4(v_shuffle32x4(v18, v20, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_14063a700(v35, &local_78);
        v1 = v32;
        v5 = *(ptr_u *)&local_98[8];
    }
    if (v1 != 0) {
        v5->f0x28_64 = v9;
        v5->f0x30_64 = v10;
    }
    a1->f0x28_64 = v10;
    a1->f0x30_64 = v10;
    sub_140a85330(a1, a2);
    if ((uint8_t)v4 != 0) {
        v36 = (struct s_145459790_32 *)a1->f0x0_64;
        if (v36->f0x10_32 == 0) {
            sub_140a85660(local_98, v36);
        }
    }
    return;
}
