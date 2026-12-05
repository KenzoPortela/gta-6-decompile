#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141431520.h"
#include "unsorted/140066af0.h"
#include "unsorted/140266630.h"
#include "unsorted/1453f8b90.h"

int8_t sub_141431520(struct s_1453f8b90_0 *a1)
{
    struct s_141431520_32 *v1;
    uint8_t v2;

    v1 = (struct s_141431520_32 *)sub_1453f8b90(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1ac_32 == 7;
    }
    return v2;
}
