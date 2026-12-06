#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e6760.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14002d460.h"

void sub_1450e6760(struct s_1450e6760_0 *a1, struct s_1450e6760_1 *a2)
{
    uint32_t v1, v3;
    struct s_1450e6760_1 *v2;

    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
    }
    v2 = (struct s_1450e6760_1 *)a1->f0xd8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0xd8_64 = (uint64_t)a2;
    return;
}
