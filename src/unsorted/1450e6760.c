#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e6760.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14002d460.h"

void sub_1450e6760(struct s_1450e6760_0 *a1, struct s_1450e6760_1 *a2)
{
    struct s_1450e6760_1 *v1;
    uint32_t v2;

    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v1 = (struct s_1450e6760_1 *)a1->f0xd8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0xd8_64 = (uint64_t)a2;
    return;
}
