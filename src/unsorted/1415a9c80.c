#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415a9c80.h"
#include "unsorted/140004b40.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140c213d0.h"
#include "unsorted/140c42200.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/141549da0.h"
#include "unsorted/14154ded0.h"
#include "unsorted/141665590.h"
#include "unsorted/144a5f740.h"
#include "unsorted/144a5f770.h"
#include "unsorted/144a5f790.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void *sub_1415a9c80(struct s_1415a9c80_0 *a1)
{
    uint16_t v1;
    void *v2, *v9, *v19, *v30;
    int32_t v3;
    uint64_t v4, v5, v7, v10, v13, v15, v16, v17, v20, v23, v25, v26, v29, v31;
    v256_t v6;
    uint32_t v8, v11, v18, v21, v27, v28;
    struct s_1415a9c80_32 *v12;
    struct class_1466cdba0 *v14;
    struct s_1415a9c80_33 *v22;
    struct class_1466cdbb0 *v24;
    uint8_t local_70[17];
    uint128_t local_58;

    v1 = a1->f0x0_16;
    local_58 = *(uint128_t *)((void *)a1 + 16);
    if ((uint8_t)sub_144a5f740(v1, &local_58) == 0) {
        v2 = NULL;
    } else {
        sub_140004b40(&g_14a031590);
        v3 = (uint32_t)sub_144a5f790();
        if (v3 < 0) {
            v2 = NULL;
        } else {
            v4 = (uint64_t)(uint32_t)v3 * 320;
            v2 = (void *)&g_14a02e380 + v4;
            sub_141665590(v2);
            v5 = v4 + (uint64_t)g_14a02e410;
            *(v256_u *)(g_14a02e3b0 + v4) = *(v256_u *)a1;
            *(uint32_u *)(g_14a02e3d0 + v4) = a1->f0x20_32;
            *(uint64_u *)(g_14a02e3d4 + v4) = a1->f0x24_64;
            *(uint32_u *)(g_14a02e3dc + v4) = a1->f0x2c_32;
            v6 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)(g_14a02e3e0 + v4) = *(v256_u *)((void *)a1 + 48);
            *(v256_u *)(g_14a02e3f0 + v4) = v6;
            if ((uint64_t)a1 + 96 != v5) {
                v7 = v4 + (uint64_t)g_14a02e414;
                v8 = *(uint32_u *)v7;
                if (v8 != 0) {
                    v9 = *(ptr_u *)(g_14a02e418 + v4);
                    v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                    for (;;) {
                        VCALL(v9, 0)(v9, 0);
                        if (v10 == 24) break;
                        v9 = v9 + 24;
                        v10 = v10 - 24;
                    }
                }
                *(uint32_u *)v7 = 0;
                v11 = a1->f0x64_32;
                if (v11 != 0) {
                    v12 = (struct s_1415a9c80_32 *)a1->f0x68_64;
                    v13 = v4 + (uint64_t)g_14a02e418;
                    v14 = *(ptr_u *)v13;
                    if (*(uint32_u *)v5 < v11) {
                        if (v14 != NULL) {
                            sub_144d9c130(v14);
                        }
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)v5 = 0;
                        v14 = (struct class_1466cdba0 *)sub_144d9c140(8, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
                        *(ptr_u *)v13 = v14;
                        if (v14 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v5 = v11;
                    }
                    v15 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                    do {
                        if (v14 == NULL) goto continue_b29;
                        v14->vt = (void *)&g_1466cdba0;
                        v14->f0x8_64 = 0;
                        if ((void *)v14 != v12) {
                            sub_140872980((void *)v14 + 8, v12->f0x8_64);
                        }
                        v14->f0x10_8 = v12->f0x10_8;
                        v14->f0x11_8 = v12->f0x11_8;
                        v14->vt = (void *)&g_1466cdba0;
                    continue_b29:
                        v14 = (void *)v14 + 24;
                        v12 = (void *)v12 + 24;
                        v15 = v15 - 24;
                    } while (v15 != 0);
                    *(uint32_u *)v7 = v11;
                }
            }
            v16 = v4 + (uint64_t)g_14a02e420;
            if ((uint64_t)a1 + 112 != v16) {
                v17 = v4 + (uint64_t)g_14a02e424;
                v18 = *(uint32_u *)v17;
                if (v18 != 0) {
                    v19 = *(ptr_u *)(g_14a02e428 + v4);
                    v20 = (uint64_t)v18 << 5;
                    for (;;) {
                        VCALL(v19, 0)(v19, 0);
                        if (v20 == 32) break;
                        v19 = v19 + 32;
                        v20 = v20 - 32;
                    }
                }
                *(uint32_u *)v17 = 0;
                v21 = a1->f0x74_32;
                if (v21 != 0) {
                    v22 = (struct s_1415a9c80_33 *)a1->f0x78_64;
                    v23 = v4 + (uint64_t)g_14a02e428;
                    v24 = *(ptr_u *)v23;
                    if (*(uint32_u *)v16 < v21) {
                        if (v24 != NULL) {
                            sub_144d9c130(v24);
                        }
                        *(uint64_u *)v23 = 0;
                        *(uint32_u *)v16 = 0;
                        v24 = (struct class_1466cdbb0 *)sub_144d9c140(8, (uint64_t)v21 << 5);
                        *(ptr_u *)v23 = v24;
                        if (v24 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v16 = v21;
                    }
                    v25 = (uint64_t)v21 << 5;
                    do {
                        if (v24 == NULL) goto continue_b44;
                        v24->vt = (void *)&g_1466cdba0;
                        v24->f0x8_64 = 0;
                        if ((void *)v24 != v22) {
                            sub_140872980((void *)v24 + 8, v22->f0x8_64);
                        }
                        v24->f0x10_8 = v22->f0x10_8;
                        v24->f0x11_8 = v22->f0x11_8;
                        v24->vt = (void *)&g_1466cdbb0;
                        v24->f0x18_32 = v22->f0x18_32;
                        v24->f0x1c_32 = v22->f0x1c_32;
                    continue_b44:
                        v24 = (void *)v24 + 32;
                        v22 = (void *)v22 + 32;
                        v25 = v25 - 32;
                    } while (v25 != 0);
                    *(uint32_u *)v17 = v21;
                }
            }
            *(uint32_u *)(g_14a02e438 + v4) = a1->f0x88_32;
            *(uint64_u *)(g_14a02e430 + v4) = a1->f0x80_64;
            *(uint32_u *)(g_14a02e43c + v4) = a1->f0x8c_32;
            *(uint32_u *)(g_14a02e440 + v4) = a1->f0x90_32;
            *(uint64_u *)(g_14a02e444 + v4) = a1->f0x94_64;
            *(uint64_u *)(g_14a02e44c + v4) = a1->f0x9c_64;
            *(uint32_u *)(g_14a02e454 + v4) = a1->f0xa4_32;
            *(uint32_u *)(g_14a02e458 + v4) = a1->f0xa8_32;
            *(uint32_u *)(g_14a02e45c + v4) = a1->f0xac_32;
            *(uint32_u *)(g_14a02e460 + v4) = a1->f0xb0_32;
            v26 = a1->f0xbf_64;
            *(uint64_u *)(g_14a02e468 + v4) = a1->f0xb8_64;
            *(uint64_u *)(g_14a02e46f + v4) = v26;
            v27 = *(uint32_u *)&g_14a02e350 + 1;
            *(uint32_u *)&g_14a02e350 = v27;
            *(uint32_u *)(g_14a02e3a0 + v4) = v27;
            sub_140c42db0(&g_14a02e358, local_70, &g_14a02e350);
            v28 = *(uint32_u *)&local_70[12];
            if (*(uint8_t *)&local_70[16] == 0) {
                v29 = v28 >> 4;
                v30 = *(ptr_u *)local_70;
                v31 = v28 & 0xf;
            } else {
                v30 = *(ptr_u *)local_70;
                v31 = v28 & 0xf;
                v29 = v28 >> 4;
                *(uint32_u *)(v30 + v29 * 144 + (v31 << 3) + 16) = *(uint32_u *)&g_14a02e350;
            }
            *(uint32_u *)(v30 + v29 * 144 + (v31 << 3) + 20) = v3;
            sub_144a5f770(v2);
        }
        sub_144d9dab0(&g_14a031590);
    }
    return v2;
}
