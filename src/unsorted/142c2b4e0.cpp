#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c2b4e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141a291e0.h"
#include "unsorted/142c2b4a0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e6d7e0.h"

void class_14634c630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142c2b4e0_32 *v1;
    uint32_t v2, v5;
    struct s_142c2b4e0_33 *v3;
    struct s_142c2b4e0_34 *v4;

    v1 = (struct s_142c2b4e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = (struct s_142c2b4e0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142c2b4e0_34 *)v3->f0x10a8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = this->f0x8_32;
    if (v5 == 3) {
        v4->f0xc9c_32 = 1;
        v4->f0xcb2_8 = v4->f0xcb2_8 & 0xfe;
    } else if (v5 == 0) {
        v4->f0xcb1_8 = v4->f0xcb1_8 | 0x20;
    }
    return;
}
