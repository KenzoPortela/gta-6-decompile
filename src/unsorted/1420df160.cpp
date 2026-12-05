#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420df160.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1411582e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f02c90.h"

int32_t class_14661cc30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420df160_32 *v1;
    struct s_144f02e30_0 *v2;
    struct s_1420df160_33 *v3;

    v1 = (struct s_1420df160_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1420df160_33 *)sub_144f02e30(v2, 0);
            if (v3 != NULL) {
                return sub_1411582e0(v3->f0x12e0_8);
            }
        }
    }
    return 0;
}
