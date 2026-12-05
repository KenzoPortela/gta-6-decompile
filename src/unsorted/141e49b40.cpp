#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e49b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14372ef40.h"
#include "unsorted/143731140.h"
#include "unsorted/14373ee90.h"
#include "unsorted/14373ef00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"

void sub_141e49b40(void)
{
    struct s_141e49b40_32 *v1;
    uint32_t v2, v10, v11, v18, v19, v21, v27, v32, v33;
    uint64_t v3, v6, v8, v13, v15, v20, v23, v29, v30;
    struct s_141e49b40_33 *v4, *v34;
    void *v5, *v7, *v14, *v22, *v26;
    struct s_141e49b40_34 *v9;
    int32_t v12;
    struct s_141e49b40_35 *v16, *v17;
    struct s_141e49b40_36 *v24, *v25;
    struct s_141e49b40_37 *v28;
    struct s_141e49b40_38 *v31;
    uint64_t local_120;
    uint8_t local_118[12];
    uint8_t local_108[128];
    uint8_t local_88[64];

    if (*(uint64_u *)&g_148eff550 == 0) {
        return;
    }
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff000000e1;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 225) {
            v4 = ((struct s_14041bc50_35 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v4->f0x94_32 == -1) {
        return;
    }
    v7 = ((char *)((void *)v4)) + 148;
    do {
        *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        if ((uint8_t)sub_14373ee90(local_108, v4) != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_108,   &v8);
            v9 = ((struct s_1400fb5b0_0 *)(*(ptr_u *)&g_148eff550));
            v10 = v9->f0x8_32;
            if (v10 != 0) {
                v11 = v10;
            } else {
                v12 = (uint32_t)sub_1400f6200(10);
                v9->f0x8_32 = v12;
                v9->f0x0_64 = sub_144f97130(v12 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v12 << 3);
                if (v12 != 0) {
                    v13 = 0;
                    do {
                        *(uint64_u *)(v9->f0x0_64 + (v13 << 3)) = 0;
                        v13 = v13 + 1;
                    } while ((uint32_t)v12 != v13);
                }
                v9->f0x17_8 = 1;
                v11 = v12;
            }
            local_120 = (uint64_t)v7;
            v14 = (void *)v9->f0x0_64;
            v15 = (uint32_t)v8 % v11;
            v16 = ((struct s_141e49b40_35 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
            v17 = v16;
            while (v17 != NULL) {
                if ((uint32_t)v8 == v17->f0x0_32) goto L_b31;
                v17 = (struct s_141e49b40_35 *)v17->f0x28_64;
            }
            v18 = v9->f0x10_32 + 1;
            v9->f0x10_32 = v18;
            if (v18 == v11 && v9->f0x17_8 != 0) {
                v19 = (uint32_t)sub_1400f6200(v11);
                v20 = (uint64_t)v19 << 3;
                v14 = (void *)sub_144f97130((int32_t)v19 < 0 ? 0xffffffffffffffff : v20);
                memset(v14, 0, v20);
                v21 = v9->f0x8_32;
                v22 = (void *)v9->f0x0_64;
                if (v21 != 0) {
                    v23 = 0;
                    do {
                        v24 = ((struct s_141e49b40_36 *)(*(ptr_u *)(((char *)(v22)) + (v23 << 3))));
                        while (v24 != NULL) {
                            v25 = (struct s_141e49b40_36 *)v24->f0x28_64;
                            v26 = ((char *)(v14)) + ((uint64_t)(v24->f0x0_32 % v19) << 3);
                            v24->f0x28_64 = *(uint64_u *)v26;
                            *(ptr_u *)v26 = v24;
                            v24 = v25;
                        }
                        v23 = v23 + 1;
                    } while (v23 != v21);
                }
                v9->f0x8_32 = v19;
                if (v22 == NULL) {
                    v27 = v19;
                } else {
                    sub_144d9c130(((uint64_t)(v22)));
                    v27 = v9->f0x8_32;
                }
                v9->f0x0_64 = (uint64_t)v14;
                v15 = (uint32_t)v8 % v27;
                v16 = ((struct s_141e49b40_35 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
            }
            v28 = (struct s_141e49b40_37 *)sub_144f97130(48);
            if (v28 != NULL) {
                v28->f0x0_32 = v8;
                *(v256_u *)&v28->f0x8_64 = v256(0, 0, 0, 0);
                ((struct class_1464ecba0 *)((struct class_1464ecba0 *)&v28->f0x8_64))->ctor();
                v28->f0x8_64 = (uint64_t)&g_1464ef070;
                v28->f0x24_32 = 0;
                v28->f0x28_64 = (uint64_t)v16;
                v14 = (void *)v9->f0x0_64;
            }
            v29 = v15 << 3;
            *(ptr_u *)(((char *)(v14)) + v29) = v28;
            v17 = ((struct s_141e49b40_35 *)(*(ptr_u *)(v9->f0x0_64 + v29)));
        L_b31:
            v30 = sub_1437312a0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v4, ((char *)((void *)v17)) + 8);
            v7 = (void *)local_120;
            if ((uint8_t)v30 != 0) {
                ((struct class_1464eccb8 *)((struct class_1464eccb8 *)local_118))->ctor();
                VCALL(&v17->f0x8_64, 2)(((char *)((void *)v17)) + 8, local_118);
                v17->f0x20_32 = *(uint32_u *)&local_118[8];
            }
        }
        v31 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v32 = v31->f0x4_32;
        v33 = *(uint32_u *)v7 + 1;
        for (;;) {
            if (v33 >= v32) {
                v4 = ((struct s_14041bc50_35 *)(((char *)((void *)v31)) + 96));
                break;
            }
            v34 = (struct s_141e49b40_33 *)(v31->f0x8_64 + (uint64_t)v33 * 192);
            if (v34->f0x90_32 == v4->f0x90_32) {
                v4 = v34;
                break;
            }
            v33 = v33 + 1;
        }
        v7 = ((char *)((void *)v4)) + 148;
    } while (v4->f0x94_32 != -1);
    return;
}
