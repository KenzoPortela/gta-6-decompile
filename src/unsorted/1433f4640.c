#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f4640.h"
#include "unsorted/140001000.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14026cc00.h"
#include "unsorted/14026cce0.h"
#include "unsorted/144f917a0.h"

void sub_1433f4640(void *a1)
{
    int32_t v1, v14;
    void *v2, *v10, *v11, *v13, *v15, *v23, *v24, *v26;
    uint64_t v3, v4, v12, v16, v17, v25;
    uint32_t v5, v7, v8, v9, v18, v20, v21, v22;
    struct s_1433f4640_32 *v6;
    struct s_1433f4640_33 *v19;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(uint32_u *)&g_149df780c;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_149df7810;
        v3 = 0;
        do {
            v4 = (uint64_t)v2 + v3 + 4;
            v5 = *(uint32_u *)v4;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)&g_14ab7f648;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((v5 ^ v8) <= 0x1ffff) {
                    v9 = v6->f0x30_32;
                    if ((v8 & v9) == v9) {
                        v10 = (void *)v6->f0x0_64;
                        if (v10 != NULL) {
                            v11 = v10 + v7 * v6->f0x8_32;
                            sub_144f92060(v11, local_48);
                            v12 = VCALL(a1, 22)(a1, local_48);
                            v2 = *(ptr_u *)&g_149df7810;
                            if ((uint8_t)v12 == 0) goto continue_b4;
                            v13 = v11 + 112;
                            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfb;
                            *(uint32_u *)v4 = 0x1ffff;
                            goto continue_b4;
                        }
                    }
                }
            }
        continue_b4:
            v3 = v3 + 20;
        } while ((uint64_t)(((int64_t)v1 << 2) + ((int64_t)v1 << 4)) != v3);
    }
    v14 = *(uint32_u *)&g_149df781c;
    if (v14 < 1) {
        return;
    }
    v15 = *(ptr_u *)&g_149df7820;
    v16 = 0;
    do {
        v17 = (uint64_t)v15 + v16 + 4;
        v18 = *(uint32_u *)v17;
        if (v18 != 0x1ffff) {
            v19 = *(ptr_u *)&g_14ab7f648;
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((v18 ^ v21) <= 0x1ffff) {
                v22 = v19->f0x30_32;
                if ((v21 & v22) == v22) {
                    v23 = (void *)v19->f0x0_64;
                    if (v23 != NULL) {
                        v24 = v23 + v20 * v19->f0x8_32;
                        sub_144f92060(v24, local_58);
                        v25 = VCALL(a1, 22)(a1, local_58);
                        v15 = *(ptr_u *)&g_149df7820;
                        if ((uint8_t)v25 == 0) goto continue_b15;
                        v26 = v24 + 112;
                        *(uint8_t *)v26 = *(uint8_t *)v26 & 0xfb;
                        *(uint32_u *)v17 = 0x1ffff;
                        goto continue_b15;
                    }
                }
            }
        }
    continue_b15:
        v16 = v16 + 24;
    } while ((uint64_t)(((int64_t)v14 << 3) + ((int64_t)v14 << 4)) != v16);
    return;
}
