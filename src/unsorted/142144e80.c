#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142144e80.h"
#include "unsorted/140001000.h"
#include "unsorted/1451585e0.h"
#include "unsorted/145158630.h"

int8_t sub_142144e80(struct s_142144e80_0 *a1)
{
    void *v1;
    uint128_t v2;

    if (a1 != NULL) {
        v1 = (void *)sub_1451585e0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_145158630(v1, 10, 0);
            return as_f32((uint32_t)v2) > 0.0f;
        }
    }
    return 0;
}
