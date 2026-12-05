#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420dd790.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140115030.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145097580.h"

int32_t class_146620110::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dd790_32 *v1;
    uint32_t v2, v5;
    struct s_1420dd790_33 *v3;
    struct s_1420dd790_34 *v4;
    struct s_1420dd790_36 *v6;
    struct s_1420dd790_37 *v7;

    v1 = (struct s_1420dd790_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1420dd790_33 *)sub_145097580(v1->f0x9c_32, 0);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1420dd790_34 *)v3->f0x18_64;
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x10_64 + 28);
            return (uint32_t)(v5 == this->f0x14_32);
        }
        v6 = (struct s_1420dd790_36 *)v3->f0x28_64;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1420dd790_37 *)v6->f0x28_64;
        }
        if (v7->f0x118_16 == 0) {
            v5 = 0;
            return (uint32_t)(v5 == this->f0x14_32);
        }
        v4 = ((struct s_1420dd790_34 *)(*(ptr_u *)v7->f0x110_64));
        if (v4 == NULL) {
            v5 = 0;
            return (uint32_t)(v5 == this->f0x14_32);
        }
        v5 = *(uint32_u *)(v4->f0x10_64 + 28);
        v2 = v5 == this->f0x14_32;
    }
    return v2;
}
