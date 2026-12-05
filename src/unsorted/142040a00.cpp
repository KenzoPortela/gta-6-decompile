#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142040a00.h"
#include "unsorted/140001000.h"
#include "unsorted/140040480.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/142040980.h"
#include "unsorted/144f9fd70.h"

void class_1464bf130::vf162()
{
    struct s_144f9fed0_0 *v1;
    struct s_144f9fed0_0 *v2;
    uint8_t v3;

    v1 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x735956d);
    v2 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x25d7ad80);
    if (v1 != NULL) {
        if ((uint8_t)sub_144f9fed0(v1) != 0) {
            v3 = 1;
            this->f0x980_8 = v3;
            return;
        }
    }
    if (v2 != NULL) {
        v3 = (uint8_t)sub_144f9fed0(v2);
        this->f0x980_8 = v3;
        return;
    }
    v3 = 0;
    this->f0x980_8 = v3;
    return;
}
