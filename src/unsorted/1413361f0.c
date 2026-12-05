#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413361f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"

void sub_1413361f0(struct s_1413361f0_0 *a1)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x8_8;
    if ((v1 & 2) != 0) {
        a1->f0x8_8 = v1 & 0xfd;
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, a1->f0x10_64);
    }
    a1->f0x10_64 = (uint64_t)a1 + 32;
    return;
}
