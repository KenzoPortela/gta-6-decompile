#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d29470.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140a53260.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/1411771a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e634f0.h"

void class_1463c30a0::class_1463c2550__vf31_off1()
{
    struct s_145d29470_32 *v1;
    uint32_t v2, v4;
    struct s_145d29470_33 *v3;
    struct s_145d29470_34 *v5;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf31();
    v1 = (struct s_145d29470_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145d29470_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL || this->f0x830_64 != v3->f0x1610_64) {
        v4 = v2;
    } else {
        sub_14004f4b0(v3);
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_145d29470_34 *)sub_144e63d10(v4);
    if (v5 != NULL) {
        v5->f0x8c0_32 = 0xbf800000;
    }
    return;
}
