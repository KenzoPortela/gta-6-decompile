#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145462180.h"
#include "unsorted/140004b40.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14066d670.h"
#include "unsorted/1407bd800.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140a9a070.h"
#include "unsorted/140a9a1b0.h"
#include "unsorted/144880d60.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f4e390.h"

void sub_145462180(void)
{
    void *v1, *v6;
    uint32_t v2, v3, v4, v7, v17, v18, v19, v20;
    uint64_t v5, v10, v14, v15, v16, v21;
    struct s_145462180_32 *v8;
    struct s_145462180_33 *v9;
    struct s_145462180_35 *v11;
    uint128_t v12;
    struct s_145462180_36 *v13;

    sub_140004b40(&g_14999e5d0);
    v1 = *(ptr_u *)&g_14999e5c8;
    v2 = *(uint32_u *)&g_14999e5c0 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v5 == (uint64_t)v2 * 9) {
        sub_144d9dab0(&g_14999e5d0); return;
    }
    v6 = v1 + (v5 + 16);
    v7 = v2;
    do {
        v8 = *(ptr_u *)v6;
        if (v8->f0x4_32 != 0) {
            v9 = (struct s_145462180_33 *)v8->f0x8_64;
            do {
                if ((uint8_t)sub_140a9a070(*(uint64_u *)(*(uint64_u *)(v8->f0x38_64 + 272) + 144), v9) != 0) {
                    v10 = v9->f0x0_32;
                    v11 = *(ptr_u *)(v8->f0x38_64 + 272);
                    __unknown("unlifted vcvtps2ph",   v9->f0xc_32,   &v12);
                    *(uint16_u *)(v11->f0x90_64 + (v10 << 6) + 60) = v12;
                    v13 = *(ptr_u *)(v8->f0x10_64 + (v10 << 3));
                    if (v13 != NULL) {
                        if ((uint8_t)sub_144f4e390(v13, 30) == 0) {
                            v14 = sub_1409d3e70(0xeaf6f218, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                            VCALL(v13, 60)(v13, 30, 1, (uint32_t)v14);
                            v13->f0x90_8 = 255;
                            v13->f0x94_8 = v13->f0x94_8 | 0x80;
                        }
                    }
                    v15 = v8->f0x4_32 - 1;
                    v16 = (v15 << 4) + v8->f0x8_64;
                    if (v16 != (uint64_t)v9) {
                        *(uint128_u *)v9 = *(uint128_u *)v16;
                        v15 = v8->f0x4_32 - 1;
                    }
                    v8->f0x4_32 = v15;
                } else {
                    v15 = v8->f0x4_32;
                    v9 = (void *)v9 + 16;
                }
            } while ((uint64_t)v9 != ((uint64_t)(uint32_t)v15 << 4) + v8->f0x8_64);
            if ((uint32_t)v15 != 0) {
                if (v3 == v7) {
                    v7 = v3;
                    goto continue_b16;
                }
                for (;;) {
                    v17 = v3 + 1;
                    if (v17 >= v7) {
                        if (v17 != v7) {
                            v3 = v17;
                            continue;
                        }
                        v3 = v7;
                        goto continue_b16;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                        v3 = v17;
                        goto continue_b16;
                    }
                    v3 = v17;
                }
            }
        }
        if (v3 != v7) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
                v18 = v3 + 1;
                if (v7 == v18) {
                    v3 = v7;
                    break;
                }
                v3 = v18;
            }
        }
        sub_140a9a1b0(v3);
        v1 = *(ptr_u *)&g_14999e5c8;
        v19 = *(uint32_u *)&g_14999e5c0 << 4;
        if (v3 == v19) {
            v7 = v3;
        } else {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) {
                    v7 = v19;
                    break;
                }
                v20 = v3 + 1;
                if (v19 == v20) {
                    v7 = v19;
                    v3 = v7;
                    break;
                }
                v3 = v20;
            }
        }
    continue_b16:
        v21 = (uint64_t)(v3 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v3 & 0xf) << 3);
        v6 = (void *)(v21 + 16);
    } while (v21 != (uint64_t)(*(uint32_u *)&g_14999e5c0 & 0xfffffff) * 144 + *(uint64_u *)&g_14999e5c8);
    sub_144d9dab0(&g_14999e5d0); return;
}
