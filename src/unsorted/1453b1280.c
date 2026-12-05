#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b1280.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013eed0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1441f6c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1456d4250.h"
#include "unsorted/1456d4260.h"

void sub_1453b1280(void)
{
    uint32_t v1, v5, v11, v12, v13, v17, v21, v26, v27, v28;
    struct s_1453b1280_32 *v2, *v3;
    void *v4, *v7, *v8, *v15, *v20, *v23, *v24, *v30;
    uint64_t v6, v10, v14, v16, v22, v29, v31;
    struct s_1452e2b10_0 *v9;
    struct s_1453b1280_34 *v18, *v19;
    struct s_1452e2b10_0 *v25;
    uint64_t local_58;
    uint8_t local_50[32];

    local_58 = (uint64_t)&g_14ab83b80;
    *(ptr_u *)local_50 = &local_58;
    *(ptr_u *)&local_50[8] = (void *)sub_1456d4250;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_14073f7a0(local_50);
    v1 = *(uint32_u *)&g_14ab83d24;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab83d28;
        v3 = v2;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = v3->f0x4_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = v4 + v6;
                    v8 = v7 + 8;
                    v9 = *(ptr_u *)v8;
                    if (v9 != NULL) {
                        sub_1452e2b10(v9, *(uint16_u *)v7);
                    }
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 24;
                } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v6);
                v4 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = 0;
            if ((uint64_t)v3 + 16 != (uint64_t)v4 && v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x0_32 = 32;
            v3->f0x8_64 = 0;
            v3 = (void *)v3 + 784;
        } while ((uint64_t)v3 != (uint64_t)v1 * 784 + (uint64_t)v2);
    }
    *(uint32_u *)&g_14ab83d24 = 0;
    v10 = sub_144e3bfa0(&g_14ab83cd8) + 4;
    v11 = *(uint32_u *)v10;
    v12 = v11 + 1;
    if (v11 != -1) {
        if (*(uint32_u *)&g_14ab83d20 < v12) {
            sub_1456d43b0(&g_14ab83d20, v12);
            v13 = *(uint32_u *)&g_14ab83d24;
        } else {
            v13 = 0;
        }
        if (v13 != v12) {
            v14 = (uint64_t)v13 * 784;
            v15 = (void *)(*(uint64_u *)&g_14ab83d28 + v14);
            v16 = (uint64_t)v12 * 784 - v14;
            do {
                if (v15 != NULL) {
                    *(ptr_u *)(v15 + 8) = v15 + 16;
                    *(uint64_u *)v15 = 32;
                }
                v15 = v15 + 784;
                v16 = v16 - 784;
            } while (v16 != 0);
        }
    }
    *(uint32_u *)&g_14ab83d24 = v12;
    v17 = *(uint32_u *)&g_14ab83d14;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_14ab83d18;
        v19 = v18;
        do {
            v20 = (void *)v19->f0x8_64;
            v21 = v19->f0x4_32;
            if (v21 != 0) {
                v22 = 0;
                do {
                    v23 = v20 + v22;
                    v24 = v23 + 8;
                    v25 = *(ptr_u *)v24;
                    if (v25 != NULL) {
                        sub_1452e2b10(v25, *(uint16_u *)v23);
                    }
                    *(uint64_u *)v24 = 0;
                    v22 = v22 + 24;
                } while (((uint64_t)v21 << 3) + ((uint64_t)v21 << 4) != v22);
                v20 = (void *)v19->f0x8_64;
            }
            v19->f0x4_32 = 0;
            if ((uint64_t)v19 + 16 != (uint64_t)v20 && v20 != NULL) {
                sub_144d9c130(v20);
            }
            v19->f0x0_32 = 32;
            v19->f0x8_64 = 0;
            v19 = (void *)v19 + 784;
        } while ((uint64_t)v19 != (uint64_t)v17 * 784 + (uint64_t)v18);
    }
    *(uint32_u *)&g_14ab83d14 = 0;
    v26 = *(uint32_u *)v10;
    v27 = v26 + 1;
    if (v26 == -1) {
        *(uint32_u *)&g_14ab83d14 = v27;
        return;
    }
    if (*(uint32_u *)&g_14ab83d10 < v27) {
        sub_1456d43b0(&g_14ab83d10, v27);
        v28 = *(uint32_u *)&g_14ab83d14;
    } else {
        v28 = 0;
    }
    if (v28 == v27) {
        *(uint32_u *)&g_14ab83d14 = v27;
        return;
    }
    v29 = (uint64_t)v28 * 784;
    v30 = (void *)(*(uint64_u *)&g_14ab83d18 + v29);
    v31 = (uint64_t)v27 * 784 - v29;
    do {
        if (v30 != NULL) {
            *(ptr_u *)(v30 + 8) = v30 + 16;
            *(uint64_u *)v30 = 32;
        }
        v30 = v30 + 784;
        v31 = v31 - 784;
    } while (v31 != 0);
    *(uint32_u *)&g_14ab83d14 = v27;
    return;
}
