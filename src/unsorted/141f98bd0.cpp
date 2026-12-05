#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f98bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403d1f30.h"
#include "unsorted/140512e50.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e67ff0.h"
#include "unsorted/144e68010.h"
#include "unsorted/145245780.h"

int32_t class_146287e90::vf86(struct s_1400016d0_33 *a2)
{
    struct s_141f98bd0_32 *v1;
    struct s_141f98bd0_33 *v2;
    struct s_141f98bd0_34 *v3;

    v1 = (struct s_141f98bd0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v2 = (struct s_141f98bd0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL || (uint8_t)(v2->f0xfa_8 - 7) < 2) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v3 = (struct s_141f98bd0_34 *)v2->f0x20_64;
    if ((uint8_t)sub_140512e50(v3->f0x60_64) == 0) {
        if ((uint8_t)sub_144e67ff0(v3) == 0) {
            if ((uint8_t)sub_144e68010(v2) != 0) {
                return 503;
            }
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}
