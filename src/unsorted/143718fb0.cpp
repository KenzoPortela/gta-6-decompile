#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143718fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141589d40.h"
#include "unsorted/143718f20.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464f83f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143718fb0_32 *v1;
    uint32_t v2;
    struct s_143718fb0_33 *v3;

    v1 = (struct s_143718fb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e2df50(v2) != 0) {
            v3 = (struct s_143718fb0_33 *)sub_14158dea0(v2);
            if (v3 != NULL) {
                return v3->f0x30_8 == 2;
            }
        }
    }
    return 0;
}
