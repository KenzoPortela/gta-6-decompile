#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145815c70.h"
#include "unsorted/140001000.h"
#include "unsorted/141095fa0.h"
#include "unsorted/1410eabc0.h"
#include "unsorted/141495030.h"
#include "unsorted/141589d40.h"
#include "unsorted/1419bac20.h"
#include "unsorted/143854460.h"
#include "unsorted/1446be9a0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1457c21e0.h"

void sub_145815c70(struct class_14666aed0 *a1)
{
    float v1;
    void *v2;
    uint32_t v3, v4, v6, v7;
    struct s_145815c70_33 *v5;

    v1 = a1->f0xd4_f32;
    if (v1 > 8.0f) {
        sub_1446bed60(a1); return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0x158_32;
    if (a1->f0x168_8 == 1) {
        if ((uint8_t)sub_14385a920(v3) == 0 || v1 > 2.0f) {
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(10); return;
        }
    }
    v4 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x128_32))) + 156);
    v5 = (struct s_145815c70_33 *)sub_1410eabc0(v4, v3, v2, 0);
    if (v5 == NULL) {
        sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 304)), v5);
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(2); return;
    }
    if ((uint8_t)sub_144e2e0f0(v5->f0x9c_32, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_144e2df50(v5->f0x9c_32) != 0) {
        v6 = a1->f0x158_32;
        v7 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x128_32))) + 156);
        sub_14158a850(v7, v6); return;
    }
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 304)), v5);
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(2); return;
}
