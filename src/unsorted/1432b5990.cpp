#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432b5990.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400ff240.h"
#include "unsorted/140113370.h"
#include "unsorted/140118560.h"
#include "unsorted/14011f640.h"
#include "unsorted/140369a80.h"
#include "unsorted/140689340.h"
#include "unsorted/140b833e0.h"
#include "unsorted/140dc0ec0.h"
#include "unsorted/1412a45e0.h"
#include "unsorted/1422d33f0.h"
#include "unsorted/1425f4eb0.h"
#include "unsorted/1428bc580.h"
#include "unsorted/1429e2e70.h"
#include "unsorted/143153db0.h"
#include "unsorted/1439ffd40.h"
#include "unsorted/145003ee0.h"
#include "unsorted/1453f9fa0.h"
#include "unsorted/1455db8cc.h"

void sub_1432b5990(struct s_1432b5990_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint16_t v4;
    struct s_1432b5990_35 *v5, *v9;
    struct s_1432b5990_37 *v6;
    uint32_t v7;
    struct s_1432b5990_38 *v8;

    sub_14011fa20(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_14011f850(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_1439ffd40();
    v3 = ((char *)((void *)a1)) + 1920;
    sub_145003ee0(((struct s_140031a00_35 *)(v3)), __noarg);
    ((struct class_1463cdea8 *)(*(uint64_u *)&g_14ab73120))->sub_143154c60();
    sub_145003ee0(((struct s_140031a00_35 *)(v3)), __noarg);
    sub_1429e4920(2);
    sub_1412a45e0();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)&g_149dd6f40;
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v5->f0x1236e_16 != v4) {
        v5->f0x1236e_16 = v4;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v4) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    sub_140dc0ec0();
    v6 = ((struct s_1432b5990_37 *)(*(ptr_u *)&g_14ab56e38));
    if (v6 == NULL) {
        v7 = 0xffffffff;
    } else {
        v8 = (struct s_1432b5990_38 *)v6->f0x28_64;
        if (v8 == NULL) {
            v7 = 0xffffffff;
        } else {
            v7 = v8->f0xc0_32;
        }
    }
    *(uint32_u *)&g_146c6fee0 = v7;
    sub_1422d3930();
    sub_145003ee0(((struct s_140031a00_35 *)(v3)), __noarg);
    sub_1429e4920(4);
    sub_145003ee0(((struct s_140031a00_35 *)(v3)), __noarg);
    sub_140689340();
    sub_145003ee0(((struct s_140031a00_35 *)(v3)), __noarg);
    sub_145003ee0(((struct s_140031a00_35 *)(v3)), __noarg);
    sub_1429e4920(8);
    if ((a1->f0x15e4_8 & 4) != 0) {
        sub_1428bc580();
    }
    if (*(uint64_u *)a2 != 0) {
        if ((uint8_t)sub_1425f4eb0(0) != 0) {
            sub_1425f4ef0();
            if (*(uint64_u *)a2 == 0) goto L_1432b5bc1;
        }
        if ((uint8_t)sub_140118980(0) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            if (v9->f0x1237c_8 != 1) {
                sub_140125ba0(((struct s_140124760_0 *)(*(uint64_u *)a2)), 0);
                *(uint64_u *)a2 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                }
                sub_1453fa0a0(v9);
                sub_140125ba0(((struct s_140124760_0 *)(*(uint64_u *)a2)), 0);
                *(uint64_u *)a2 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_1453f9fa0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
            }
        }
    }
L_1432b5bc1:
    sub_1422d3a80();
    sub_145003ee0(((struct s_140031a00_35 *)(v3)), __noarg);
    sub_1429e4920(16);
    sub_14011f860(); return;
}
