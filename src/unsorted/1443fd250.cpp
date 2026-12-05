#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fd250.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140096e60.h"
#include "unsorted/1405d1950.h"
#include "unsorted/14072fac0.h"
#include "unsorted/1443fd1c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/1451c86c0.h"
#include "unsorted/145211700.h"

int8_t class_146617430::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fd250_32 *v1;
    struct s_1443fd250_33 *v2;
    void *v3, *v4, *v15;
    int32_t v5, v9;
    struct s_1443fd250_34 *v6;
    uint32_t v7, v8, v11, v12, v13, v14, v16;
    struct s_1443fd250_35 *v10;
    float v17;

    v1 = (struct s_1443fd250_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443fd250_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((char *)(v3)) + 7600;
    v5 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v4)));
    if (v5 < 1) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943c70));
    v7 = this->f0x14_32;
    v8 = 0;
    v9 = 0;
    do {
        v10 = (struct s_1443fd250_35 *)sub_1451c86c0(v4, v8);
        v11 = v10->f0x80_32;
        if (v11 == 0x1ffff) goto continue_b10;
        v12 = v11 & 0x1ffff;
        v13 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2));
        if ((v11 ^ v13) > 0x1ffff || (v14 = v6->f0x30_32, (v13 & v14) != v14)) {
            v10 = (struct s_1443fd250_35 *)(uint64_t)v12;
            goto continue_b10;
        }
        v15 = (void *)v6->f0x0_64;
        if (v15 == NULL) {
            v10 = (struct s_1443fd250_35 *)(uint64_t)v12;
        } else {
            v10 = (struct s_1443fd250_35 *)(uint64_t)(v12 * v6->f0x8_32);
            v9 = v9 + 1 - (uint32_t)(*(uint32_u *)(((char *)(v15)) + (uint64_t)v10 + 208) < v7);
        }
    continue_b10:
        v16 = v8 + 1;
        v8 = v16;
    } while ((uint32_t)v5 != v8);
    v17 = (float)v9 * 100.0f / (float)v5;
    if (v17 >= this->f0x18_f32) {
        if (this->f0x1c_f32 >= v17) {
            return 1;
        }
    }
    return 0;
}
