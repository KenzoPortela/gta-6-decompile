#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbd300.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cbd260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e6d7e0.h"

void class_1463696a0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbd300_32 *v1;
    uint32_t v2;
    struct s_142cbd300_33 *v3;
    struct s_142cbd300_34 *v4;

    v1 = (struct s_142cbd300_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        v3 = (struct s_142cbd300_33 *)sub_144da6540(v2);
        if (v3 != NULL) {
            v4 = (struct s_142cbd300_34 *)v3->f0x1098_64;
            if (v4 != NULL) {
                v4->f0x43e_8 = 1;
            }
        }
    }
    return;
}
