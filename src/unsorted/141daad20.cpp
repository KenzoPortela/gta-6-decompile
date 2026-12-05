#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141daad20.h"
#include "unsorted/140072420.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1411cf530.h"
#include "unsorted/145b959c0.h"

void class_146325b90::sub_141daad20(int32_t a2)
{
    struct s_141daad20_32 *v1;
    int32_t v2, v10, v11, v16;
    uint64_t v3, v5, v7, v8, v13, v15, v17, v18;
    int64_t v4;
    struct s_141daad20_33 *v6;
    struct s_141daad20_34 *v9;
    uint32_t v12, v14;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    this->f0x30_32 = a2;
    if (a2 != 496295564) {
        if (a2 > 309180551) {
            if (a2 != 309180552 && a2 != 1466921748 && a2 != 353001570) {
                return;
            }
        } else if (a2 != -1798845428 && a2 != 190635550) {
            return;
        }
    }
    v1 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_68[20] = v2;
    *(uint32_u *)&local_68[16] = 120;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = v3 + 1;
    v5 = (v3 << 6) + (v3 << 7);
    for (;;) {
        if (v4 < 2) {
            v6 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v7 = v1->f0x8_64;
        v8 = v5 - 192;
        if (*(uint32_u *)(v7 + v5 - 48) == 120) {
            v6 = (struct s_141daad20_33 *)(v7 + v8);
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    for (;;) {
    continue_b6:
        if (v6->f0x94_32 == -1) break;
        sub_145b959c0(this, ((uint64_t)(v6)));
        v9 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
        v10 = v6->f0x94_32;
        v11 = v9->f0x4_32;
        if (v10 < 0) {
            v12 = 0;
        } else {
            v12 = v10 < v11 ? v10 : v11;
        }
        v13 = v12;
        v14 = v12 + 1;
        v15 = (v13 << 6) + (v13 << 7);
        for (;;) {
            v16 = v14 - 1;
            if (v16 < 1) break;
            v17 = v9->f0x8_64;
            v18 = v15 - 192;
            if (*(uint32_u *)(v17 + v15 - 48) == v6->f0x90_32) {
                v6 = (struct s_141daad20_33 *)(v17 + v18);
                goto continue_b6;
            }
            v14 = v16;
            v15 = v18;
        }
        v6 = ((struct s_14041bc50_35 *)(((char *)((void *)v9)) + 96));
    }
    sub_141daaee0(((struct s_1411cf890_32 *)(((char *)((void *)this)) + 24))); return;
}

void sub_141daaee0(struct s_141daaee0_0 *a1)
{
    uint16_t v1, v4;
    uint32_t v2, v6, v7, v9, v13;
    uint64_t v3, v5, v8, v14;
    void *v10, *v11;
    uint8_t v12, v15, v16;
    uint8_t local_438[32];
    uint8_t local_418[1032];

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = v1;
    do {
        v5 = v2;
        if (*(uint64_u *)(a1->f0x8_64 + (v5 << 3)) != 0) goto continue_b3;
        v6 = (uint32_t)v3 - 1;
        if (v6 > v2) {
            do {
                v7 = (uint32_t)v5 + 1;
                v8 = a1->f0x8_64 + ((uint64_t)(uint16_t)v5 << 3);
                *(uint64_u *)v8 = *(uint64_u *)(v8 + 8);
                v5 = v7;
            } while (v6 > (uint16_t)v7);
        }
        a1->f0x10_16 = v6;
        v2 = v2 - 1;
        v4 = v6;
    continue_b3:
        v9 = v2 + 1;
        v3 = v4;
        v2 = v9;
    } while (v2 < v4);
    memset(local_418, 0, 1024);
    if (v4 == 0) {
        return;
    }
    v10 = (void *)a1->f0x8_64;
    v11 = ((char *)(v10)) + (v3 << 3);
    v12 = 0;
    for (;;) {
        v13 = *(uint32_u *)(*(uint64_u *)v10 + 8);
        if (v13 - 1 > 1022) {
            v10 = ((char *)(v10)) + 8;
            if (v10 == v11) break;
            v12 = 1;
        } else {
            v14 = (uint64_t)local_438 + v13 + 32;
            v15 = *(uint8_t *)v14;
            v16 = v12 | v15;
            v10 = ((char *)(v10)) + 8;
            *(uint8_t *)v14 = v15 == 0 ? 1 : (uint32_t)v15;
            if (v10 == v11) {
                if ((v16 & 1) != 0) break;
                return;
            }
            v12 = v16;
        }
    }
    __trap("bp");
}
