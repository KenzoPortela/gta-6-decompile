#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ec6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401774e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452efd90.h"

int8_t class_1466031d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ec6a0_32 *v1;
    struct s_1420ec6a0_33 *v2;
    struct s_1420ec6a0_34 *v3;
    struct s_1420ec6a0_35 *v4;

    v1 = (struct s_1420ec6a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420ec6a0_33 *)sub_144e23c00(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1420ec6a0_34 *)sub_1452efd90(v2->f0x48_32);
            if (v3 != NULL) {
                v4 = (struct s_1420ec6a0_35 *)v3->f0x50_64;
                return v4->f0x60_8;
            }
        }
    }
    return 0;
}
