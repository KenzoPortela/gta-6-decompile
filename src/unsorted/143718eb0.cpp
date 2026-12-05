#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143718eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143718e20.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fd7720.h"

int32_t class_1464f8450::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143718eb0_32 *v1;
    uint32_t v2;
    struct s_143718eb0_33 *v3;

    v1 = (struct s_143718eb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_144e2e0f0(v1->f0x9c_32, 0) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_143718eb0_33 *)sub_144fd7720(v1->f0x9c_32, 0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x30_8 == 2;
        }
    }
    return v2;
}
