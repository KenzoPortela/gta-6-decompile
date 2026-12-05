#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad7cb0.h"
#include "unsorted/140c8aa30.h"
#include "unsorted/14111fb20.h"
#include "unsorted/1459296e0.h"

void sub_142ad7cb0(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_1459296e0_0 *v1;
    uint64_t v2;

    if (a4 != 0) {
        v1 = *(ptr_u *)a2;
        v2 = sub_140c8aa30(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 24) + ((uint64_t)a3 << 2)), 0);
        sub_1459296e0(v1, (uint32_t)v2); return;
    }
    return;
}
