#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b38970.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140886700.h"
#include "unsorted/140886720.h"
#include "unsorted/141417770.h"
#include "unsorted/141810d40.h"
#include "unsorted/14189df40.h"
#include "unsorted/142d92f10.h"
#include "unsorted/144efb270.h"
#include "unsorted/145245780.h"
#include "unsorted/145282ce0.h"
#include "unsorted/145524260.h"

void class_146289450::vf56(void *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4)
{
    struct s_145b38970_32 *v1;
    struct s_145b38970_33 *v2;
    void *v3, *v5;
    struct s_140888210_1 *v4;
    struct s_145b38970_34 *v6;

    a3->f0x0_32 = 25;
    v1 = (struct s_145b38970_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        v2 = (struct s_145b38970_33 *)sub_144efb270(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_142d93d20(v2->f0x8_64, v2->f0x13c_32) != 0) {
                a3->f0x0_32 = 19;
            }
            sub_14189df40(a3, v2->f0x13c_32);
        }
    }
    if (a4 != NULL) {
        if (sub_145282ce0(a4, 1, 0, 0) != 0) {
            a3->f0x0_32 = 5;
            v3 = ((char *)(a2)) + 364;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 6;
        }
    }
    v4 = (struct s_140888210_1 *)sub_140886700(this);
    if (v4 != NULL) {
        sub_140888210(a3, v4);
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)(a2)) + 264)), ((struct s_1400016d0_33 *)(this->vt->vf61(this))));
        v5 = ((char *)(a2)) + 227;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 8;
    }
    v6 = (struct s_145b38970_34 *)sub_145b38a70(this);
    sub_140886c70(a3, v6->f0x0_32, v6->f0x4_32); return;
}

void *sub_145b38a70(struct class_146289450 *a1)
{
    return ((char *)((void *)a1)) + 304;
}
