#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cafeb0.h"
#include "unsorted/140006000.h"
#include "unsorted/1400b1400.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/1453bc3d0.h"

void class_1461fb860::vf11()
{
    struct s_145cafeb0_32 *v1;
    struct s_145cafeb0_33 *v2;
    struct s_145cafeb0_34 *v3;

    v1 = (struct s_145cafeb0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_145cafeb0_33 *)sub_1453bc3d0(((struct class_1462e6510 *)(v1->f0x340_64)));
        if (v2 != NULL) {
            v3 = (struct s_145cafeb0_34 *)v2->f0x8_64;
            sub_1400f9df0(((void *)(v2->f0x0_64)), ((void *)(v3->f0x0_64)), v3->f0x30_32, 0x2deefadd, 0x1ced18c3, this->f0x2c_32);
        }
    }
    return;
}
