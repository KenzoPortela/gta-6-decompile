#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142038570.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1450bc930.h"

void class_1464769b0::vf6()
{
    struct s_142038570_32 *v1;
    struct s_142038570_33 *v2;

    v1 = (struct s_142038570_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_142038570_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x1d80_8 = 255;
            v2->f0x10_32 = (v2->f0x10_32 & 0xfffdf87f) | 0x20000;
        }
    }
    return;
}
