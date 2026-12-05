#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ae3f0.h"
#include "unsorted/140158b60.h"
#include "unsorted/144e29d60.h"

void sub_1452ae3f0(uint32_t a1)
{
    struct s_1452ae420_0 *v1;

    v1 = (struct s_1452ae420_0 *)sub_144e29d60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1452ae420(v1, 1); return;
}

void sub_1452ae420(struct s_1452ae420_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        a1->f0x85_8 = 0;
    } else if ((a1->f0x85_8 & 1) == 0) {
        a1->f0x85_8 = 1;
        return;
    }
    return;
}
