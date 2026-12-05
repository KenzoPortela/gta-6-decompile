#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e8c90.h"
#include "unsorted/1401808c0.h"
#include "unsorted/14076b190.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1416e8c90(struct s_1416e8c90_0 *a1)
{
    uint16_t v1, v2, v11, v12, v18;
    uint64_t v3, v7, v14, v17, v20, v21, v24, v28, v29, v30;
    struct s_1416e8c90_32 *v4;
    struct s_1416e8c90_33 *v5, *v6;
    v256_t v8;
    uint8_t v9;
    void *v10, *v15, *v16, *v22, *v27;
    struct s_1416e8c90_34 *v13, *v19;
    struct s_1416e8c90_35 *v23;
    uint32_t v25, v26;

    v1 = *(uint16_u *)&g_14a9d76a0;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_14a9d7698;
    } else {
        *(uint16_u *)&g_14a9d76a0 = v2;
        *(uint16_u *)&g_14a9d76a2 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7698 = 0;
            return v1;
        }
        v4 = (struct s_1416e8c90_32 *)sub_1416e8f20(v2);
        *(ptr_u *)&g_14a9d7698 = v4;
        v3 = *(uint16_u *)&g_14a9d76a0;
    }
    if ((uint16_t)v3 == 0) {
        return v3;
    }
    v5 = (struct s_1416e8c90_33 *)a1->f0x0_64;
    v6 = v5;
    do {
        v7 = v6->f0x40_64;
        v4->f0x40_64 = v7;
        v8 = *(v256_u *)v6;
        *(v256_u *)((void *)v4 + 32) = *(v256_u *)((void *)v6 + 32);
        *(v256_u *)v4 = v8;
        v9 = v6->f0x48_8;
        v4->f0x48_8 = v9;
        if ((void *)v4 == v6) {
            v10 = (void *)((v7 & 0xffffffffffffff00) | v9);
            goto continue_b19;
        }
        v11 = v4->f0x58_16;
        if (v11 != v6->f0x58_16) {
            v12 = v4->f0x5a_16;
            if (v12 != 0) {
                v13 = (struct s_1416e8c90_34 *)v4->f0x50_64;
                v14 = 0;
                do {
                    v15 = (void *)v13 + v14;
                    *(uint32_u *)(v15 + 12) = 0;
                    v16 = v15 + 16;
                    v17 = *(uint64_u *)v16;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    *(uint32_u *)(v15 + 8) = 0;
                    *(uint64_u *)v16 = 0;
                    v14 = v14 + 24;
                } while ((uint64_t)((uint32_t)v12 << 3) * 3 != v14);
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
            }
            v18 = v6->f0x58_16;
            if (v4->f0x58_16 == v18) {
                v10 = (void *)(uint64_t)v18;
                v19 = (struct s_1416e8c90_34 *)v4->f0x50_64;
            } else {
                v4->f0x58_16 = v18;
                v4->f0x5a_16 = v18;
                if (v18 == 0) {
                    v4->f0x50_64 = 0;
                    v10 = (void *)(uint64_t)v18;
                    goto continue_b19;
                }
                v20 = (uint64_t)((uint32_t)v18 << 3) * 3;
                v19 = (struct s_1416e8c90_34 *)sub_144d9c140(8, v20);
                v21 = 0;
                do {
                    v22 = (void *)v19 + v21;
                    if (v22 != NULL) {
                        *(uint32_u *)v22 = 0;
                        *(uint128_u *)(v22 + 8) = 0;
                    }
                    v21 = v21 + 24;
                } while (v20 != v21);
                v4->f0x50_64 = (uint64_t)v19;
                v10 = (void *)(uint64_t)v4->f0x58_16;
            }
        } else {
            v10 = (void *)(uint64_t)v11;
            v19 = (struct s_1416e8c90_34 *)v4->f0x50_64;
        }
        if ((uint16_t)(uint64_t)v10 == 0) goto continue_b19;
        v23 = (struct s_1416e8c90_35 *)v6->f0x50_64;
        v24 = (uint64_t)((uint32_t)(uint16_t)(uint64_t)v10 << 3) * 3;
        do {
            v25 = v23->f0x0_32;
            v19->f0x0_32 = v25;
            if ((void *)v23 == v19) {
                v10 = (void *)(uint64_t)v25;
                goto continue_b18;
            }
            v19->f0xc_32 = 0;
            v26 = v23->f0xc_32;
            if (v26 == 0) {
                v10 = (void *)(uint64_t)v25;
                goto continue_b18;
            }
            v27 = (void *)v23->f0x10_64;
            v28 = (uint64_t)v26 << 2;
            if (v19->f0x8_32 < v26) {
                v29 = v19->f0x10_64;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                v19->f0x10_64 = 0;
                v19->f0x8_32 = 0;
                v30 = sub_144d9c140(4, v28);
                v19->f0x10_64 = v30;
                if (v30 == 0) {
                    __trap("bp");
                }
                v19->f0x8_32 = v26;
            }
            v10 = (void *)memcpy(v19->f0x10_64, v27, v28);
            v19->f0xc_32 = v26;
        continue_b18:
            v23 = (void *)v23 + 24;
            v19 = (void *)v19 + 24;
            v24 = v24 - 24;
        } while (v24 != 0);
    continue_b19:
        v6 = (void *)v6 + 96;
        v4 = (void *)v4 + 96;
    } while ((uint64_t)v6 != ((uint32_t)((uint64_t)(uint16_t)v3 * 3) << 5) + (uint64_t)v5);
    return (uint64_t)v10;
}

void *sub_1416e8f20(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 5) + (v1 << 6);
        v3 = (void *)sub_144d9c140(8, v2);
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (v5 != NULL) {
                *(uint32_u *)v5 = 0;
                *(uint32_u *)(v5 + 8) = 0;
                *(uint64_u *)(v5 + 16) = 0;
                *(uint32_u *)(v5 + 24) = 0;
                *(uint64_u *)(v5 + 32) = 0;
                *(uint32_u *)(v5 + 40) = 0;
                *(uint64_u *)(v5 + 48) = 0;
                *(uint32_u *)(v5 + 56) = 0;
                *(uint64_u *)(v5 + 64) = 0;
                *(uint64_u *)(v5 + 80) = 0;
                *(uint32_u *)(v5 + 88) = 0;
                *(uint8_t *)(v5 + 72) = 1;
            }
            v4 = v4 + 96;
            if (v2 == v4) {
                return v3;
            }
        }
    }
    return NULL;
}
