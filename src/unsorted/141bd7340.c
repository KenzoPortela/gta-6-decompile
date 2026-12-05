#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd7340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140997150.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/141401460.h"
#include "unsorted/141d4f830.h"
#include "unsorted/142680800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a4d3c0.h"
#include "unsorted/145a4d410.h"

void sub_141bd7340(struct s_141bd7340_0 *a1)
{
    struct s_141bd7340_32 *v1;
    uint32_t v2, v19, v23, v25, v36;
    uint64_t v3, v6, v9, v11, v12, v15, v17, v20, v21, v24, v28, v30, v37, v40, v43;
    struct s_141bd7340_33 *v4;
    void *v5, *v10, *v22, *v31, *v32, *v39, *v42;
    uint16_t v7, v13, v16, v26, v33, v41;
    struct s_141bd7340_36 *v8, *v14, *v18;
    struct s_141d4f830_0 *v27, *v29, *v34;
    struct s_141bd7340_34 *v35;
    struct s_141bd7340_35 *v38;
    uint64_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_98, 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff000001c7;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 455) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_98);
    if (v4->f0x94_32 != -1) {
        a1->f0xb0_8 = 1;
        v7 = a1->f0xc2_16;
        if (v7 != 0) {
            v8 = (struct s_141bd7340_36 *)a1->f0xb8_64;
            v9 = 0;
            do {
                v10 = (void *)v8 + v9;
                if (*(uint16_u *)(v10 + 26) == 0) goto continue_b18;
                v11 = *(uint64_u *)(v10 + 16);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            continue_b18:
                v9 = v9 + 32;
            } while ((uint32_t)v7 << 5 != v9);
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
        }
        a1->f0xb8_64 = 0;
        a1->f0xc0_32 = 0;
        sub_145a4d3c0(*(uint64_u *)&g_14abcd240, v4, (void *)a1 + 176);
        v12 = a1->f0xd0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0xd0_64 = 0;
        a1->f0xd8_32 = 0;
        a1->f0xc8_8 = 1;
        v13 = a1->f0xc0_16;
        v14 = (struct s_141bd7340_36 *)a1->f0xb8_64;
        if (((v14 == NULL) | (v13 == 0)) == 0) {
            v15 = 0;
            v16 = v13;
            for (;;) {
                if (v14 != NULL) {
                    v17 = (v15 << 5) + (uint64_t)v14;
                    if (v16 == 0) {
                        v18 = v14;
                    } else {
                        v19 = *(uint32_u *)v17;
                        v20 = v16;
                        v18 = v14;
                        do {
                            v21 = v20 >> 1;
                            v22 = (void *)v18 + (v21 << 5);
                            v23 = *(uint32_u *)v22;
                            v20 = v23 >= v19 ? v21 : ~v21 + v20;
                            v18 = (struct s_141bd7340_36 *)(v23 < v19 ? (uint64_t)v22 + 32 : (uint64_t)v18);
                        } while ((int64_t)v20 > 0);
                    }
                    if ((uint64_t)v18 != (uint64_t)v14 + ((uint32_t)v16 << 5) && v18->f0x0_32 == *(uint32_u *)v17) {
                        if (v18->f0x18_16 != 0) {
                            local_120 = v15;
                            v24 = 0;
                            do {
                                v25 = *(uint32_u *)(v18->f0x10_64 + (v24 << 2));
                                a1->f0xc8_8 = 0;
                                v26 = a1->f0xd8_16;
                                v27 = (struct s_141d4f830_0 *)a1->f0xd0_64;
                                if (v26 != a1->f0xda_16) {
                                    v28 = v26;
                                    v29 = v27;
                                } else {
                                    v30 = (uint64_t)v26 << 3;
                                    v29 = (struct s_141d4f830_0 *)sub_144d9c140(4, v30 + 128);
                                    memcpy(v29, v27, v30);
                                    if (v29 != NULL) {
                                        *(uint64_u *)((void *)v29 + v30) = 0;
                                    }
                                    v31 = (void *)v29 + v30;
                                    *(v256_u *)(v31 + 8) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v31 + 40) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v31 + 72) = v256(0, 0, 0, 0);
                                    *(uint128_u *)(v31 + 104) = 0;
                                    *(uint64_u *)(v31 + 120) = 0;
                                    if (v27 != NULL) {
                                        sub_144d9c130(v27);
                                    }
                                    a1->f0xda_16 = v26 + 16;
                                    a1->f0xd0_64 = (uint64_t)v29;
                                    v28 = a1->f0xd8_16;
                                }
                                v24 = v24 + 1;
                                a1->f0xd8_16 = v28 + 1;
                                v32 = (void *)v29 + ((uint64_t)(uint16_t)v28 << 3);
                                *(uint32_u *)v32 = v25;
                                *(uint32_u *)(v32 + 4) = *(uint32_u *)v17;
                            } while (v24 < v18->f0x18_16);
                            v15 = local_120;
                            v16 = a1->f0xc0_16;
                        }
                    }
                }
                v15 = v15 + 1;
                if (v15 >= v16) break;
                v14 = (struct s_141bd7340_36 *)a1->f0xb8_64;
            }
            if ((a1->f0xc8_8 & 1) == 0) {
                v33 = a1->f0xd8_16;
                if (v33 != 0) {
                    v34 = (struct s_141d4f830_0 *)a1->f0xd0_64;
                    sub_141d4f830(v34, (void *)v34 + ((uint64_t)v33 << 3), v33);
                }
                a1->f0xc8_8 = 1;
            }
        }
    }
    v35 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_98, 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff00000241;
    v36 = v35->f0x4_32 + 1;
    v37 = 0xffffffffffffff40;
    for (;;) {
        if (v36 == 1) {
            v38 = (void *)v35 + 96;
            break;
        }
        v39 = (void *)v35->f0x8_64;
        v40 = v37 + 192;
        if (*(uint32_u *)(v39 + v37 + 336) == 577) {
            v38 = v39 + v40;
            break;
        }
        v36 = v36 - 1;
        v37 = v40;
    }
    sub_1403c9020(local_98);
    if (v38->f0x94_32 == -1) {
        return;
    }
    a1->f0xe0_8 = 1;
    v41 = a1->f0xf2_16;
    if (v41 != 0) {
        v42 = (void *)a1->f0xe8_64;
        v43 = 0;
        do {
            sub_142695840(*(uint64_u *)(v42 + v43 + 8));
            v43 = v43 + 32;
        } while ((uint32_t)v41 << 5 != v43);
        if (v42 != NULL) {
            sub_144d9c130(v42);
        }
    }
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    sub_145a4d410(*(uint64_u *)&g_14abcd240, v38, (void *)a1 + 224); return;
}
