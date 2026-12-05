#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141350840.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140253860.h"
#include "unsorted/140a69160.h"
#include "unsorted/140a8f3b0.h"
#include "unsorted/140bb08f0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/145118560.h"

void class_146415e10::vf31()
{
    struct s_141350840_32 *v1;
    struct s_141350840_33 *v2;
    struct s_141350840_34 *v3;

    ((struct class_146415300 *)((struct class_146415300 *)this))->vf31();
    v1 = (struct s_141350840_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_141350840_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_141350840_34 *)v2->f0x11e8_64;
            if (v3 != NULL) {
                sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)v3)) + 8880)));
                *(uint64_u *)(((char *)((void *)v3)) + 8944) = 0x3f33333341700000;
                *(uint64_u *)(((char *)((void *)v3)) + 8952) = 0x3f80000040400000;
                v3->f0x2310_16 = 256;
                v3->f0x2312_8 = 0;
                v3->f0x231c_8 = 1;
                v3->f0x2314_64 = 0x3f33333300000000;
            }
        }
    }
    return;
}

void class_146415300::vf31()
{
    struct s_1413508c0_32 *v1;
    struct s_1413508c0_33 *v2;
    struct s_1413508c0_34 *v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    sub_140bb08f0(this);
    if (this->f0x2d8_32 != 0) {
        sub_140255b70();
        this->f0x2dc_32 = this->f0x2d8_32;
        this->f0x2d8_32 = 0;
    }
    v1 = (struct s_1413508c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1413508c0_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1413508c0_34 *)v2->f0x11e8_64;
            if (v3 != NULL) {
                v3->f0x2af8_32 = *(uint32_u *)&g_14a94f990;
                v3->f0x2afc_64 = 0x3e4ccccd;
                v3->f0x2b94_32 = 0xbf800000;
            }
        }
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    sub_144ecf9b0(); return;
}
