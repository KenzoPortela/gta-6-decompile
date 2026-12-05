#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426be7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140074070.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403d1f30.h"
#include "unsorted/1426b9d10.h"
#include "unsorted/144edcbf0.h"
#include "unsorted/145245780.h"

int32_t class_1462899c0::vf86(struct s_1400016d0_33 *a2)
{
    struct s_140074070_0 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140074070_0 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        v2 = 24;
    } else if ((uint8_t)sub_144edcbf0(v1) == 0) {
        v2 = 483;
    } else {
        v3 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        v2 = v3 > 7 ? v3 : 1;
    }
    return v2;
}
