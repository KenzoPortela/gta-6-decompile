#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e6bd80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140343b00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140643cd0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/1419cf730.h"
#include "unsorted/141d49650.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1454524e0.h"
#include "unsorted/145a4d920.h"
#include "unsorted/145d15290.h"

void sub_141e6bd80(struct s_141e6bd80_0 *a1)
{
    struct s_141e6bd80_32 *v1;
    uint32_t v2, v16, v21, v24, v26, v35;
    uint64_t v3, v6, v9, v10, v12, v15, v20, v23, v29, v31, v36, v38, v42;
    struct s_141e6bd80_33 *v4;
    void *v5, *v11, *v13, *v14, *v17, *v27, *v30, *v34, *v37, *v41;
    struct s_144079490_0 *v7;
    uint16_t v8, v40;
    struct s_141e6bd80_34 *v18, *v19;
    int32_t v22, v28;
    uint8_t v25;
    struct s_141e6bd80_35 *v32, *v33;
    struct s_141e6bd80_36 *v39;
    uint64_t local_170;
    uint8_t local_168[32];
    uint8_t local_148[128];
    uint8_t local_c8[64];

    sub_145d15290(a1);
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_c8, 0, 0);
    *(uint64_u *)&local_c8[29] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[37] = 1;
    *(uint8_t *)&local_c8[41] = 1;
    *(uint64_u *)&local_c8[44] = 0;
    *(uint64_u *)&local_c8[56] = 0;
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[16] = 0xffffffff000000e0;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 224) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_c8);
    if (v4->f0x94_32 == -1) {
        return;
    }
    v7 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 0;
    sub_145a4d920(v7, v4, local_168);
    v8 = *(uint16_u *)&local_168[8];
    if (v8 != 0) {
        *(uint64_u *)&local_168[16] = v8;
        v9 = 0;
        v10 = v8;
        do {
            v11 = *(ptr_u *)local_168;
            local_170 = 0;
            v12 = v9 << 3;
            if ((uint8_t)sub_1419cf730(*(uint64_u *)&g_14abcd240, *(uint64_u *)(v11 + v12), &local_170) == 0) goto continue_b38;
            sub_140643cd0();
            sub_141d49b50(local_148, 256, *(uint64_u *)(*(uint64_u *)local_168 + v12));
            sub_140643cd0();
            v13 = (void *)sub_1454524e0(local_148);
            v14 = (void *)local_170;
            sub_140c1b970(v14, v13);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, *(uint64_u *)v14,   &v15);
            v16 = a1->f0x8_32;
            if (v16 != 0) {
                v17 = (void *)(a1->f0x0_64 + ((v15 % v16) << 3));
                v18 = *(ptr_u *)v17;
                if (v18 != NULL) {
                    if (v15 != v18->f0x0_64) {
                        for (;;) {
                            v19 = (struct s_141e6bd80_34 *)v18->f0x10_64;
                            if (v19 == NULL) goto L_b18;
                            if (v15 == v19->f0x0_64) {
                                v17 = (void *)v18 + 16;
                                v18 = v19;
                                break;
                            }
                            v18 = v19;
                        }
                    }
                    *(uint64_u *)v17 = v18->f0x10_64;
                    sub_144d9c130(v18);
                    a1->f0x10_32 = a1->f0x10_32 - 1;
                }
            }
        L_b18:
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, *(uint64_u *)v14,   &v20);
            v21 = a1->f0x8_32;
            *(uint64_u *)&local_168[24] = v20;
            if (v21 == 0) {
                v22 = (uint32_t)sub_1400f6200(10);
                a1->f0x8_32 = v22;
                a1->f0x0_64 = sub_144f97130(v22 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v22 << 3);
                if (v22 != 0) {
                    v23 = 0;
                    do {
                        *(uint64_u *)(a1->f0x0_64 + (v23 << 3)) = 0;
                        v23 = v23 + 1;
                    } while ((uint32_t)v22 != v23);
                }
                a1->f0x17_8 = 1;
                v24 = v22;
                v25 = 0;
            } else {
                v24 = v21;
                v25 = a1->f0x17_8 == 0;
            }
            v26 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v26;
            if (v26 != v24 || v25 != 0) {
                v27 = (void *)a1->f0x0_64;
            } else {
                v28 = (uint32_t)sub_1400f6200(v24);
                v29 = (uint64_t)(uint32_t)v28 << 3;
                v27 = (void *)sub_144f97130(v28 < 0 ? 0xffffffffffffffff : v29);
                memset(v27, 0, v29);
                v30 = (void *)a1->f0x0_64;
                if (v24 != 0) {
                    v31 = 0;
                    do {
                        v32 = *(ptr_u *)(v30 + (v31 << 3));
                        while (v32 != NULL) {
                            v33 = (struct s_141e6bd80_35 *)v32->f0x10_64;
                            v34 = v27 + ((v32->f0x0_64 % (uint32_t)v28) << 3);
                            v32->f0x10_64 = *(uint64_u *)v34;
                            *(ptr_u *)v34 = v32;
                            v32 = v33;
                        }
                        v31 = v31 + 1;
                    } while (v31 != v24);
                }
                v10 = *(uint64_u *)&local_168[16];
                a1->f0x8_32 = v28;
                if (v30 == NULL) {
                    v35 = v28;
                } else {
                    sub_144d9c130(v30);
                    v35 = a1->f0x8_32;
                }
                a1->f0x0_64 = (uint64_t)v27;
                v24 = v35;
            }
            v36 = *(uint64_u *)&local_168[24];
            v37 = v27 + ((v36 % v24) << 3);
            v38 = *(uint64_u *)v37;
            v39 = (struct s_141e6bd80_36 *)sub_144f97130(24);
            if (v39 != NULL) {
                v39->f0x0_64 = v36;
                v39->f0x8_64 = (uint64_t)v14;
                v39->f0x10_64 = v38;
            }
            *(ptr_u *)v37 = v39;
        continue_b38:
            v9 = v9 + 1;
        } while (v9 != v10);
    }
    v40 = *(uint16_u *)&local_168[10];
    if (v40 == 0) {
        return;
    }
    v41 = *(ptr_u *)local_168;
    v42 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v41 + v42));
        v42 = v42 + 8;
    } while ((uint32_t)v40 << 3 != v42);
    if (v41 != NULL) {
        sub_144d9c130(v41);
    }
    return;
}
