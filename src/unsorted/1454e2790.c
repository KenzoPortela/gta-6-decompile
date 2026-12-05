#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e2790.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

int32_t sub_1454e2790(struct s_1454e2790_0 *a1, void *a2)
{
    uint32_t v1, v3, v11, v14, v15;
    uint64_t v2, v6, v9, v12, v16;
    struct s_1454e2790_32 *v4;
    struct s_1454e2790_33 *v5;
    int32_t v7, v10;
    void *v8;
    struct s_1454e2790_34 *v13;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)((void *)a1 + 16 + (v2 << 4) + 8);
            if (v4 == NULL) goto continue_b6;
            v5 = (struct s_1454e2790_33 *)sub_144da10f0(v4->f0x9c_32);
            if (v5 == NULL) goto continue_b6;
            v6 = sub_144e92640((void *)v5 + 288, 398);
            if ((uint32_t)v6 == -1 || (((uint32_t)(int8_t)v6 & 0xffffff00) | (uint8_t)v6) != 8) goto continue_b6;
            v7 = v5->f0x1a4_32;
            if (v7 >= 1) {
                v8 = (void *)v5 + 424;
                v9 = (uint32_t)v7;
                do {
                    v10 = *(uint32_u *)(v8 + 4);
                    if (((uint32_t)v10 & 0x7fffffff) != 0x6f175677) goto continue_1454e2864;
                    if (v10 < 0) break;
                    v11 = *(uint32_u *)(v8 + 8);
                    v12 = (uint64_t)v11 & 0x1ffff;
                    if (v12 == 0x1ffff) break;
                    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                    if (v13 == NULL) break;
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v15 = v13->f0x30_32;
                    v16 = (((v11 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v15) ^ v15)) != 0 ? 0 : v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64;
                    goto L_b16;
                continue_1454e2864:
                    v8 = v8 + 16;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            v16 = 0;
        L_b16:
            v3 = v3 + (v16 == (uint64_t)a2);
        continue_b6:
            v2 = v2 + 1;
            if (v2 == (v1 < 64 ? v1 : 64)) {
                return v3;
            }
        }
    }
    return 0;
}
