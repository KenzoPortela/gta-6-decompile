#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141faa7e0.h"
#include "unsorted/140155dd0.h"
#include "unsorted/14076b190.h"
#include "unsorted/140a02000.h"
#include "unsorted/141d29ab0.h"
#include "unsorted/1427ca870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ad40.h"
#include "unsorted/14544a0e0.h"

struct s_141faa7e0_0 *sub_141faa7e0(struct s_141faa7e0_0 *a1, struct s_141faa7e0_1 *a2)
{
    bool v1;
    uint32_t v2, v12;
    struct s_14544a0e0_0 *v3, *v14;
    uint64_t v4, v7, v9, v11, v15, v18, v21, v24, v27;
    void *v5, *v10, *v17, *v19, *v20, *v23, *v25, *v26;
    uint16_t v6, v8, v16, v22;
    struct s_14544a0e0_1 *v13;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = (void *)a2 == a1;
    if (!v1) {
        v2 = a1->f0xc_32;
        if (v2 != 0) {
            v3 = (struct s_14544a0e0_0 *)a1->f0x10_64;
            v4 = 0;
            for (;;) {
                v5 = (void *)v3 + v4;
                v6 = *(uint16_u *)(v5 + 178);
                if (v6 != 0) {
                    sub_140155dd0(*(uint64_u *)(v5 + 168), v6);
                }
                if (*(uint16_u *)(v5 + 154) != 0) {
                    v7 = *(uint64_u *)(v5 + 144);
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                }
                v8 = *(uint16_u *)(v5 + 130);
                if (v8 != 0) {
                    sub_141d29ab0(*(uint64_u *)(v5 + 120), v8);
                }
                if (*(uint16_u *)(v5 + 106) != 0) {
                    v9 = *(uint64_u *)(v5 + 96);
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                *(uint32_u *)(v5 + 76) = 0;
                v10 = v5 + 80;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v5 + 72) = 0;
                *(uint64_u *)v10 = 0;
                sub_14512ad40((void *)v3 + 8 + v4);
                v4 = v4 + 184;
                if ((uint64_t)v2 * 184 == v4) break;
            }
        }
        a1->f0xc_32 = 0;
        v12 = a2->f0xc_32;
        if (v12 != 0) {
            v13 = (struct s_14544a0e0_1 *)a2->f0x10_64;
            v14 = (struct s_14544a0e0_0 *)a1->f0x10_64;
            if (a1->f0x8_32 < v12) {
                if (v14 != NULL) {
                    sub_144d9c130(v14);
                }
                a1->f0x10_64 = 0;
                a1->f0x8_32 = 0;
                v14 = (struct s_14544a0e0_0 *)sub_144d9c140(8, (uint64_t)v12 * 184);
                a1->f0x10_64 = (uint64_t)v14;
                if (v14 == NULL) {
                    __trap("bp");
                }
                a1->f0x8_32 = v12;
            }
            v15 = (uint64_t)v12 * 184;
            do {
                if (v14 != NULL) {
                    sub_14544a0e0(v14, v13);
                }
                v14 = (void *)v14 + 184;
                v13 = (void *)v13 + 184;
                v15 = v15 - 184;
            } while (v15 != 0);
            a1->f0xc_32 = v12;
        }
        *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
        a1->f0x28_8 = a2->f0x28_8;
        if (v1) {
            a1->f0x40_8 = a2->f0x40_8;
            return a1;
        }
        if (a1->f0x38_16 != a2->f0x38_16) {
            v16 = a1->f0x3a_16;
            if (v16 != 0) {
                v17 = (void *)a1->f0x30_64;
                v18 = 0;
                do {
                    v19 = v17 + v18;
                    *(uint32_u *)(v19 + 12) = 0;
                    v20 = v19 + 16;
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                    *(uint32_u *)(v19 + 8) = 0;
                    *(uint64_u *)v20 = 0;
                    v18 = v18 + 24;
                } while ((uint64_t)((uint32_t)v16 << 3) * 3 != v18);
                if (v17 != NULL) {
                    sub_144d9c130(v17);
                }
            }
        }
        sub_140a02030((void *)a1 + 48, (void *)a2 + 48);
        a1->f0x40_8 = a2->f0x40_8;
        if (a1->f0x50_16 == a2->f0x50_16) {
            sub_14076b190((void *)a1 + 72, (void *)a2 + 72);
            return a1;
        }
        v22 = a1->f0x52_16;
        if (v22 == 0) {
            sub_14076b190((void *)a1 + 72, (void *)a2 + 72);
            return a1;
        }
        v23 = (void *)a1->f0x48_64;
        v24 = 0;
        do {
            v25 = v23 + v24;
            *(uint32_u *)(v25 + 12) = 0;
            v26 = v25 + 16;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v25 + 8) = 0;
            *(uint64_u *)v26 = 0;
            v24 = v24 + 24;
        } while ((uint64_t)((uint32_t)v22 << 3) * 3 != v24);
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
        sub_14076b190((void *)a1 + 72, (void *)a2 + 72);
        return a1;
    }
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_8 = a2->f0x28_8;
    a1->f0x40_8 = a2->f0x40_8;
    return a1;
}
