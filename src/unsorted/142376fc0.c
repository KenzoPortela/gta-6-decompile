#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142376fc0.h"
#include "unsorted/140005d90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14012c2f0.h"
#include "unsorted/140881a70.h"
#include "unsorted/140ec0cc0.h"
#include "unsorted/140ec1390.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef63d0.h"
#include "unsorted/144ef6450.h"

uint64_t sub_142376fc0(struct s_142376fc0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142376fc0_32 *v1;
    uint32_t v2, v6, v9, v10, v13, v16, v18, v19, v20, v23;
    struct s_142376fc0_34 *v3;
    struct s_142376fc0_35 *v4;
    uint64_t v5, v11, v12, v15, v22, v26, v29;
    void *v7, *v25, *v27;
    struct s_142376fc0_36 *v8;
    uint8_t v14, v21;
    struct s_142376fc0_37 *v17;
    uint16_t v24;
    int64_t v28;
    uint8_t local_50[40];

    if (a3 == 0) {
        return (uint64_t)a1 + 8;
    }
    v1 = (struct s_142376fc0_32 *)sub_144e59150(a2);
    if (v1 != NULL) {
        sub_144ef63d0(local_50, v1);
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 80);
        v3 = (struct s_142376fc0_34 *)sub_140ec1390(v2, local_50);
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_14a9e88d0;
            v5 = sub_140ec1250(v3);
            v6 = v4->f0x8_32;
            v7 = (void *)v4->f0x10_64;
            v8 = (struct s_142376fc0_36 *)sub_140ec1190(v6, v7, (uint32_t)v5);
            if (v8 != NULL) {
                v9 = v8->f0x0_32;
                if (v9 != 0) {
                    v10 = v9 - 1;
                    v11 = v8->f0x8_64;
                    v12 = v10 & a3;
                    v13 = *(uint32_u *)(v11 + v12 * 196);
                    if (((v13 == a3) | (v13 == 0)) != 0) {
                        v14 = v13 != 0;
                    } else {
                        do {
                            v12 = ((uint32_t)((v12 * 196 + (v11 + 196) - v11) >> 2) * 0x1a1f58d1) & v10;
                            v15 = v12 * 196;
                            v16 = *(uint32_u *)(v11 + v15);
                            v14 = v16 != 0;
                        } while (v16 != 0 && v16 != a3);
                    }
                    if (v14 != 0) {
                        return v11 + v12 * 196 + 4;
                    }
                }
            }
            v17 = (struct s_142376fc0_37 *)sub_140ec1190(v6, v7, v3->f0x40_32);
            if (v17 != NULL) {
                v18 = v17->f0x0_32;
                if (v18 != 0) {
                    v19 = v18 - 1;
                    v11 = v17->f0x8_64;
                    v12 = v19 & a3;
                    v20 = *(uint32_u *)(v11 + v12 * 196);
                    if (((v20 == a3) | (v20 == 0)) != 0) {
                        v21 = v20 != 0;
                    } else {
                        do {
                            v12 = ((uint32_t)((v12 * 196 + (v11 + 196) - v11) >> 2) * 0x1a1f58d1) & v19;
                            v22 = v12 * 196;
                            v23 = *(uint32_u *)(v11 + v22);
                            v21 = v23 != 0;
                        } while (v23 != 0 && v23 != a3);
                    }
                    if (v21 != 0) {
                        return v11 + v12 * 196 + 4;
                    }
                }
            }
        }
    }
    v24 = a1->f0xd8_16;
    if (v24 == 0) {
        return (uint64_t)a1 + 8;
    }
    v25 = (void *)a1->f0xd0_64;
    v26 = v24;
    v27 = v25;
    v28 = v24;
    do {
        v26 = v26 >> 1;
        v29 = v26 * 196;
        if (*(uint32_u *)(v27 + v29) < a3) {
            v26 = ~v26 + v28;
            v27 = v27 + 196 + v29;
        }
        v28 = v26;
    } while (v28 > 0);
    if ((uint64_t)v27 != (uint64_t)v25 + (uint64_t)v24 * 196 && *(uint32_u *)v27 == a3) {
        return (uint64_t)v27 + 4;
    }
    return (uint64_t)a1 + 8;
}
