#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c83d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140549630.h"
#include "unsorted/14079e3b0.h"
#include "unsorted/14079e400.h"
#include "unsorted/140b19cc0.h"
#include "unsorted/14124cad0.h"
#include "unsorted/141b13b10.h"
#include "unsorted/14384aa10.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fc64b0.h"
#include "unsorted/144ff8b70.h"
#include "unsorted/1452c9ad0.h"

void sub_1453c83d0(struct s_1453c83d0_0 *a1, uint8_t a2, struct s_1453c83d0_2 *a3)
{
    uint32_t v1, v3, v4, v6, v8, v11, v15, v21;
    uint64_t v2, v7, v9, v10, v12, v14, v16, v17, v19;
    struct s_1453c83d0_32 *v5;
    struct s_1453c83d0_34 *v13;
    void *v18;
    struct s_1453c83d0_35 *v20;
    struct s_14079e400_0 *v22;
    uint8_t local_60[32];

    v1 = a1->f0x9c_32;
    v2 = sub_144eb3780(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = 0;
        do {
            v5 = (struct s_1453c83d0_32 *)sub_144db6390(v2 + 64, v4);
            if (v5 == NULL) goto continue_b3;
            v6 = v5->f0x9c_32;
            *(ptr_u *)&local_60[8] = v5;
            *(uint32_u *)&local_60[20] = v6;
            v7 = sub_144e59150(v6);
            *(uint8_t *)&local_60[7] = 0;
            *(uint32_u *)&local_60[3] = 0;
            *(uint16_u *)local_60 = 257;
            *(uint8_t *)&local_60[2] = 0;
            *(uint64_u *)&local_60[24] = v7;
            v8 = *(uint32_u *)(a1->f0x20_64 + 92);
            v9 = sub_144fc6490(v8);
            if ((uint8_t)v9 != 0) {
                v10 = (v9 & 0xffffffffffffff00) | 1;
            } else {
                v10 = sub_144fc64b0(v8);
            }
            v11 = *(uint32_u *)&local_60[20];
            *(uint8_t *)&local_60[5] = v10;
            v12 = sub_144e52850(v11);
            v13 = *(ptr_u *)&local_60[24];
            if (v13 != NULL && (uint8_t)v12 == 0) {
                if ((uint8_t)sub_1452c9ad0(v13->f0x8_64, local_60) != 0) {
                    sub_14124ce80(v13, 1);
                    if (a2 == 0) goto continue_b3;
                    class_1462e68f0__vf60((struct class_1462e68f0 *)*(uint64_u *)&local_60[8], 8, 0, 1);
                    goto continue_b3;
                }
            }
            if (a3 == NULL) {
                v14 = sub_144ff8f50(a1);
                sub_141b13b90(*(uint32_u *)(*(uint64_u *)&local_60[8] + 156), (uint8_t)v14);
            } else {
                v15 = a3->f0x4_32;
                if (v15 == a3->f0x0_32) {
                    sub_14384e310(a3, (v15 > 1 ? v15 >> 1 : 1) + v15);
                    v16 = a3->f0x4_32;
                    v17 = *(uint64_u *)&local_60[8];
                } else {
                    v16 = v15;
                    v17 = *(uint64_u *)&local_60[8];
                }
                v18 = (void *)a3->f0x8_64;
                v19 = (uint32_t)v16;
                a3->f0x4_32 = v16 + 1;
                if (v18 != NULL) {
                    *(uint32_u *)(v18 + (v19 << 2)) = 0x1ffff;
                }
                v20 = *(ptr_u *)&g_14abb6918;
                v21 = (uint32_t)((v17 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                *(uint32_u *)(v18 + (v19 << 2)) = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
            }
        continue_b3:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = a1->f0x9c_32;
    }
    v22 = (struct s_14079e400_0 *)sub_14079e3b0(v3);
    if (v22 != NULL) {
        sub_14079e400(v22); return;
    }
    return;
}
