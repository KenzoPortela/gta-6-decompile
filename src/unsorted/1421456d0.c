#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421456d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006a130.h"
#include "unsorted/1407f0910.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f47530.h"

int8_t sub_1421456d0(struct s_1421456d0_0 *a1)
{
    uint32_t v1;
    struct s_1421456d0_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47530(v1) != 0) {
        v2 = (struct s_1421456d0_33 *)sub_1407f0910(*(uint64_u *)(sub_144da10f0(v1) + 1616));
        if (v2 != NULL) {
            if ((uint32_t)(((int32_t)(v2->f0xd0_32 << 7) >> 25) - 1) <= 5) {
                return 1;
            }
        }
    }
    return 0;
}
