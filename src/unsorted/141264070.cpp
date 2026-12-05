#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141264070.h"
#include "unsorted/140118050.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1412643b0.h"

void class_146632570::vf3(uint64_t a2, struct s_140186f10_32 *a3)
{
    struct s_1406febe0_0 *v1;
    struct s_141264070_32 *v2;
    uint8_t local_20[8];

    if ((uint8_t)sub_140181fb0(((void *)(this->f0x10_64)), this->f0x18_64, local_20, ((struct s_140181fb0_3 *)(a3))) != 0) {
        v1 = (struct s_1406febe0_0 *)a3->f0x38_64;
        v2 = (struct s_141264070_32 *)sub_1406febe0(v1);
        if (v2 != NULL) {
            if (v2->f0x90_64 != 0) {
                sub_1412643b0(this, ((struct s_140186f10_32 *)(((char *)((void *)v1)) + 112)));
                *(uint128_t *)&v2->f0x90_64 = 0;
            }
        }
    }
    return;
}
