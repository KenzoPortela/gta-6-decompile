#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddebc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14023cb90.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141cff1c0.h"
#include "unsorted/141f678e0.h"
#include "unsorted/142219970.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/142b6e870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1451e1790.h"
#include "unsorted/145be5c00.h"
#include "unsorted/145ea6980.h"

void sub_141ddebc0(struct s_141ddebc0_0 *a1, void *a2)
{
    uint64_t v1, v5, v8;
    struct s_141ddebc0_32 *v2;
    uint32_t v3, v4, v10, v11;
    struct s_141ddebc0_33 *v6, *v12;
    void *v7;
    struct s_141ddebc0_34 *v9;
    uint64_t local_1a0;
    uint8_t local_168[240];
    uint8_t local_78[64];

    sub_145be5c00(a1);
    v1 = sub_144f97130(0x80000);
    ((struct class_146188120 *)((struct class_146188120 *)&local_1a0))->ctor(((void *)(v1)), 0x80000);
    ((struct class_1461884e0 *)((struct class_1461884e0 *)local_168))->ctor();
    sub_141cff250(((struct class_146187d60 *)(local_168)));
    sub_145ea6980(((struct class_1461884e0 *)(local_168)), ((uint64_t)(&local_1a0)));
    sub_145ea6980(((struct class_1461884e0 *)(local_168)), sub_14023cb90());
    sub_145ea6980(((struct class_1461884e0 *)(local_168)), ((uint64_t)(sub_144fc99c0(0, 0))));
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    v3 = a1->f0x0_32;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_78)), 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)&local_168[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[20] = 0xffffffff;
    *(uint32_u *)&local_78[16] = v3;
    v4 = v2->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        if (v4 == 1) {
            v6 = ((struct s_14041bc50_35 *)(((char *)((void *)v2)) + 96));
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v5 + 192;
        if (*(uint32_u *)(((char *)(v7)) + v5 + 336) == v3) {
            v6 = ((struct s_14041bc50_35 *)(((char *)(v7)) + v8));
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
    while (v6->f0x94_32 != -1) {
        sub_142b6f720(a1, v6, a2, ((struct class_1461884e0 *)(local_168)));
        v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v10 = v9->f0x4_32;
        v11 = v6->f0x94_32 + 1;
        for (;;) {
            if (v11 >= v10) {
                v6 = ((struct s_14041bc50_35 *)(((char *)((void *)v9)) + 96));
                break;
            }
            v12 = (struct s_141ddebc0_33 *)(v9->f0x8_64 + (uint64_t)v11 * 192);
            if (v12->f0x90_32 == v6->f0x90_32) {
                v6 = v12;
                break;
            }
            v11 = v11 + 1;
        }
    }
    if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(local_168))) != 0) {
        sub_142219970(((struct s_142219970_0 *)(local_168)));
    }
    VCALL(local_168, 8)(local_168, 0);
    if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(&local_1a0))) != 0) {
        sub_142219970(((struct s_142219970_0 *)(&local_1a0)));
    }
    VCALL(&local_1a0, 8)(&local_1a0, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    return;
}
