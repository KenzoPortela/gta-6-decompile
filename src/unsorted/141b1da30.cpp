#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b1da30.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140a00000.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140e766b0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14546c910.h"
#include "unsorted/145849750.h"

uint64_t class_146413570::vf27(uint32_t a2, uint64_t a3)
{
    struct s_141b1db00_1 *v1;
    uint64_t v2;

    v1 = (struct s_141b1db00_1 *)this->f0x10_64;
    if (a2 != 16) {
        if (a2 == 0) {
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                v2 = 0;
                a3 = 1;
                return ((struct class_146415300 *)((struct class_146415300 *)this))->vf27(v2, a3);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_141b1dbc0(this);
            v2 = 0;
        } else {
            if (a2 != 7) {
                return ((struct class_146415300 *)((struct class_146415300 *)this))->vf27(a2, a3);
            }
            if ((uint32_t)a3 == 1) {
                this->f0x3f8_32 = *(uint32_u *)&g_14abbef40;
                return this->vf169(v1);
            }
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            this->f0x42c_32 = 0;
            v2 = 7;
        }
        a3 = 0;
        return ((struct class_146415300 *)((struct class_146415300 *)this))->vf27(v2, a3);
    }
    if ((uint32_t)a3 == 1) {
        sub_141b1db00(this, v1);
        return 0;
    }
    if ((uint32_t)a3 != 2) {
        if ((uint32_t)a3 != 0) {
            return 0;
        }
        sub_141b1daf0(this);
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141b1daf0(struct class_146413570 *a1)
{
    sub_1411e61f0(((struct class_1465f5630 *)(a1)), 5000); return;
}

void sub_141b1db00(struct class_146413570 *a1, struct s_141b1db00_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0);
    }
    if (a1->f0x438_8 != 0) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0x3f4_8 == 0) {
        v1 = *(uint32_u *)&g_14abbef40;
    } else {
        if (a1->f0x3f5_8 != 0) {
            v2 = *(uint32_u *)&g_14abbef40;
            a1->f0x3ec_32 = v2;
            a1->f0x3f5_8 = 0;
            v3 = v2;
            v1 = v2;
        } else {
            v3 = a1->f0x3ec_32;
            v1 = *(uint32_u *)&g_14abbef40;
        }
        if ((int32_t)(v3 + a1->f0x3f0_32) > v1) {
            sub_144ecf9b0(); return;
        }
    }
    a1->f0x414_32 = (uint32_t)sub_140a00000(a2->f0x9c_32);
    a1->f0x3ec_32 = v1;
    a1->f0x3f0_32 = 100;
    a1->f0x3f4_8 = 1;
    a1->f0x420_32 = 0;
    sub_144ecf9b0(); return;
}

void sub_141b1dbc0(struct class_146413570 *a1)
{
    struct s_141b1dbc0_32 *v1;

    v1 = (struct s_141b1dbc0_32 *)sub_140e766f0(((struct class_1465f5630 *)(a1)));
    a1->f0x3e8_32 = v1->f0x4bc_32;
    a1->f0x414_32 = v1->f0x490_32;
    a1->f0x424_64 = v1->f0x498_64;
    ((struct class_146415300 *)((struct class_146415300 *)a1))->vf137(((struct s_14040bfb0_1 *)(((char *)((void *)v1)) + 96))); return;
}
