#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a3090.h"
#include "unsorted/140005030.h"
#include "unsorted/1403131c0.h"
#include "unsorted/1406d2d80.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a2a080.h"
#include "unsorted/1437a17b0.h"
#include "unsorted/1437a3220.h"
#include "unsorted/1437a3260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/145509880.h"

void sub_1437a3090(struct s_1437a3090_0 *a1, struct s_1437a3090_1 *a2, struct s_1437a3260_2 *a3, void *a4)
{
    struct s_1437a3090_32 *v1;
    struct s_1437a3090_34 *v2;
    int32_t v3;
    uint64_t v4, v6, v10, v12, v16, v17;
    struct s_1437a17b0_0 *v5;
    uint16_t v7;
    struct s_1437a3090_35 *v8, *v11;
    uint32_t v9, v14, v15;
    void *v13;
    uint8_t local_8b8[32];
    uint8_t local_898[64];
    uint8_t local_850[16];
    uint8_t local_840[2048];

    *(ptr_u *)&local_850[8] = local_840;
    *(uint64_u *)local_850 = 256;
    v1 = (struct s_1437a3090_32 *)a2->f0x0_64;
    if ((v1->f0x8b5_8 & 4) != 0) {
        v2 = (struct s_1437a3090_34 *)sub_144eda700(*(uint32_u *)(v1->f0x890_64 + 156));
        if (v2 != NULL) {
            *(v256_u *)&local_898[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_898 = v256(0, 0, 0, 0);
            sub_1437a3220(v2->f0xf874_32, v2->f0xf878_64, local_898);
            v3 = *(uint32_u *)&local_898[60];
            if (v3 != 0) {
                v4 = 0;
                v5 = *(ptr_u *)&g_14abb6490;
                do {
                    v6 = sub_1437a17b0(v5, *(uint32_u *)(local_8b8 + v4 + 32));
                    if (v6 != 0) {
                        sub_140a2a080(local_850, v6);
                        v5 = *(ptr_u *)&g_14abb6490;
                    }
                    v4 = v4 + 4;
                } while ((uint64_t)((int64_t)v3 << 2) != v4);
            }
        }
    }
    v7 = a1->f0x10_16;
    if (v7 != 0) {
        v8 = (struct s_1437a3090_35 *)a1->f0x8_64;
        v9 = *(uint32_u *)a4;
        v10 = v7;
        v11 = v8;
        do {
            v12 = v10 >> 1;
            v13 = (void *)v11 + (v12 << 3);
            v14 = *(uint32_u *)v13;
            v10 = v14 >= v9 ? v12 : ~v12 + v10;
            v11 = (struct s_1437a3090_35 *)(v14 < v9 ? (uint64_t)v13 + 8 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        if ((uint64_t)v11 != (uint64_t)v8 + ((uint64_t)v7 << 3) && v11->f0x0_32 == v9) {
            v15 = v11->f0x4_32;
            if (v15 != 0) {
                v16 = sub_145509880(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 96), v15);
                if (v16 != 0) {
                    sub_140a2a080(local_850, v16);
                }
            }
        }
    }
    sub_1437a3260(local_850, a2, a3);
    *(uint32_u *)&local_850[4] = 0;
    v17 = *(uint64_u *)&local_850[8];
    if ((uint64_t)local_840 != v17 && v17 != 0) {
        sub_144d9c130(v17);
    }
    return;
}
