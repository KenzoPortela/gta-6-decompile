#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143739830.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143739740.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"

void class_1464ed390::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_143739830_32 *v2;
    struct s_143739830_33 *v3;

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_143739830_32 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 != NULL) {
        v3 = (struct s_143739830_33 *)sub_144fa1860(v2->f0x9c_32);
        v3->f0xe58_64 = v3->f0xe58_64 | this->f0x10_64;
        v3->f0xe60_64 = v3->f0xe60_64 | this->f0x18_64;
        v3->f0xe68_64 = v3->f0xe68_64 | this->f0x20_64;
    }
    return;
}
