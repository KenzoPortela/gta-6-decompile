#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420eb820.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405510d0.h"
#include "unsorted/1420eb7e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f81f90.h"

int8_t class_1466053f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420eb820_32 *v1;
    struct s_1420eb820_33 *v2;

    v1 = (struct s_1420eb820_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420eb820_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 != NULL) {
        if (this->f0x14_8 == 1) {
            if (sub_144f81f90(v2->f0x128_32) == 0) {
                return 0;
            }
        }
        return v2->f0x158_32 != 0;
    }
    return 0;
}
