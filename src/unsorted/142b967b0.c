#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b967b0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1407e00f0.h"

void sub_142b967b0(void)
{
    struct s_142b967b0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14800a030;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}
