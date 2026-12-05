#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b3df70.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/141b3dfc0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e23700.h"

void sub_141b3df70(uint32_t a1)
{
    struct s_141b3df70_32 *v1;
    struct s_141b3df70_33 *v2;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return;
    }
    v1 = (struct s_141b3df70_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_141b3df70_33 *)v1->f0x10c8_64;
        if (v2 != NULL) {
            if (sub_144de7c70(v2->f0x14f0_32) == 0) {
                sub_141b3dfc0(); return;
            }
        }
    }
    return;
}
