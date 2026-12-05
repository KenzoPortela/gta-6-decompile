#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d968d0.h"
#include "unsorted/140005030.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/142bae1a0.h"
#include "unsorted/144d9edb0.h"

uint64_t sub_144d968d0(struct s_144d968d0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v8, v9, v11, v12, v13, v15, v17, v18;
    void *v2, *v4, *v10;
    uint64_t v7, v16;
    int32_t v14;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x0_32;
    if ((v1 & 0x3f800000) < 0x1800000) {
        v2 = (void *)a1 + 4;
    } else {
        v2 = (void *)(((uint64_t)a1->f0x4_32 << 2) + *(uint64_u *)(*(uint64_u *)&g_14ab73ae8 + 104));
    }
    v3 = (v1 >> 23) & 0x7f;
    if (v3 == 0) {
        return v3;
    }
    v4 = v2;
    do {
        sub_142bae1e0(&local_3c, *(uint32_u *)v4);
        v5 = local_3c;
        v6 = *(uint32_u *)&g_14ab3ce90;
        v7 = v5 / v6;
        v8 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v5 % v6) << 2));
        if (v8 == -1) goto continue_b17;
        v7 = *(uint64_u *)&g_14ab3ce78;
        v9 = v8;
        for (;;) {
            v10 = (void *)(v7 + (uint64_t)v9 * 12);
            if (*(uint32_u *)v10 == v5) break;
            v11 = *(uint32_u *)(v10 + 8);
            if (v11 == -1) goto continue_b17;
            v9 = v11;
        }
        v12 = *(uint32_u *)(v10 + 4);
        if (v12 == -1) {
            v7 = v12;
            goto continue_b17;
        }
        v13 = v12 & 0x3fffff;
        if (v13 == 0x3fffff) {
            v7 = v13;
            goto continue_b17;
        }
        sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_40, ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v13);
        v7 = *(uint64_u *)a2;
        v14 = *(uint32_u *)(v7 + 4);
        if (v14 >= 1) {
            v15 = local_40 & 0xfffffff;
            v16 = 0;
            do {
                v17 = *(uint32_u *)(v7 + (v16 << 2) + 8) & 0xfffffff;
                if ((uint8_t)(v15 != 0xfffffff ? (uint32_t)((v17 == v15) & (v17 != 0xfffffff)) : (uint32_t)(v17 == 0xfffffff)) != 0) goto continue_b17;
                v16 = v16 + 1;
            } while ((uint64_t)v14 != v16);
        }
        if ((uint32_t)v14 != *(uint32_u *)v7) {
            v18 = local_40;
            *(uint32_u *)(v7 + 4) = v14 + 1;
            *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v14 << 2) + 8) = v18;
        }
    continue_b17:
        v4 = v4 + 4;
    } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v3 << 2));
    return v7;
}
