#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142040ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140040480.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1403d3dc0.h"
#include "unsorted/144f9fd70.h"

void class_1464ba8b0::vf162()
{
    struct s_142040ec0_32 *v1;
    uint8_t v2;

    this->f0xb30_8 = 0;
    v1 = (struct s_142040ec0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd1c15681);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1403d3f40(this->f0x2e8_16, this->f0x2ea_8, v1->f0x2e8_16, v1->f0x2ea_8) != 0) {
        if ((uint8_t)sub_144f9fed0(v1) != 0) {
            v2 = 1;
        } else {
            v2 = v1->f0x70_32 - 2 < 5;
        }
        this->f0xb30_8 = v2;
    }
    return;
}
