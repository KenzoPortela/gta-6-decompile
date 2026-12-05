#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d978f0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140551300.h"
#include "unsorted/14093e180.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/145cadcc0.h"

void sub_141d978f0(void)
{
    struct s_141d978f0_32 *v1;
    uint32_t v2, v5, v7, v9;
    uint64_t v3, v4, v10, v12;
    struct s_141d978f0_34 *v6;
    void *v8, *v11;
    int32_t v13, v15;
    bool v14;

    if (*(uint32_u *)&g_14ab72f88 < 64) {
        sub_145cadcc0(64);
    }
    if (*(uint16_u *)&g_14ab72ec0 == 0) {
        return;
    }
    v1 = (struct s_141d978f0_32 *)&g_14ab72eb0;
    v2 = 0;
    do {
        v3 = (uint64_t)v2 << 4;
        v4 = v1->f0x8_64 + v3;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)(*(uint64_u *)(v4 + 8) + 8) = v5;
        v6 = *(ptr_u *)(v1->f0x8_64 + v3 + 8);
        if (v6 == NULL) goto continue_b13;
        if ((uint8_t)VCALL(v6, 1)(v6, 0xb0220d24)   == 0) goto continue_b13;
        v7 = v6->f0x290_32;
        if (v7 == -1) goto continue_b13;
        v8 = *(ptr_u *)&g_14ab72f90;
        v9 = *(uint32_u *)&g_14ab72f8c;
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = v8 + v10;
                if (*(uint32_u *)(v11 + 4) == v5 && *(uint32_u *)v11 == v7) goto continue_b13;
                v10 = v10 + 8;
            } while ((uint64_t)v9 << 3 != v10);
        }
        if (v9 == *(uint32_u *)&g_14ab72f88) {
            sub_145cadcc0((v9 < 2 ? 1 : v9 >> 1) + v9);
            v12 = *(uint32_u *)&g_14ab72f8c;
            v8 = *(ptr_u *)&g_14ab72f90;
        } else {
            v12 = v9;
        }
        *(uint32_u *)&g_14ab72f8c = (uint32_t)v12 + 1;
        *(uint32_u *)(v8 + (v12 << 3)) = v7;
        *(uint32_u *)(v8 + (v12 << 3) + 4) = v5;
    continue_b13:
        v13 = v2 + 1;
        v14 = v13 >= v1->f0x10_16;
        v15 = v14 ? 0 : v13;
        v1 = v14 ? NULL : v1;
        v2 = v15;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
