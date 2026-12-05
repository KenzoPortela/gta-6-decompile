#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be12d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140e6db00.h"
#include "unsorted/141b61240.h"
#include "unsorted/14413bc00.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145264da0.h"

void sub_144be12d0(struct s_144be12d0_0 *a1, uint8_t a2)
{
    struct s_144be12d0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v7, v9;
    struct s_1403e6780_0 *v6;
    void *v8;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144be12d0_32 *)sub_141b61240(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((uint8_t)((v2 >> 19) & 1) != a2) {
            v1->f0x10_32 = (v2 & 0xfff7ffff) | ((uint32_t)a2 << 19);
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)((void *)v1 + 24, 19);
            }
        }
    }
    v3 = sub_144fa1860(a1->f0x9c_32) + 3648;
    *(uint64_u *)v3 = (*(uint64_u *)v3 & 0xffffffffffffefff) | ((uint32_t)a2 << 12);
    v4 = sub_144da10f0(a1->f0x9c_32) + 96;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = ((uint32_t)(uint8_t)~(a2 ^ (uint8_t)v5) & 1) ^ v5;
    v6 = (struct s_1403e6780_0 *)sub_1403e6730(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = sub_1403e6780(v6, 0);
        if (v7 != 0) {
            v8 = (void *)(v7 + 32);
            v9 = sub_145264da0(v8, a1);
            sub_140e6ef40(v8, (uint32_t)v9);
            sub_144145430(v8, (uint32_t)v9, (uint32_t)v9); return;
        }
    }
    return;
}
