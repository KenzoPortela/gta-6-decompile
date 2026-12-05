#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196f010.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408ff6b0.h"
#include "unsorted/140a34c60.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/145049640.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/1454d6430.h"

void class_14665cbc0::vf30()
{
    struct s_140482540_0 *v1;
    struct s_14196f010_32 *v2;
    uint16_t v3;
    uint64_t v4;

    sub_14196f0e0(((struct class_1462e6510 *)(this->f0x10_64)), this->f0x130_64);
    v1 = (struct s_140482540_0 *)this->f0x170_64;
    if (v1 != NULL) {
        sub_1454d6430(((char *)((void *)this)) + 368, 0);
        sub_140482540(v1);
    }
    if (this->f0x150_64 != 0) {
        v2 = (struct s_14196f010_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 312)));
        if (v2 != NULL) {
            v3 = this->f0x148_16;
            if (v3 != 0) {
                v4 = 0;
                do {
                    sub_1453b5fd0(v2->f0x1790_32, ((void *)(v2->f0x1798_64)), *(uint32_u *)(this->f0x140_64 + (v4 << 2)), this->f0x150_64);
                    v4 = v4 + 1;
                } while (v3 != v4);
            }
        }
    }
    this->f0x148_16 = 0;
    this->f0x158_64 = 0;
    sub_1408ff6b0(((struct class_14632f570 *)(this))); return;
}

void sub_14196f0e0(struct s_14196f0e0_0 *a1, int8_t a2)
{
    struct s_14196f0e0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14196f0e0_32 *)sub_145049640(a1->f0x9c_32);
        if (((v1 == NULL) | ((uint8_t)sub_1417dee00(a1, (uint8_t)a2) ^ 1)) == 0) {
            v1->f0x16_8 = v1->f0x16_8 | 0x20;
        }
    }
    return;
}
