#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc86c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140032130.h"
#include "unsorted/1400535a0.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/14020c490.h"
#include "unsorted/140536990.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f11ef0.h"

int32_t class_146337d60::vf28()
{
    struct s_141fc86c0_32 *v1;
    struct s_141fc86c0_33 *v2;
    uint8_t v3;
    struct s_141fc86c0_34 *v4;
    uint32_t v5;
    struct s_141fc86c0_35 *v6;
    void *v7;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_141fc86c0_32 *)this->f0x10_64;
    v2 = (struct s_141fc86c0_33 *)sub_140dcee30(v1, this->f0x230_32);
    if (v2 != NULL) {
        v3 = v2->f0x8_16;
        if ((v3 & 0x10) != 0) {
            this->f0x2b8_8 = this->f0x2b8_8 & 0xfd;
        } else if ((v3 & 8) != 0) {
            this->f0x2b8_8 = this->f0x2b8_8 | 2;
        }
    }
    v4 = (struct s_141fc86c0_34 *)sub_144f12500(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x214_32;
        v4->f0x214_32 = v5 | 1;
        v6 = (struct s_141fc86c0_35 *)this->f0x240_64;
        if (v6 != NULL && (v6->f0x38_8 & 2) != 0) {
            v4->f0x214_32 = v5 | 0x11;
        }
    }
    sub_144ed04c0(v1, this->f0xd0_32, 2);
    v7 = (void *)sub_144da10f0(v1->f0x9c_32);
    if (v7 != NULL) {
        sub_14020cc30(v7, 2);
    }
    sub_144ecf9b0();
    return 0;
}
