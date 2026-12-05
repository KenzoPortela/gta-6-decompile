#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e3f00.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1401e8110.h"
#include "unsorted/1414d2170.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f20ff0.h"

int32_t class_146613250::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3f00_32 *v1;
    struct s_1420e3f00_33 *v2;

    v1 = (struct s_1420e3f00_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_1420e3f00_33 *)sub_144f20ff0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1401e8110(v2->f0x180_32, ((void *)(v2->f0x188_64)), this->f0x14_32);
        }
    }
    return 0;
}
