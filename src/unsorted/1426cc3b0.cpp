#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426cc3b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140d27cf0.h"
#include "unsorted/1426b8e40.h"
#include "unsorted/144633560.h"
#include "unsorted/144691930.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

int32_t class_14629f050::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426cc3b0_32 *v1;
    struct s_144634380_0 *v2;

    if (a2 != NULL) {
        v1 = (struct s_1426cc3b0_32 *)sub_144da10f0(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144634380_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(v1->f0x650_64)), 398);
            if (v2 != NULL) {
                sub_144691930(v2, this);
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
