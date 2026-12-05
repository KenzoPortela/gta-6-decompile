#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cc2fb0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400beae0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140417e10.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/141a289f0.h"
#include "unsorted/1436985e0.h"
#include "unsorted/1436fc210.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1454ba4b0.h"

uint64_t sub_143cc2fb0(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2, void *a3, uint32_t a4)
{
    void *v1, *v10;
    struct class_1464c9f90 *v2;
    struct s_141a289f0_2 *v3;
    struct s_143cc2fb0_32 *v4;
    uint64_t v5, v6, v7, v9;
    bool v8;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_39 = 0;
    local_3a = 0;
    v2 = (struct class_1464c9f90 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), 0x41753e2e, a2, &local_39, ((uint64_t)(&local_3a)));
    if (local_3a == 1) {
        v3 = (struct s_141a289f0_2 *)sub_140417e10(0x41753e2e);
        if (v3 == NULL) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v2;
        }
        if ((uint8_t)sub_140d229d0() != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v2;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = v4->f0x20_64;
            v8 = v5 == v7;
            v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
            if (v5 == v7) {
                v4->f0x10_32 = v4->f0x10_32 + 1;
                v9 = v4->f0x28_64 + v6;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
                v10 = (void *)v4->f0x0_64;
                if (v10 == NULL) break;
                v2 = ((struct class_1464c9f90 *)(((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v2);
                }
                ((struct class_1464c9f90 *)(v2))->ctor_2(v3, a2, ((uint64_t)(a3)), a4);
                goto L_b11;
            }
            v5 = v8 ? v5 : v7;
        }
        __trap("bp");
    }
L_b11:
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)v2;
    }
    sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_39, local_3a);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (uint64_t)v2;
}
