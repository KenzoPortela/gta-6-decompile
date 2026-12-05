#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144420860.h"
#include "unsorted/140014c60.h"
#include "unsorted/140080c20.h"
#include "unsorted/140502de0.h"
#include "unsorted/140ed9f20.h"
#include "unsorted/1444207d0.h"
#include "unsorted/145206a00.h"

int8_t class_146606e30::vf4()
{
    struct s_144420860_32 *v1;
    struct s_144420860_33 *v2;
    uint64_t v3;
    uint64_t local_18;

    v1 = ((struct s_140080c20_0 *)(*(ptr_u *)&g_149dc62b8));
    if (v1 != NULL) {
        v2 = (struct s_144420860_33 *)sub_140504440(((void *)(v1->f0x48_64)), v1->f0x50_32, this->f0x10_32);
        if (v2 != NULL) {
            v3 = this->f0x14_32 + v2->f0x18_64;
            sub_145206a00(&local_18, 0);
            return local_18 < v3;
        }
    }
    return 0;
}
