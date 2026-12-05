#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7f530.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14012d480.h"

int8_t sub_141f7f530(uint32_t a1)
{
    struct s_141f7f530_32 *v1;
    uint8_t v2;

    v1 = (struct s_141f7f530_32 *)sub_14012f060(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x15_8;
    }
    return v2;
}
