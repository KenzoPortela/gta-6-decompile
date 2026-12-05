#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4f410.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140293f80.h"
#include "unsorted/141035530.h"
#include "unsorted/144424e30.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452f7180.h"

int8_t class_146604d30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4f410_32 *v1;
    uint32_t v2;
    struct s_145e4f410_34 *v3;
    struct s_145e4f410_35 *v4;

    v1 = (struct s_145e4f410_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(((char *)(sub_141035530(v1->f0x9c_32))) + 4);
        v3 = (struct s_145e4f410_34 *)sub_1452f7180(v2);
        if (v3 != NULL) {
            v4 = (struct s_145e4f410_35 *)v3->f0x10_64;
            return v4->f0x351_8 >> 7;
        }
    }
    return 0;
}
