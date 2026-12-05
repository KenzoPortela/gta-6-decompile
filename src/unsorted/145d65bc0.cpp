#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d65bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14005c700.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1459eb950.h"

void class_1464772a0::vf4()
{
    struct s_145d65bc0_32 *v1;
    struct s_145d65bc0_33 *v2;

    v1 = (struct s_145d65bc0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    if (this->f0x18_8 == 0) {
        return;
    }
    v2 = (struct s_145d65bc0_33 *)sub_144fdf400(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0x14_16 >> 8) & 1) {
            this->f0x18_8 = 0;
        } else {
            v2->f0x14_16 = v2->f0x14_16 | 0x100;
        }
    }
    return;
}
