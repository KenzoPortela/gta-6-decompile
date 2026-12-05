#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e6e10.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401e87d0.h"
#include "unsorted/14117d4f0.h"
#include "unsorted/1412a94d0.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/1442e6db0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465cbea0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1442e6e10_32 *v1;
    struct s_1442e6e10_33 *v2, *v3;
    struct s_1442e6e10_34 *v4;

    v1 = (struct s_1442e6e10_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442e6e10_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v4 = (struct s_1442e6e10_34 *)sub_14117d680(((void *)(v2->f0x1d70_64)), v2->f0x1d78_16, 1);
        if ((v4->f0x1bc_8 & 1) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_1442e6e10_33 *)sub_1412a94d0(v4->f0x1b4_32, this->f0x10_32, this->f0x14_32, this->f0x18_8);
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}
