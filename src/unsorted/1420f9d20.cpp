#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f9d20.h"
#include "unsorted/1405f2360.h"
#include "unsorted/1408b98e0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/14513cab0.h"

void class_14662d250::vf31()
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 136;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0 && this->f0x14f0_8 == 1) {
        sub_1405f2360(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))));
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    }
    v2 = ((char *)((void *)this)) + 144;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0 && this->f0x14f0_8 == 1) {
        sub_1405f2360(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v2))))));
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2)), 0);
    }
    this->f0x14f0_8 = 0;
    return;
}
