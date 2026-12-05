#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436f7e50.h"
#include "unsorted/140001000.h"
#include "unsorted/1436f75c0.h"
#include "unsorted/1436f7eb0.h"
#include "unsorted/143af9fe0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450976b0.h"

void class_1464c2eb0::vf96(struct s_1400016d0_33 *a2)
{
    struct s_1436f7e50_32 *v1;
    struct s_1436f7e50_33 *v2;

    if ((this->f0xd9_8 & 0x20) == 0) {
        v1 = (struct s_1436f7e50_32 *)sub_1436f7eb0(this->f0x58_32);
        if (v1 != NULL) {
            v2 = (struct s_1436f7e50_33 *)sub_144fa4a90(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_143afeac0(((struct s_140073c90_33 *)(v2->f0x18_64)), v2->f0xe0_32, a2); return;
            }
        }
    }
    return;
}
