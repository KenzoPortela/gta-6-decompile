#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e6010.h"
#include "unsorted/140001000.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140100770.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14047cb80.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/1443e5f20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"

int32_t class_1466210d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e6010_32 *v1;
    struct s_1443e6010_33 *v2;
    struct s_1443e6010_34 *v3;
    uint64_t v4, v6, v11, v17, v18, v24;
    struct s_1443e6010_35 *v5;
    struct s_1443e6010_36 *v7;
    uint32_t v8, v12, v19, v20, v21, v25, v26;
    void *v9, *v10, *v15, *v16, *v23;
    struct s_1443e6010_37 *v13;
    int32_t v14;
    uint16_t v22;

    v1 = (struct s_1443e6010_32 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (struct s_1443e6010_33 *)sub_144fa4a90(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443e6010_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x114_32 == 0) {
        return 0;
    }
    v4 = 0;
    do {
        v5 = (struct s_1443e6010_35 *)sub_14047cb80(v3, (uint32_t)v4);
        if (v5 == NULL) goto continue_b25;
        if ((uint32_t)VCALL(v5, 13)(v5)   != 1) goto continue_b25;
        v6 = sub_140d0e1c0(v5->f0x10_32, v1);
        v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
        if ((((uint32_t)v6 == 0) | (v7 == NULL)) != 0) goto continue_b25;
        if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
            v8 = v7->f0x14_32;
            if (v8 == 0) goto continue_b25;
            v9 = (void *)v7->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            for (;;) {
                v12 = *(uint32_u *)(((char *)(v9)) + v11);
                v13 = ((struct s_140049890_34 *)(((char *)(v10)) + v12));
                if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == (uint32_t)v6) break;
                v11 = v11 + 4;
                if ((uint64_t)v8 << 2 == v11) goto continue_b25;
            }
        } else {
            v14 = v7->f0x14_32 - 1;
            if (v14 < 0) goto continue_b25;
            v15 = (void *)v7->f0x18_64;
            v16 = *(ptr_u *)&g_14ab83ec0;
            v17 = 0;
            v18 = (uint32_t)v14;
            for (;;) {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                v13 = ((struct s_140049890_34 *)(((char *)(v16)) + v20));
                v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                if (v21 == (uint32_t)v6) break;
                if (v21 > (uint32_t)v6) {
                    v18 = v19 - 1;
                } else {
                    v17 = v19 + 1;
                }
                if ((int32_t)v17 > (int32_t)v18) goto continue_b25;
            }
        }
        if (v13 == NULL || v13->f0x19_8 != 1) goto continue_b25;
        v22 = this->f0x18_16;
        if (v22 == 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v23 = (void *)this->f0x10_64;
        v24 = 0;
        do {
            v25 = *(uint32_u *)(((char *)(v23)) + (v24 << 2));
            if (v25 != 0 && v13->f0x20_32 == v25) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v24 = v24 + 1;
            v4 = 0;
        } while (v22 != v24);
        return 0;
    continue_b25:
        v26 = (uint32_t)v4 + 1;
        v4 = v26;
    } while (v26 < v3->f0x114_32);
    return 0;
}
