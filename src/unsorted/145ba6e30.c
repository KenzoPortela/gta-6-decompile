#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba6e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140a7e7e0.h"
#include "unsorted/14535bad0.h"
#include "unsorted/145ba6e90.h"

void sub_145ba6e30(struct s_140a7e7e0_0 *a1, struct s_140a7e7e0_1 *a2, void *a3)
{
    int64_t v1, v2;

    v1 = sub_14535bad0(a1);
    if ((int32_t)v1 >= 0) {
        v2 = (uint32_t)v1;
        if ((uint8_t)sub_140a7e7e0(a1, a2, a3, (uint32_t)v1) != 0) {
            sub_145ba6e90(a1, v2, 1); return;
        }
    }
    return;
}
