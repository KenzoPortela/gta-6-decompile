#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc1080.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/140127220.h"
#include "unsorted/14021fda0.h"
#include "unsorted/141aa94c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/145212d60.h"

void class_14631d910::vf19(struct s_1402246e0_0 *a2)
{
    struct s_141fc1080_32 *v1;
    struct s_141fc1080_33 *v2;
    struct s_141fc1080_34 *v3;

    v1 = (struct s_141fc1080_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141fc1080_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_141fc1080_34 *)v2->f0x10e8_64;
        if (v3 != NULL && v3->f0x29_8 == 1) {
            sub_141aa9b10(a2, 0x99f7f78a); return;
        }
    }
    return;
}
