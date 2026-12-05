#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d25a80.h"
#include "unsorted/140001000.h"
#include "unsorted/144e58ce0.h"

void sub_141d25a80(void *a1, struct s_141d25a80_1 *a2)
{
    uint32_t v1;
    struct s_141d25a80_32 *v2;

    if (a2 == NULL) {
        v1 = 0xd635b361;
    } else {
        v2 = (struct s_141d25a80_32 *)sub_144e59150(a2->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0xd635b361;
        } else {
            v1 = (v2->f0x2b_8 & 8) == 0 ? (uint32_t)0xa5962428 : 0x832810f3;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
