#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd8100.h"
#include "unsorted/140001000.h"
#include "unsorted/140008c80.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140072420.h"
#include "unsorted/1401ef610.h"
#include "unsorted/1404e2000.h"
#include "unsorted/145099650.h"

int8_t sub_144cd8100(struct s_144cd8100_0 *a1, struct s_144cd8100_1 *a2, struct s_144cd8100_2 *a3)
{
    void *v1, *v3, *v6, *v15, *v20;
    struct s_144cd8100_32 *v2;
    struct s_144cd8100_33 *v4;
    uint32_t v5, v12, v16, v19;
    uint64_t v7, v8, v11, v13, v14, v17;
    float v9;
    struct s_144cd8100_34 *v10;
    uint16_t v18;
    uint8_t local_70[12];
    uint8_t local_60[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        v2 = (struct s_144cd8100_32 *)VCALL(v1, 1)(v1);
    } else {
        v2 = (struct s_144cd8100_32 *)a2->f0x28_64;
    }
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x18_8 == 1) {
        return 0;
    }
    v3 = (void *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    sub_1450998c0(v3, local_70, 0x687ad00d, 0);
    v4 = *(ptr_u *)local_70;
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)&local_70[8];
    if (v5 >= v4->f0x10_16) {
        return 0;
    }
    v6 = (void *)a3 + 8;
    v7 = v5;
    do {
        v8 = v4->f0x0_64 + ((uint64_t)(uint32_t)v7 << 5);
        v9 = *(float_u *)(v8 + 16);
        if (v9 != 0.0f) {
            sub_140008c80(*(uint64_u *)(v8 + 24), local_60);
            v10 = *(ptr_u *)&local_60[8];
            if (v10 != NULL) {
                v11 = (uint64_t)v10->f0x4_32 & 0x7fffffff;
                if (v11 != 0) {
                    v12 = a3->f0x4_32;
                    if (v12 != 0) {
                        v13 = v10->f0x8_64;
                        v14 = v11 << 2;
                        v15 = v6;
                        do {
                            v16 = *(uint32_u *)v15;
                            v17 = 0;
                            do {
                                if (*(uint32_u *)((v13 == 1 ? 0 : v13 + (uint64_t)v10 + 8) + v17) == v16) {
                                    return 1;
                                }
                                v17 = v17 + 4;
                            } while (v14 != v17);
                            v15 = v15 + 4;
                        } while ((uint64_t)v15 != (uint64_t)v6 + ((uint64_t)v12 << 2));
                    }
                }
            }
        }
        v18 = v4->f0x10_16;
        v19 = (uint32_t)v7 + 1;
        if (v19 >= v18) {
            v7 = v19;
            continue;
        }
        v20 = (void *)(v4->f0x0_64 + ((uint64_t)v19 << 5) + 24);
        v7 = v19;
        while (*(uint64_u *)v20 == 0) {
            v7 = v7 + 1;
            if (v18 == v7) {
                return 0;
            }
            v20 = v20 + 32;
        }
    } while ((uint32_t)v7 < v18);
    return 0;
}
