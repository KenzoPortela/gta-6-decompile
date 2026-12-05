#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e1410.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/140b68330.h"
#include "unsorted/144e6d7e0.h"

int32_t class_146618670::vf4(struct s_1420e1410_1 *a2)
{
    struct s_140b68330_0 *v1;
    struct s_140b68330_1 *v2;

    v1 = (struct s_140b68330_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140b68330_1 *)a2->f0x50_64;
        if (v2 != NULL) {
            return sub_140b68330(v1, v2, 0);
        }
    }
    return 0;
}
