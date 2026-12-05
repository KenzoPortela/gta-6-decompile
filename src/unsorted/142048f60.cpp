#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142048f60.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/140114120.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/1411113e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fe0120.h"

int32_t class_1464f3c50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142048f60_32 *v1;
    struct s_142048f60_33 *v2;
    uint32_t v3;
    struct s_142048f60_34 *v4;
    struct s_142048f60_35 *v5;

    v1 = (struct s_142048f60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142048f60_33 *)sub_144fe0500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x20_32;
    v4 = (struct s_142048f60_34 *)sub_1408e7d50(v3);
    if (v4 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1 && (int32_t)v4->f0x204_32 <= 0) {
        v5 = (struct s_142048f60_35 *)sub_140083360(v3);
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_140083270(v5->f0x18c_32) == 0) {
            return 0;
        }
    }
    return sub_141111d60(v2, this->f0x15_8 ^ 1);
}
