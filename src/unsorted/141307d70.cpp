#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141307d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14006b940.h"
#include "unsorted/140162d80.h"
#include "unsorted/140661a20.h"
#include "unsorted/1406f88e0.h"
#include "unsorted/1410ef120.h"
#include "unsorted/141307e40.h"
#include "unsorted/1453df200.h"

void class_1461d7b50::vf33()
{
    struct s_141307d70_32 *v1;
    struct s_141307e40_0 *v2;
    struct s_141307d70_33 *v3;
    struct s_141307e40_0 *v4;

    this->f0xf0_8 = 0;
    sub_141307e10(((struct s_1404ce510_0 *)(((char *)((void *)this)) + 104)));
    v1 = (struct s_141307d70_32 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v2 != NULL) {
            sub_141307e40(v2, v1);
        }
    }
    if (this->f0xf2_8 != 1) {
        this->f0xf1_8 = 0;
        return;
    }
    v3 = (struct s_141307d70_33 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (sub_1453df200(v3->f0x30_8) != 0) {
        v4 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
        if (v4 != NULL) {
            sub_141307e40(v4, v3);
        }
    }
    this->f0xf2_8 = 0;
    this->f0xf1_8 = 0;
    return;
}

void sub_141307e10(struct s_141307e10_0 *a1)
{
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 255;
    sub_1410ef120(((struct s_1410ef120_0 *)(a1)));
    a1->f0x28_32 = 0x1ffff;
    return;
}
