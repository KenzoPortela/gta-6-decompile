#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e7560.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080b90.h"
#include "unsorted/1400f1800.h"
#include "unsorted/1420e7520.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f81f90.h"

int8_t class_14660be70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e7560_32 *v1;
    struct s_1420e7560_33 *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t local_14;

    v1 = (struct s_1420e7560_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e7560_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144f81f90(v2->f0x128_32);
    if (v3 == 0) {
        return 0;
    }
    if (this->f0x14_32 == 0) {
        return 1;
    }
    sub_1400f1800(v2->f0x128_32, &local_14);
    v4 = 1;
    if (this->f0x14_32 == local_14) {
        return v4;
    }
    return 0;
}
