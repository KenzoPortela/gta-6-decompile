#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14371cb60.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140102500.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/1412669b0.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/14371cad0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb270.h"
#include "unsorted/144efb2c0.h"

int32_t class_1464f5f90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371cb60_32 *v1;
    struct s_14371cb60_33 *v2;
    struct s_14371cb60_34 *v3;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_14371cb60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14371cb60_33 *)sub_144efb270(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14371cb60_34 *)sub_144efb2c0(v2->f0x13c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140ae3cd0(v3->f0x214_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1412669b0(v3) == 0) {
        return 0;
    }
    local_21 = 0;
    local_22 = 0;
    if ((uint8_t)sub_142dd7320(v3, v1, &local_22, &local_21) == 0) {
        return 0;
    }
    if ((this->f0x14_8 != 1 || local_21 == 1) && (this->f0x15_8 != 1 || local_22 == 1)) {
        return 1;
    }
    return 0;
}
