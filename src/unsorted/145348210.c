#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145348210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140225b60.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/145162130.h"

void sub_145348210(struct s_145348210_0 *a1)
{
    uint32_t v1, v4, v9, v13, v14, v15, v18, v19, v27, v30;
    void *v2, *v3, *v5, *v17, *v20;
    uint64_t v6, v21, v24;
    struct s_145348210_34 *v7;
    struct s_145348210_35 *v8;
    struct s_145348210_37 *v10;
    struct s_145348210_38 *v11;
    struct s_145348210_39 *v12;
    struct s_145348210_40 *v16;
    struct s_145348210_43 *v22;
    struct s_145348210_44 *v23;
    float v25, v29;
    struct s_145348210_47 *v26;
    struct s_145348210_45 *v28;
    uint8_t local_9c[28];
    uint8_t local_7c[36];

    if ((uint8_t)sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x64_8) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xa0_64;
    *(uint64_u *)&local_9c[20] = sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = *(uint32_u *)(*(uint64_u *)&local_9c[20] + 44);
        if (v4 == 0) goto continue_b25;
        v5 = *(ptr_u *)(*(uint64_u *)&local_9c[20] + 48);
        *(uint64_u *)&local_9c[12] = *(uint64_u *)v2;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v6);
            v8 = (struct s_145348210_35 *)v7->f0xe0_64;
            if ((int32_t)v8->f0xf0_32 >= 0) goto continue_b6;
            v9 = v8->f0xa0_32;
            *(ptr_u *)&local_7c[20] = v7;
            sub_14061c470(a1, local_9c, v9);
            v10 = *(ptr_u *)&local_7c[20];
            if (*(uint32_u *)local_9c != *(uint32_u *)(*(uint64_u *)&local_9c[12] + 40)) goto continue_b6;
            v11 = (struct s_145348210_38 *)v10->f0xe0_64;
            v12 = *(ptr_u *)&local_9c[12];
            v11->f0xec_32 = 0;
            *(ptr_u *)&local_9c[4] = v11;
            v13 = v11->f0xf0_32 | 0x2000800;
            v11->f0xf0_32 = v13;
            v14 = v12->f0x1c_32;
            if (v14 == 0) {
                v15 = v13;
            } else {
                v16 = *(ptr_u *)&local_9c[12];
                *(ptr_u *)&local_7c[4] = v3;
                *(ptr_u *)&local_7c[12] = v2;
                v17 = (void *)v16->f0x20_64;
                *(ptr_u *)&local_7c[28] = v17 + ((uint64_t)v14 << 2);
                do {
                    v18 = *(uint32_u *)(*(uint64_u *)&local_9c[20] + 44);
                    if (v18 == 0) goto continue_b16;
                    v19 = *(uint32_u *)v17;
                    v20 = *(ptr_u *)(*(uint64_u *)&local_9c[20] + 48);
                    v21 = 0;
                    do {
                        v22 = *(ptr_u *)(v20 + v21);
                        v23 = (struct s_145348210_44 *)v22->f0xe0_64;
                        if ((int32_t)v23->f0xf0_32 < 0) goto continue_b15;
                        sub_14061c470(a1, local_7c, v23->f0xa0_32);
                        if (*(uint32_u *)local_7c != v19) goto continue_b15;
                        v24 = *(uint64_u *)&local_7c[20];
                        v23->f0xfc_32 = *(uint32_u *)(*(uint64_u *)&local_9c[12] + 20);
                        sub_14061c2c0(v22, v24);
                        v25 = v23->f0xec_f32;
                        if (v25 == 0.0f || (v23->f0xf3_8 & 2) != 0) break;
                        v26 = *(ptr_u *)&local_9c[4];
                        v26->f0xec_32 = 0x3f800000;
                        v27 = v26->f0xf0_32;
                        v26->f0xf0_32 = v27 & 0xfdffffff;
                        if ((v23->f0xf1_8 & 8) != 0) break;
                        *(uint32_u *)(*(uint64_u *)&local_9c[4] + 240) = v27 & 0xfdfff7ff;
                        break;
                    continue_b15:
                        v21 = v21 + 8;
                    } while ((uint64_t)v18 << 3 != v21);
                continue_b16:
                    v17 = v17 + 4;
                } while ((uint64_t)v17 != *(uint64_u *)&local_7c[28]);
                v28 = *(ptr_u *)&local_9c[4];
                v29 = v28->f0xec_f32;
                v30 = v28->f0xf0_32;
                if (v29 != 0.0f) {
                    v2 = *(ptr_u *)&local_7c[12];
                    v3 = *(ptr_u *)&local_7c[4];
                    if ((v30 & 0x2000000) == 0) goto continue_b25;
                    v15 = v30;
                } else {
                    v15 = v30;
                    v2 = *(ptr_u *)&local_7c[12];
                    v3 = *(ptr_u *)&local_7c[4];
                }
            }
            *(uint32_u *)(*(uint64_u *)&local_9c[4] + 240) = v15 & 0xfffff7ff;
            goto continue_b25;
        continue_b6:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b25:
        v2 = v2 + 8;
    } while (v2 != v3);
    return;
}
