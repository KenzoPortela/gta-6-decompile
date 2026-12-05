#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edb210.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1454b5490.h"

int8_t sub_145edb210(struct s_145edb210_0 *a1)
{
    uint64_t r8;
    uint16_t v1, v2, v3, v6, v8, v10, v11;
    void *v4, *v7;
    uint32_t v5;
    uint64_t v9;

    v1 = *(uint16_u *)&g_1492ab53a;
    if (v1 != 0xffff) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_1492ab538;
        *(uint16_u *)&g_1492ab538 = 0xffff;
        if (v3 == 0xffff) {
            return 0;
        }
        v4 = *(ptr_u *)&g_1492ab540;
        v5 = (r8 & 0xffffffffffff0000) | v3;
        v6 = 0xffff;
        for (;;) {
            v2 = v5;
            v7 = v4 + ((uint64_t)(uint16_t)v5 << 1);
            v8 = *(uint16_u *)v7;
            *(uint16_u *)v7 = v6;
            if (v8 != 0xffff) {
                v5 = v8;
                v6 = v2;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_1492ab53a = v5;
    }
    v9 = *(uint64_u *)&g_1492ab528 + v2 * *(uint32_u *)&g_1492ab534;
    a1->f0x8_32 = *(uint32_u *)(v9 + 8);
    a1->f0x0_64 = *(uint64_u *)v9;
    v10 = *(uint16_u *)&g_1492ab53a;
    v11 = *(uint16_u *)(*(uint64_u *)&g_1492ab540 + ((uint64_t)v10 << 1));
    sub_1454b5490(&g_1492ab520, v10);
    *(uint16_u *)&g_1492ab53a = v11;
    return 1;
}
