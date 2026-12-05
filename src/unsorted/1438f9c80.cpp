#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438f9c80.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1450bb4a0.h"

void class_14651c380::vf81()
{
    struct s_1438f9c80_32 *v1;
    void *v2;

    if ((uint32_t)this->f0x155_8 - 3 >= 2) {
        v1 = (struct s_1438f9c80_32 *)this->f0x48_64;
        if (((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
            v2 = (void *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                VCALL(v2, 16)(v2, this); return;
            }
        }
    }
    return;
}
