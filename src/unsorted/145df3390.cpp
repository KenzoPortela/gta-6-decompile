#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df3390.h"
#include "unsorted/140004b40.h"
#include "unsorted/141d8bb60.h"
#include "unsorted/1441ce210.h"
#include "unsorted/1441f2a70.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1459ab710.h"

void class_1465b5ba8::vf1(struct s_1459ab710_1 *a2)
{
    if ((uint32_t)VCALL(a2, 1)(a2)   == 6) {
        if (a2->f0x10_32 == this->f0x30_32) {
            this->f0x30_32 = 0xffffffff;
            if (a2->f0x131_8 == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a62360)));
                sub_1441f5e50(a2->f0x118_64, a2->f0x120_32);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62360))); return;
            }
        }
    }
    return;
}
