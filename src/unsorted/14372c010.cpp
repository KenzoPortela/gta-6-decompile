#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372c010.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14296bcb0.h"
#include "unsorted/14372bf80.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144f03110.h"

int8_t class_1464f0db0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372c010_32 *v1;
    uint32_t v2;
    struct s_14372c010_33 *v3;
    struct s_14372c010_34 *v4;
    uint64_t v5;

    v1 = (struct s_14372c010_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v2) == 0) {
        v3 = (struct s_14372c010_33 *)sub_144dd7540(v2);
        if (v3 == NULL) {
            return 0;
        }
        v1 = (struct s_14372c010_32 *)v3->f0x8e8_64;
        if (((v1 == NULL) | ((v3->f0x11_8 & 8) == 0)) == 1) {
            v1 = (struct s_14372c010_32 *)v3->f0x8f8_64;
            if (v1 == NULL) {
                return 0;
            }
        }
    }
    v4 = (struct s_14372c010_34 *)sub_144f03110(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_14296be70(v4->f0x8_64);
    if ((uint8_t)v5 != 0) {
        return 1;
    }
    return 0;
}
