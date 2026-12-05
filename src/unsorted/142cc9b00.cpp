#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc9b00.h"
#include "unsorted/140001000.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cc9a80.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6280.h"

void class_146363e70::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc9b00_32 *v1;
    struct s_142cc9b00_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_142cc9b00_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_142cc9b00_33 *)sub_144ef6280(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = this->f0xc_32;
            v4 = ((uint8_t)v3 ^ 1) | (v2->f0x24_32 & 0xfffffffe);
            v2->f0x20_32 = (v3 << 31) | (v2->f0x20_32 & 0x7fffffff);
            v2->f0x24_32 = v4;
        }
    }
    return;
}
