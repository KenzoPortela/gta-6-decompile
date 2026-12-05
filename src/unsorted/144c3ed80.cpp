#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3ed80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140dcac40.h"
#include "unsorted/143ccc720.h"
#include "unsorted/144c3ec80.h"
#include "unsorted/14503f7e0.h"

void class_146708f10::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c3ed80_32 *v1;
    struct s_144c3ed80_33 *v2;

    if (a3 == 0) {
        v1 = (struct s_144c3ed80_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            v2 = (struct s_144c3ed80_33 *)sub_140dcade0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_143ccc720(v2->f0x10_8); return;
            }
        }
    }
    return;
}
