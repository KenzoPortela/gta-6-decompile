#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454dce20.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1401acbb0.h"

void sub_1454dce20(struct s_1454dce20_0 *a1)
{
    struct s_1454dce20_32 *v1;
    uint32_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1454dce20_32 *)a1->f0x18_64;
    v2 = a1->f0x10_32;
    a1->f0x10_32 = v2 - 1;
    if (v2 == 1) {
        VCALL(a1, 0)(a1, 1);
    }
    if (v1 != NULL) {
        v3 = v1->f0x10_32;
        v1->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}
