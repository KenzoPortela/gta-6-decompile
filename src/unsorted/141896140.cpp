#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141896140.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140217050.h"
#include "unsorted/1402d6680.h"
#include "unsorted/140626740.h"
#include "unsorted/140ae9890.h"
#include "unsorted/140ae9bb0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519eaa0.h"

void class_1465cec30::vf4(uint64_t a2, uint64_t a3)
{
    struct s_141896140_32 *v1;
    struct s_141896140_33 *v2;
    struct s_140ae9bb0_1 *v3;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(((void *)(a2)), a3);
    v1 = (struct s_141896140_32 *)sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64)));
    v2 = (struct s_141896140_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140ae9bb0_1 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            sub_1418961b0(this, v1, v3);
            sub_140ae9bb0(this, v3, 0); return;
        }
    }
    return;
}

void sub_1418961b0(struct class_1465cec30 *a1, struct s_140ae9890_1 *a2, struct s_1418961b0_2 *a3)
{
    struct s_1418961b0_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v7;
    struct s_1418961b0_33 *v4, *v6;
    void *v8, *v10;
    uint32_t v9;
    uint8_t local_130[258];

    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, a2);
    v1 = ((struct s_1418961b0_32 *)(*(ptr_u *)&g_14a952388));
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1418961b0_33 *)v1->f0x80_64;
        v5 = v2;
        v6 = v4;
        do {
            v7 = v5 >> 1;
            v8 = ((char *)((void *)v6)) + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 > 0x115c46f ? v7 : ~v7 + v5;
            v6 = (struct s_1418961b0_33 *)(v9 < 0x115c470 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v2 << 4) || v6->f0x0_32 != 0x115c470) {
            v3 = 0;
        } else {
            v10 = (void *)v6->f0x8_64;
            v3 = (uint8_t)VCALL(v10, 5)(v10, 0x5af7e6ca, v5, v7)   != 0 ? (uint64_t)v10 : 0;
        }
    }
    a1->f0x58_64 = v3;
    a1->f0xb4_32 = a3->f0xf0_32;
    sub_140ae9890(a1, a2, a3); return;
}
