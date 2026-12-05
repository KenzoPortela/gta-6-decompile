#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144993de0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/1402f0750.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140394890.h"
#include "unsorted/1403c8dd0.h"
#include "unsorted/1403dde50.h"
#include "unsorted/14042eb80.h"
#include "unsorted/1407f6940.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140b9df60.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/1453de320.h"
#include "unsorted/1453e5d50.h"

void sub_144993de0(struct s_144993de0_0 *a1)
{
    struct s_144993de0_32 *v1;
    struct s_144993de0_33 *v2;
    uint32_t v3, v6, v9, v10, v13, v14, v15, v16, v17;
    struct s_144e4e3b0_3 *v4;
    struct s_144993de0_34 *v5;
    void *v7, *v11;
    uint128_t v8, v12;
    struct s_1453de340_3 *v18;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = (struct s_144993de0_32 *)sub_1453e5d50(a1->f0x10_64, a1->f0x1a4_32, local_24);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144993de0_33 *)v1->f0x2b0_64;
    if (v2 == NULL) {
        return;
    }
    sub_140394890(v2, &local_28);
    v3 = local_28;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14ab73ae8;
        v6 = v5->f0x20_32;
        if (v6 == 0) {
            v4 = NULL;
        } else {
            v7 = (void *)v5->f0x28_64;
            v8 = (uint8_t)v3 & 0x7f;
            v9 = v3 >> 7;
            for (;;) {
                v10 = v9 & (v6 - 1);
                v11 = v7 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != v3) goto continue_144993e9d;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) {
                            v4 = NULL;
                            goto L_b14;
                        }
                        sub_1408e52a0(v2, &local_28);
                        v4 = (struct s_144e4e3b0_3 *)sub_1403854c0(v7 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20, &local_28);
                        goto L_b14;
                    continue_144993e9d:
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            v4 = NULL;
        }
    }
L_b14:
    sub_140019da0(v2->f0x28_32, &local_28);
    v18 = (struct s_1453de340_3 *)sub_1402a23d0(local_28, 0x6f0783f5);
    if (v4 != NULL) {
        sub_144993f50(a1->f0x10_64, v4, v18, v2->f0x20_32); return;
    }
    return;
}

void sub_144993f50(void *a1, struct s_144e4e3b0_3 *a2, struct s_1453de340_3 *a3, uint128_t a4)
{
    struct s_144993f50_32 *v1;

    v1 = (struct s_144993f50_32 *)sub_1403dde50(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14042fa70(v1->f0x50_64, 0xaa61aeb, 0.2f);
    sub_140b9df60(v1->f0x50_64, 0xf51d668c, a2);
    sub_140a0d870(v1->f0x50_64, 0x95ed28de, a3);
    sub_14042fa70(v1->f0x50_64, 0xee02213d, a4);
    sub_140210930(v1->f0x50_64, 0xb7f553a0, 0);
    sub_1402f0750(v1->f0x50_64, 0x76ade6ef); return;
}
