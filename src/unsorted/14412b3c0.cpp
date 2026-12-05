#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14412b3c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140162d80.h"
#include "unsorted/140209f60.h"
#include "unsorted/140661a20.h"
#include "unsorted/144da3240.h"
#include "unsorted/1453df200.h"
#include "unsorted/145501700.h"

void class_1465a9a80::vf31()
{
    struct s_14412b3c0_32 *v1;
    struct s_145501700_0 *v2;

    v1 = (struct s_14412b3c0_32 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v2 != NULL) {
            sub_145501700(v2, v1, 0.0, 1);
        }
    }
    this->f0x12a_8 = 1;
    this->f0x12c_8 = 0;
    return;
}
