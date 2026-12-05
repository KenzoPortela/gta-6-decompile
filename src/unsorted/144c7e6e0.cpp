#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7e6e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14012d480.h"
#include "unsorted/140544050.h"
#include "unsorted/141276650.h"
#include "unsorted/141c16ad0.h"
#include "unsorted/1439b11f0.h"
#include "unsorted/144891d60.h"
#include "unsorted/144eae470.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145227760.h"
#include "unsorted/145a77590.h"
#include "unsorted/145f2c7e0.h"

void class_146701b30::vf42(struct s_14012e780_1 *a2, uint32_t a3)
{
    struct s_144c7e6e0_32 *v1;
    struct s_144c7e6e0_33 *v2;
    struct s_1439b11f0_0 *v3;
    uint32_t v4;
    uint64_t local_20;

    if ((uint32_t)((uint64_t)a2->f0x50_8 * 3 + 1) != a3) {
        if (a3 == 8) {
            this->f0x138_32 = 0x1ffff;
        }
    } else {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
        v1 = (struct s_144c7e6e0_32 *)local_20;
        v2 = (struct s_144c7e6e0_33 *)sub_144eae890(v1->f0x110_32);
        if (this->f0x149_8 == 1) {
            sub_145f2c7e0(((struct s_140217560_34 *)(v1)));
            this->f0x149_8 = 0;
        }
        if (v2 != NULL) {
            if (this->f0x14a_8 == 1) {
                v3 = (struct s_1439b11f0_0 *)sub_1450e1520(v2->f0x9c_32);
                if (v3 != NULL) {
                    sub_1439b11f0(v3);
                }
            }
            if ((this->f0x118_8 != 1 || this->f0x11c_32 != 3) && (this->f0x88_8 & 8) == 0) {
                sub_145a77590(this, v1, 0);
            }
        }
        this->f0x14a_8 = 0;
        v4 = this->f0x144_32;
        if (v4 != -1) {
            sub_141276940(v4);
            this->f0x144_32 = 0xffffffff;
        }
    }
    return;
}
