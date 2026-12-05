#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436e7500.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c02e0.h"
#include "unsorted/140b44cc0.h"
#include "unsorted/141a1fee0.h"
#include "unsorted/1436ddf40.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144f200a0.h"

void class_1464a5a50::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436e7500_32 *v1;
    struct s_1436e7500_33 *v2;

    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf63(a2);
    v1 = (struct s_1436e7500_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 != NULL) {
        v2 = (struct s_1436e7500_33 *)sub_144db7b80(v1->f0x9c_32);
        if (v2 != NULL && (v2->f0x17_8 & 4) != 0) {
            this->f0xee0_8 = 1;
        }
    }
    return;
}
