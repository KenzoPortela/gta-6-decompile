#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ca070.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/144faf710.h"

void sub_1420ca070(void *a1)
{
    uint32_t v1, v10, v11;
    struct s_1420ca070_32 *v2, *v6;
    void *v3, *v4, *v7;
    uint64_t v5;
    struct s_1420ca070_33 *v8;
    struct s_1420ca070_34 *v9;
    uint64_t local_50;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        *(uint32_u *)(((char *)(a1)) + 4) = 0;
        return;
    }
    v2 = ((struct class_14669e990 *)(((char *)(a1)) + 40));
    v3 = a1;
    v4 = ((char *)(a1)) + 16;
    do {
        v5 = 16;
        v6 = v2;
        do {
            v7 = ((char *)(v3)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b4;
            *(uint8_t *)v7 = 128;
            v6->f0x0_64 = (uint64_t)&g_14669e990;
            ((struct class_14669e990 *)((struct class_14669e990 *)v6))->vf3();
            v6->f0x0_64 = (uint64_t)&g_14669e9b0;
            v8 = (struct s_1420ca070_33 *)v6->f0x28_64;
            if (v8 != NULL) {
                v9 = (struct s_1420ca070_34 *)v8->f0x18_64;
                local_50 = (uint64_t)v9;
                v10 = v8->f0x10_32;
                v8->f0x10_32 = v10 - 1;
                if (v10 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
                if (v9 != NULL) {
                    v11 = v9->f0x10_32;
                    v9->f0x10_32 = v11 - 1;
                    if (v11 == 1) {
                        VCALL(v9, 0)(v9, 1);
                    }
                }
            }
            v6->f0x0_64 = (uint64_t)&g_146209118;
            sub_144faf870(((struct class_146209118 *)(v6)));
        continue_b4:
            v5 = v5 + 1;
            v6 = ((struct class_14669e990 *)(((char *)((void *)v6)) + 64));
        } while (v5 != 32);
        v4 = ((char *)(v4)) + 1040;
        v2 = ((struct class_14669e990 *)(((char *)((void *)v2)) + 1040));
        v3 = ((char *)(v3)) + 1040;
    } while ((uint64_t)v4 != (uint64_t)a1 + (uint64_t)v1 * 1040 + 16);
    *(uint32_u *)(((char *)(a1)) + 4) = 0;
    return;
}
