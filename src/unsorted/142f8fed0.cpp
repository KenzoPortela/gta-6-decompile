#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f8fed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/141290530.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/141564050.h"
#include "unsorted/141a8c4b0.h"
#include "unsorted/1457be430.h"

void class_1463b5c60::vf50()
{
    struct s_141290530_0 *v1;
    struct s_142f8fed0_32 *v2;
    uint64_t v3, v4, v5;

    if ((this->f0x10_8 & 1) == 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50(); return;
    }
    v1 = (struct s_141290530_0 *)this->vt->vf10(this);
    if ((uint8_t)sub_141290530(v1) == 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50(); return;
    }
    v2 = (struct s_142f8fed0_32 *)sub_141564050(v1);
    if (v2 == NULL) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50(); return;
    }
    v3 = v2->f0x318_64;
    if ((this->f0x10_8 & 1) != 0) {
        v4 = this->f0x28_64;
    } else {
        v4 = sub_14134d000(this);
    }
    if (v3 == v4) {
        sub_141a8c4b0(v2, 0);
        sub_140019720(((struct s_140019720_0 *)(((char *)((void *)v2)) + 856)), 0);
        v5 = v2->f0x7f0_64;
        if ((v5 >> 51) & 1) {
            v2->f0x7f0_64 = v5 & 0xfff7ffffffffffff;
        }
        v2->f0x380_32 = 0xbf800000;
    }
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50(); return;
}
