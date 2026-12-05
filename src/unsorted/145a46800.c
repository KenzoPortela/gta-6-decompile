#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a46800.h"
#include "unsorted/140001000.h"
#include "unsorted/1401331f0.h"
#include "unsorted/140962fb0.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/141ceabd0.h"

uint64_t sub_145a46800(struct s_145a46800_0 *a1, struct s_1401331f0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t local_1c;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        sub_1401331f0(&local_1c, a2);
        v1 = local_1c;
    }
    return sub_141ceabd0(a1->f0x8_64, v1, a3);
}
