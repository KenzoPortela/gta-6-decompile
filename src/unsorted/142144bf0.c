#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142144bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/144e58ce0.h"

int8_t sub_142144bf0(struct s_142144bf0_0 *a1)
{
    uint8_t v1;
    struct s_142144bf0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142144bf0_32 *)sub_144e59150(a1->f0x9c_32);
        v1 = (v2->f0x2b_8 & 8) >> 3;
    }
    return v1;
}
