#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145879e50.h"
#include "unsorted/140004ce0.h"

uint64_t sub_145879e50(void *a1)
{
    return sub_145879e60(a1);
}

uint64_t sub_145879e60(void *a1)
{
    struct s_145879e60_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1 = (struct s_145879e60_32 *)VCALL(v1, 0)(v1, 1);
        }
        *(uint64_u *)a1 = 0;
    }
    return (uint64_t)v1;
}
