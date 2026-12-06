#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14237e310.h"
#include "unsorted/140013790.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/1419e9770.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fefc30.h"

uint64_t sub_14237e310(uint64_t a1, struct s_14237e310_1 *a2)
{
    void *v1;

    sub_144fb0750(a2->f0xd0_64);
    sub_144fefc30((void *)a2 + 192);
    sub_1419e9a40((void *)a2 + 168);
    sub_144fefc30((void *)a2 + 136);
    sub_1419e9a40((void *)a2 + 112);
    a2->f0x0_64 = (uint64_t)&g_1466259a0;
    a2->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a2->f0x0_64 = (uint64_t)&g_146209118;
    return sub_144faf870(a2);
}
