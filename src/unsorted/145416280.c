#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145416280.h"
#include "unsorted/1412f9610.h"
#include "unsorted/141b21600.h"
#include "unsorted/141d27cb0.h"
#include "unsorted/14483ba20.h"
#include "unsorted/14484d240.h"

int8_t sub_145416280(struct s_145416280_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4)
{
    struct s_145416280_32 *v1;
    uint64_t v2, v5, v9, v10, v14, v17, v19;
    uint32_t v3, v6, v12, v16;
    void *v4, *v8, *v11, *v13, *v18;
    struct s_145416280_33 *v7;
    uint8_t v15;

    if ((a1->f0x154_8 & 1) != 0) {
        v1 = (struct s_145416280_32 *)a1->f0x48_64;
        if (v1 == NULL) {
            v2 = 0;
            v1 = NULL;
        } else {
            v3 = *(uint32_u *)&g_149e541a4;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_149e541a8;
                v5 = 0;
                for (;;) {
                    if (*(uint64_u *)(v4 + v5) == (uint64_t)v1) {
                        return 0;
                    }
                    v5 = v5 + 8;
                    if ((uint64_t)v3 << 3 == v5) break;
                }
            }
            v2 = *(uint64_u *)(v1->f0x20_64 + 96);
        }
    } else {
        v2 = 0;
        v1 = NULL;
    }
    v6 = *(uint32_u *)&g_149e54184;
    v7 = *(ptr_u *)&g_149e54188;
    v8 = (void *)v7 + (uint64_t)v6 * 24;
    if (v6 == 0) {
        v9 = v6;
    } else {
        v10 = a4;
        if (v2 != 0) {
            for (;;) {
                if (v7->f0x0_64 != v10) goto continue_1454163d0;
                v11 = (void *)v7->f0x10_64;
                v12 = v7->f0xc_32;
                if (v12 == 0) {
                    v13 = v11;
                } else {
                    v13 = v11;
                    v14 = (uint64_t)v12 << 3;
                    while (*(uint64_u *)v13 != v2) {
                        if (v14 == 8) goto continue_1454163d0;
                        v13 = v13 + 8;
                        v14 = v14 - 8;
                    }
                }
                v9 = (uint64_t)v11 + ((uint64_t)v12 << 3);
                if ((uint64_t)v13 != v9) break;
            continue_1454163d0:
                v7 = (void *)v7 + 24;
                if (v7 == v8) {
                    return 0;
                }
            }
        } else {
            v9 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            while (v7->f0x0_64 != v10 || v7->f0xc_32 != 0) {
                if (v9 == 24) {
                    return 0;
                }
                v7 = (void *)v7 + 24;
                v9 = v9 - 24;
            }
        }
    }
    v15 = v7 != v8;
    if (v1 == NULL || v7 == v8) {
        return v15;
    }
    v16 = *(uint32_u *)&g_149e541a4;
    if (v16 != *(uint32_u *)&g_149e541a0) {
        v17 = v16;
    } else {
        sub_14484ed90((v16 > 1 ? v16 >> 1 : 1) + v16);
        v17 = *(uint32_u *)&g_149e541a4;
    }
    v18 = *(ptr_u *)&g_149e541a8;
    v19 = (uint32_t)v17;
    *(uint32_u *)&g_149e541a4 = v17 + 1;
    *(ptr_u *)(v18 + (v19 << 3)) = v1;
    return 1;
}
