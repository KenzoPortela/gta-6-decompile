#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f86620.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1404386e0.h"
#include "unsorted/1407833d0.h"
#include "unsorted/1409b16a0.h"
#include "unsorted/144ee3000.h"

void sub_141f86620(void *a1, void *a2, struct s_141f86620_2 *a3)
{
    struct s_141f86620_32 *v1;
    uint64_t v2, v5, v7;
    struct s_141f86620_33 *v3;
    uint32_t v4;
    struct s_144ee3c10_0 *v6;
    uint64_t local_40;

    sub_140347fd0(&local_40, &g_1476454b8);
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(g_147645500 + v2);
        if (v3 == NULL || v3->f0x20_64 != (uint64_t)a2) goto continue_141f86663;
        v4 = v3->f0x28_32;
        v5 = v1->f0x28_64 + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) goto continue_141f86663;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_141f86663;
        v7 = sub_144ee3c10(v6, v3->f0x2c_32);
        if ((uint16_t)v7 != 0xffff && (*(uint32_u *)(a1 + ((uint64_t)((uint32_t)(int16_t)v7 >> 5) << 2)) >> ((uint32_t)v7 & 0x1f)) & 1) {
            v3->f0x28_32 = a3->f0x10_32;
        }
    continue_141f86663:
        v2 = v2 + 8;
    } while (v2 != 256);
    sub_1402c59f0(local_40);
    return;
}
