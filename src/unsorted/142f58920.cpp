#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f58920.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140128cb0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1403097b0.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/141a267b0.h"
#include "unsorted/141d561c0.h"
#include "unsorted/142f33360.h"
#include "unsorted/143ebf590.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1455db8cc.h"

void sub_142f58920(void)
{
    struct s_142f58920_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;
    uint8_t local_28[16];

    sub_144da3570(((struct class_14670d520 *)(local_28)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    *(uint8_t *)&g_147efbf2c = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492defb0));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b9;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if ((*(uint8_t *)(((char *)(v6)) + 2214) & 0x20) != 0) {
            sub_142f589e0(((struct s_1403097b0_32 *)(v6)));
        }
    continue_b9:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return;
}

void sub_142f589e0(struct s_142f589f0_0 *a1)
{
    sub_142f589f0(a1); return;
}

void sub_142f589f0(struct s_142f589f0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v11, v12;
    void *v2, *v9;
    uint64_t v3, v10;
    struct s_142f589f0_33 *v6;

    v1 = a1->f0x144_32;
    if (v1 == 0) {
        sub_142f343d0(((struct s_1409a4d50_34 *)(a1)), 0); return;
    }
    v2 = ((char *)((void *)a1)) + 353;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) - 9);
        if (v5 == 0x1ffff) goto continue_b3;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b3;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b3;
        if (*(uint8_t *)v2 != 0) goto continue_b3;
        if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v9 + v7 * v6->f0x8_32)))->class_14633e180__vf124_off1(10.0f, 1, 0.0, 0, 0, 0, 0, 0, 0) == 0) {
            v10 = *(uint64_t __seg_gs *)0x58;
            if (*(int32_u *)&g_147efbfc8 <= *(int32_u *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                if (*(uint8_t *)&g_147efbfc0 != 0) {
                    sub_142f343d0(((struct s_1409a4d50_34 *)(a1)), (v10 & 0xffffffffffffff00) | 1); return;
                }
                return;
            }
            sub_1455db8cc(&g_147efbfc8);
            if (*(uint32_u *)&g_147efbfc8 != -1) {
                v10 = __clobbered_rdx;
                if (*(uint8_t *)&g_147efbfc0 != 0) {
                    sub_142f343d0(((struct s_1409a4d50_34 *)(a1)), (v10 & 0xffffffffffffff00) | 1); return;
                }
                return;
            }
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efbf90))->ctor(0x15d387a1);
            *(ptr_u *)&g_147efbf90 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147efbfc0 = 1;
            v11 = *(uint32_u *)&g_147efbf9c;
            if ((*(uint64_u *)&g_147efbfb0 | *(uint64_u *)&g_147efbfa0) == 0) {
                v12 = *(uint32_u *)&g_147efbf98;
            } else {
                v12 = (uint32_t)((fn_t)*(uint64_u *)&g_147efbfb8)(&g_147efbfa0);
            }
            *(uint8_t *)&g_147efbfc0 = (uint8_t)sub_1409d3e70(v12 + v11, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_142f58bd0);
            sub_1455db934(&g_147efbfc8);
            v10 = __clobbered_rdx;
            if (*(uint8_t *)&g_147efbfc0 != 0) {
                sub_142f343d0(((struct s_1409a4d50_34 *)(a1)), (v10 & 0xffffffffffffff00) | 1); return;
            }
            return;
        }
        *(uint8_t *)v2 = 1;
        v4 = a1->f0x144_32;
    continue_b3:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 32;
    } while (v3 < v4);
    sub_142f343d0(((struct s_1409a4d50_34 *)(a1)), 0); return;
}

void sub_142f58bd0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efbf90))->dtor(); return;
}
