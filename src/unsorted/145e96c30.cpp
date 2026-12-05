#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e96c30.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/141147e20.h"
#include "unsorted/14181b9e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/14503f7e0.h"

void class_146702490::vf42(uint64_t a2, uint32_t a3)
{
    struct s_145e96c30_32 *v1;
    struct s_145e96c30_33 *v2;

    if (a3 != 3) {
        return;
    }
    v1 = (struct s_145e96c30_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != NULL) {
        v2 = (struct s_145e96c30_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (sub_144eb7510(((struct s_14019bd30_0 *)(v2->f0x650_64)), 1) != 0) {
                return;
            }
        }
        sub_141148150(v1, ((void *)(this->f0x8_64 + 56))); return;
    }
    return;
}
