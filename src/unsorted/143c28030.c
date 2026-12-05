#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c28030.h"
#include "unsorted/140001000.h"
#include "unsorted/140305b90.h"
#include "unsorted/140dfc790.h"
#include "unsorted/144e23700.h"
#include "unsorted/144fdef30.h"

void sub_143c28030(struct s_143c28030_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140dfcf70_0 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e238f0(v1);
    if (a2 != 0 && (uint8_t)v2 == 0) {
        v3 = (struct s_140dfcf70_0 *)sub_144fdf400(v1);
        if (v3 != NULL) {
            sub_140dfcf70(v3, a2); return;
        }
    }
    return;
}
