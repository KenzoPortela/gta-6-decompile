#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453559b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140654c80.h"
#include "unsorted/1409633b0.h"
#include "unsorted/140f31ae0.h"
#include "unsorted/1419928f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fefc40.h"
#include "unsorted/145647140.h"
#include "unsorted/1456cf170.h"

void sub_1453559b0(struct s_1453559b0_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4, v5, v10, v11, v12;
    struct s_1453559b0_32 *v6;
    struct s_1453559b0_33 *v7;
    void *v8;
    uint16_t v9;
    uint8_t local_10c8[44];
    uint32_t local_109c;
    uint128_t local_1098;
    uint8_t local_1088[4160];

    __chkstk();
    sub_140004b40(&g_1499aa808);
    v1 = *(uint128_t *)a2;
    memset(local_1088, 0, 4160);
    local_109c = 0;
    v2 = a1->f0x1b8_32;
    local_1098 = v1;
    sub_140654e70(a1, &local_1098, v2, local_1088, &local_109c);
    v3 = local_109c;
    if (v3 < 1) {
        sub_144d9dab0(&g_1499aa808); return;
    }
    v4 = 0;
    do {
        v5 = *(uint32_u *)(local_10c8 + (v4 << 2) + 64);
        if ((uint8_t)((fn_t)a1->f0xb8_64)(((uint64_t)a1 + 119) & 0xfffffffffffffff0, v5)   == 0) goto continue_b10;
        v6 = *(ptr_u *)(a1->f0x170_64 + (v5 << 3));
        if (v6 == NULL) goto continue_b10;
        v7 = (struct s_1453559b0_33 *)v6->f0x30_64;
        v8 = (void *)a1->f0x1a8_64;
        v9 = a1->f0x1b0_16;
        if (v9 != 0) {
            v10 = 0;
            for (;;) {
                if (*(uint64_u *)(v8 + v10) == (uint64_t)v7) goto L_b9;
                v10 = v10 + 8;
                if ((uint64_t)v9 << 3 == v10) break;
            }
        }
        if (v9 == a1->f0x1b2_16) {
            sub_1456cf170((void *)a1 + 424, (uint64_t)v9 + 16, v9);
            v11 = a1->f0x1b0_16;
            v8 = (void *)a1->f0x1a8_64;
            v12 = v11;
        } else {
            v11 = v9;
            v12 = v9;
        }
        a1->f0x1b0_16 = (uint32_t)v11 + 1;
        *(ptr_u *)(v8 + (v12 << 3)) = v7;
    L_b9:
        v7->f0x3c_32 = 1;
        v6->f0x3c_8 = 0;
        v7->f0x38_32 = 3;
        sub_144fefc40((void *)v7 + 48, v7->f0x34_32, a1->f0x148_16);
    continue_b10:
        v4 = v4 + 1;
    } while (v4 != (uint64_t)v3);
    sub_144d9dab0(&g_1499aa808); return;
}
