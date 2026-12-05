#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea9700.h"
#include "unsorted/14080e220.h"
#include "unsorted/1422e4cc0.h"

void sub_145ea9700(struct s_145ea9700_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        a1->f0x10_16 = 0;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1->f0x8_64 + v2 + 8);
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        v2 = v2 + 16;
        if ((uint32_t)v1 << 4 == v2) break;
    }
    a1->f0x10_16 = 0;
    return;
}
