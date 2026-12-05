#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8ed30.h"
#include "unsorted/140001000.h"
#include "unsorted/14004b660.h"
#include "unsorted/1406ce4d0.h"
#include "unsorted/144f11ef0.h"

void sub_145e8ed30(struct s_145e8ed30_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_1406cf720_0 *v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_1406cf720_0 *)sub_144f12500(v1);
        if (v2 != NULL) {
            sub_1406cf5d0(v1, 0, 0.0, -2.0f, 0xbf800000);
            sub_1406cf720(v2, a2, 0.0f, -1.0f, 0x40000000);
        }
    }
    return;
}
