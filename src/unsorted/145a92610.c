#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a92610.h"
#include "unsorted/140031d50.h"
#include "unsorted/14161fd90.h"
#include "unsorted/14161fda0.h"
#include "unsorted/1416d1e40.h"
#include "unsorted/141d11250.h"

void sub_145a92610(struct s_145a92610_0 *a1, uint8_t a2)
{
    struct s_14161fda0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;

    if (a2 != 2) {
        return;
    }
    v1 = (struct s_14161fda0_0 *)sub_14161fd90();
    if (v1 == NULL) {
        return;
    }
    local_14 = 0;
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v2 = a1->f0x60_64;
    }
    sub_1416d1e80(v2, &local_14);
    v3 = local_14;
    if (v3 != 0) {
        sub_141d11250(v1, v3, 3);
        sub_14161fda0(v1, v3, 3);
    }
    return;
}
