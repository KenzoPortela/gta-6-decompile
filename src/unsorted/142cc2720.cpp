#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc2720.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14100f6a0.h"
#include "unsorted/1411113e0.h"
#include "unsorted/142cc26c0.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_146367250::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc2720_32 *v1;
    uint64_t v2;

    v1 = (struct s_142cc2720_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_142cc2720_32 *)sub_14100fa50(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_141111d60(v1, 0);
            if ((uint8_t)v2 != 0) {
                return sub_141112940(v1, 0);
            }
            v1 = (struct s_142cc2720_32 *)v2;
        }
    }
    return (uint64_t)v1;
}
