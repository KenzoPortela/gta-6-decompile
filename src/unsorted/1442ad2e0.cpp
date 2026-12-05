#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ad2e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140ac2080.h"
#include "unsorted/1419aabd0.h"
#include "unsorted/1419f1bd0.h"
#include "unsorted/1437a2f10.h"
#include "unsorted/1442ad1d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

void class_1465d12d0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442ad2e0_32 *v1;
    uint32_t v2, v13, v19, v20;
    void *v3, *v8, *v9, *v11, *v18;
    struct s_1442ad2e0_33 *v4;
    uint16_t v5, v6, v10;
    uint64_t v7, v14, v15, v17;
    struct s_1442ad2e0_34 *v12, *v16;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_1442ad2e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144eda700(v2);
    if (v3 == NULL) {
        return;
    }
    sub_1437a2f10(&local_3c, v2);
    v4 = (struct s_1442ad2e0_33 *)sub_140ac2080(local_3c);
    if (v4 == NULL) {
        return;
    }
    v5 = this->f0x28_16;
    if (v5 == 0) {
        return;
    }
    v6 = v4->f0x10_16;
    if (v6 == 0) {
        v7 = (uint32_t)v5 << 2;
        for (;;) {
            if (v7 == 4) {
                return;
            }
            v7 = v7 - 4;
        }
    }
    v8 = (void *)this->f0x20_64;
    v9 = ((char *)((void *)this)) + 24;
    v10 = v6;
    v11 = v8;
    for (;;) {
        if (v10 != 0) {
            v12 = (struct s_1442ad2e0_34 *)v4->f0x8_64;
            v13 = *(uint32_u *)v11;
            v14 = v10;
            v15 = v14;
            v16 = v12;
            do {
                v17 = v15 >> 1;
                v18 = ((char *)((void *)v16)) + (v17 << 3);
                v19 = *(uint32_u *)v18;
                v15 = v19 >= v13 ? v17 : ~v17 + v15;
                v16 = (struct s_1442ad2e0_34 *)(v19 < v13 ? (uint64_t)v18 + 8 : (uint64_t)v16);
            } while ((int64_t)v15 > 0);
            if ((uint64_t)v16 != (uint64_t)v12 + (v14 << 3) && v16->f0x0_32 == v13) {
                v20 = v16->f0x4_32;
                local_40 = v20;
                if (v20 != 0) {
                    if (this->f0x30_8 != 1) {
                        sub_1419f1bd0(v3, v20, v9);
                    } else {
                        sub_1419aabd0(v3, &local_40, v9);
                    }
                }
            }
        }
        v11 = ((char *)(v11)) + 4;
        if ((uint64_t)v11 == (uint64_t)v8 + ((uint64_t)v5 << 2)) break;
        v10 = v4->f0x10_16;
    }
    return;
}
