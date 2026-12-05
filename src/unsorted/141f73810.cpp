#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f73810.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/140162d80.h"
#include "unsorted/140661a20.h"
#include "unsorted/1406f88e0.h"
#include "unsorted/1450467d0.h"
#include "unsorted/1453df200.h"
#include "unsorted/145501700.h"

void class_1461d7b50::vf31()
{
    struct s_141f73810_32 *v1;
    struct s_145501700_0 *v2;

    v1 = (struct s_141f73810_32 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v2 != NULL) {
            sub_145501700(v2, v1, 0.0, 1);
        }
    }
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x8637cca4, 0.0f); return;
}
