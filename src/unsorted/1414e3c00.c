#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414e3c00.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1435d5230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14584bf10.h"

void sub_1414e3c00(struct s_1414e3c00_0 *a1, uint32_t a2)
{
    uint64_t v1, v8, v14, v23, v25, v28, v30, v31;
    struct s_1414e3c00_32 *v2, *v4, *v5, *v6;
    uint32_t v3, v12, v13, v15, v16, v17, v19;
    int32_t v7, v22;
    v256_t v9, v10, v11, v24;
    void *v18, *v20, *v21, *v26, *v27, *v29;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = a2;
    v2 = (struct s_1414e3c00_32 *)sub_144d9c140(16, (v1 << 5) + (v1 << 8));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_1414e3c00_32 *)a1->f0x8_64;
        local_5c = a2;
        v5 = v2;
        v6 = v4;
        do {
            if (v5 == NULL) goto continue_b11;
            v7 = v6->f0x68_32;
            v5->f0x68_32 = v7;
            if (v7 != 0) {
                v8 = 0;
                do {
                    *(uint32_u *)((void *)v5 + v8) = *(uint32_u *)((void *)v6 + v8);
                    v8 = v8 + 4;
                } while ((uint64_t)((int64_t)v7 << 2) != v8);
            }
            v9 = *(v256_u *)((void *)v6 + 112);
            v10 = *(v256_u *)((void *)v6 + 144);
            v11 = *(v256_u *)((void *)v6 + 176);
            *(v256_u *)((void *)v5 + 196) = *(v256_u *)((void *)v6 + 196);
            *(v256_u *)((void *)v5 + 176) = v11;
            *(v256_u *)((void *)v5 + 144) = v10;
            *(v256_u *)((void *)v5 + 112) = v9;
            *(uint128_u *)&v5->f0xe8_32 = 0;
            v12 = v6->f0xec_32;
            v13 = v6->f0xe8_32;
            if (((v13 != 0) | (v12 == 0)) != 1) {
                local_68 = (uint64_t)v2;
                sub_1435d5470((void *)v5 + 232, v12);
                memcpy(v5->f0xf0_64, v6->f0xf0_64, (uint64_t)v6->f0xec_32 << 4);
                v14 = v5->f0xf0_64;
                v5->f0xe8_64 = v6->f0xe8_64;
                v6->f0xe8_64 = 0;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            } else {
                v5->f0xe8_32 = v13;
                v5->f0xec_32 = v12;
                v6->f0xec_32 = 0;
            }
            v5->f0xf0_64 = 0;
            v5->f0xf0_64 = v6->f0xf0_64;
            v6->f0xf0_64 = 0;
            v6->f0xe8_32 = 0;
            v5->f0x100_32 = v6->f0x100_32;
            v5->f0xf8_64 = v6->f0xf8_64;
            *(uint128_u *)&v5->f0x108_32 = 0;
            v15 = v6->f0x10c_32;
            v16 = v6->f0x108_32;
            if (((v16 != 0) | (v15 == 0)) != 1) {
                local_68 = (uint64_t)v2;
                sub_14584bf10((void *)v5 + 264, v15);
                v17 = v6->f0x10c_32;
                v18 = (void *)v5->f0x110_64;
                if (v17 == 0) {
                    v19 = 0;
                } else {
                    v20 = (void *)v6->f0x110_64;
                    v21 = v20;
                    do {
                        if (v18 == NULL) goto continue_b28;
                        v22 = *(uint32_u *)(v21 + 52);
                        *(uint32_u *)(v18 + 52) = v22;
                        if (v22 != 0) {
                            v23 = 0;
                            do {
                                *(uint32_u *)(v18 + v23) = *(uint32_u *)(v21 + v23);
                                v23 = v23 + 4;
                            } while ((uint64_t)((int64_t)v22 << 2) != v23);
                        }
                        v24 = *(v256_u *)(v21 + 56);
                        *(v256_u *)(v18 + 76) = *(v256_u *)(v21 + 76);
                        *(v256_u *)(v18 + 56) = v24;
                    continue_b28:
                        v21 = v21 + 112;
                        v18 = v18 + 112;
                    } while ((uint64_t)v21 != (uint64_t)v17 * 112 + (uint64_t)v20);
                    v19 = v6->f0x10c_32;
                    v18 = (void *)v5->f0x110_64;
                }
                v5->f0x108_32 = v6->f0x108_32;
                v6->f0x108_32 = 0;
                v5->f0x10c_32 = v19;
                v6->f0x10c_32 = 0;
                if (v18 != NULL) {
                    sub_144d9c130(v18);
                }
            } else {
                v5->f0x108_32 = v16;
                v5->f0x10c_32 = v15;
                v6->f0x10c_32 = 0;
            }
            v5->f0x110_64 = 0;
            v5->f0x110_64 = v6->f0x110_64;
            v6->f0x110_64 = 0;
            v6->f0x108_32 = 0;
        continue_b11:
            v6 = (void *)v6 + 288;
            v5 = (void *)v5 + 288;
        } while ((uint64_t)v6 != (uint64_t)v3 * 288 + (uint64_t)v4);
        v25 = 0;
        do {
            v26 = (void *)v4 + v25;
            v27 = v26 + 272;
            v28 = *(uint64_u *)v27;
            *(uint32_u *)(v26 + 268) = 0;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(v26 + 264) = 0;
            *(uint64_u *)v27 = 0;
            *(uint32_u *)(v26 + 236) = 0;
            v29 = v26 + 240;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(v26 + 232) = 0;
            *(uint64_u *)v29 = 0;
            v25 = v25 + 288;
        } while (((uint64_t)v3 << 5) + ((uint64_t)v3 << 8) != v25);
    }
    v31 = a1->f0x8_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
