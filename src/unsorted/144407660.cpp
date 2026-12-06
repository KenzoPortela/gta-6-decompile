#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144407660.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1444075d0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9f020.h"

int8_t class_146612590::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_144407660_32 *v2;
    struct s_144407660_33 *v3;
    struct s_144407660_34 *v4;

    v1 = this->f0x18_64;
    v2 = (struct s_144407660_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144407660_33 *)sub_144de6230(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
        if ((uint8_t)sub_144f9f020(v3->f0x9c_32, 28)   != 0) {
            v4 = (struct s_144407660_34 *)v3->f0x20_64;
            if (v4 != NULL) {
                return v4->f0x60_64 == v1;
            }
        }
    }
    return 0;
}
