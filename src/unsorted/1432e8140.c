#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e8140.h"
#include "unsorted/140014c20.h"
#include "unsorted/140e44d30.h"
#include "unsorted/1432ce520.h"

void sub_1432e8140(uint32_t a1)
{
    struct s_1432e8140_32 *v1;
    uint32_t v2;

    v1 = (struct s_1432e8140_32 *)sub_1432ce520(&g_14a4a02f0, a1, 1);
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    return;
}
