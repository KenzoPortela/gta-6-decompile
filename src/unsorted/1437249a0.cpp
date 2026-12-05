#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437249a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140447980.h"
#include "unsorted/1408e7310.h"
#include "unsorted/1411113e0.h"
#include "unsorted/141fef950.h"
#include "unsorted/143724930.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"
#include "unsorted/144fe0120.h"

int8_t class_1464f36b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437249a0_32 *v1;
    uint32_t v2, v8, v9, v10, v15, v16, v17, v19;
    struct s_1437249a0_33 *v3;
    struct s_1437249a0_34 *v4;
    struct class_1465007f0 *v5;
    uint64_t v6, v14, v18;
    struct s_1437249a0_35 *v7;
    void *v11;
    struct s_1437249a0_36 *v12;
    uint8_t v13;
    float v20;
    int32_t v21;

    v1 = (struct s_1437249a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1437249a0_33 *)sub_144fe0500(v2);
    if (v3 == NULL) {
        v4 = (struct s_1437249a0_34 *)sub_144efb210(v2);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct class_1465007f0 *)sub_1408e7d50(v4->f0x184_32);
    } else {
        v5 = (struct class_1465007f0 *)sub_1408e7d50(v3->f0x20_32);
    }
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v6 == 0) {
        v7 = (struct s_1437249a0_35 *)((struct class_1465007f0 *)(v5))->vf5();
        v8 = v7->f0x4_32;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = this->f0x1c_32;
            v11 = (void *)v7->f0x8_64;
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v13 = this->f0x24_8 & 1;
            v14 = 0;
            v9 = 0;
            do {
                v15 = *(uint32_u *)(((char *)(v11)) + v14);
                if (v15 == 0x1ffff) goto continue_b15;
                v16 = v15 & 0x1ffff;
                v17 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v12->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_b15;
                v18 = v12->f0x0_64;
                if (v18 != 0) {
                    v9 = v9 + (uint32_t)sub_141fef950(v5, ((void *)(v18 + v16 * v12->f0x8_32)), v10, v13);
                }
            continue_b15:
                v14 = v14 + 32;
            } while ((uint64_t)v8 << 5 != v14);
        }
    } else {
        v9 = (uint32_t)sub_141fef950(v5, ((void *)(v6)), this->f0x1c_32, this->f0x24_8);
    }
    v19 = this->f0x18_32;
    if (v19 != 0 && v9 < v19) {
        return 0;
    }
    v20 = this->f0x20_f32;
    if (v20 != -1.0f) {
        v21 = v5->f0x204_32 + v9;
        if (v20 > (float)(int32_t)v9 / (float)v21) {
            return 0;
        }
    }
    return (int32_t)v9 > 0;
}
