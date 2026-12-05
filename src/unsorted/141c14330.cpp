#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c14330.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400fba90.h"
#include "unsorted/14017eb10.h"
#include "unsorted/1401ad270.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1408a7790.h"
#include "unsorted/140938880.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/141479b50.h"
#include "unsorted/14266bc20.h"
#include "unsorted/144d9dab0.h"

void sub_141c14330(struct s_141c14330_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v12, v14, v15;
    uint16_t v2;
    uint32_t v3, v10;
    void *v4, *v9, *v11, *v13;
    struct s_141c14330_32 *v6;
    uint128_t v7;
    uint8_t v8;
    uint64_t local_b0;
    uint8_t local_a8[33];
    uint8_t local_80[33];

    v1 = ((uint64_t)(((struct class_146209ce0 *)((struct class_146209ce0 *)*(uint64_u *)&g_14aae3b70))->vf113()));
    v2 = *(uint16_u *)&g_149df7860;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)v1;
    v4 = *(ptr_u *)&g_149df7858;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_14059fc70_1 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        if (v6->f0x2b8_32 == v3) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            return;
        }
    }
    ((struct class_1466fe130 *)((struct class_1466fe130 *)local_80))->ctor(((struct s_141479b90_1 *)(v6)));
    if (*(uint32_u *)&local_80[8] == 0) {
        return;
    }
    v7 = *(uint128_u *)&local_80[8];
    v8 = *(uint8_t *)&local_80[32];
    v9 = ((char *)((void *)a1)) + 32;
    local_b0 = *(uint64_u *)&local_80[24];
    sub_140004b40(((struct s_140004b40_0 *)(v9)));
    v10 = a1->f0x4_32;
    if (v10 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
        return;
    }
    v11 = (void *)a1->f0x8_64;
    v12 = 0;
    do {
        v13 = ((char *)(v11)) + v12;
        if (*(uint32_u *)(((char *)(v13)) + 4) == a2) {
            v14 = local_b0;
            *(uint128_u *)&local_a8[8] = v7;
            v15 = *(uint64_u *)&g_14a4bbff8;
            *(uint64_u *)&local_a8[24] = v14;
            *(uint8_t *)&local_a8[32] = v8;
            *(ptr_u *)local_a8 = (void *)&g_1466fe130;
            sub_141c14460(v15, *(uint8_t *)v13, ((struct class_1466fe130 *)(local_a8)));
        }
        v12 = v12 + 8;
    } while ((uint64_t)v10 << 3 != v12);
    sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
    return;
}

void sub_141c14460(uint64_t a1, uint8_t a2, struct class_1466fe130 *a3)
{
    sub_14266cba0(a1, a2, a3); return;
}
